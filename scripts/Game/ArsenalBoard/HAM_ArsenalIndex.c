//------------------------------------------------------------------------------------------------
// Index catalogue arsenal / véhicules : une construction, requêtes paginées.
//------------------------------------------------------------------------------------------------

class HAM_ArsenalIndex
{
	protected static int s_iEpoch = -1;
	protected static ref array<string> s_aPrefab;
	protected static ref array<int> s_aCategory;
	protected static ref array<string> s_aSearch;
	protected static ref map<string, SCR_ArsenalItem> s_mItem;

	static void Forget()
	{
		s_iEpoch = -1;
		s_aPrefab = null;
		s_aCategory = null;
		s_aSearch = null;
		s_mItem = null;
	}

	static void Ensure()
	{
		int epoch = HAM_ArsenalItemCache.Epoch();
		if (s_aPrefab && s_iEpoch == epoch)
			return;

		Rebuild();
	}

	static SCR_ArsenalItem ItemOf(string prefab)
	{
		Ensure();
		if (!s_mItem || prefab.IsEmpty())
			return null;

		SCR_ArsenalItem item;
		if (s_mItem.Find(PrefabKey(prefab), item))
			return item;

		if (s_mItem.Find(prefab, item))
			return item;

		return null;
	}

	static int CollectFiltered(int category, string search, bool includeHidden, notnull array<string> prefabs)
	{
		Ensure();
		prefabs.Clear();
		if (!s_aPrefab)
			return 0;

		string query = search;
		query.ToLower();
		query.Trim();

		int total = s_aPrefab.Count();
		for (int i = 0; i < total; i++)
		{
			string prefab = s_aPrefab[i];
			if (category > 0 && i < s_aCategory.Count() && s_aCategory[i] != category)
				continue;

			if (!query.IsEmpty() && i < s_aSearch.Count() && !s_aSearch[i].Contains(query))
				continue;

			if (!includeHidden && !HAM_ArsenalBoardStore.IsShown(prefab))
				continue;

			prefabs.Insert(prefab);
		}

		return prefabs.Count();
	}

	static int Query(int category, string search, int page, int pageSize, bool includeHidden, notnull array<string> prefabs)
	{
		array<string> all = {};
		CollectFiltered(category, search, includeHidden, all);
		prefabs.Clear();
		if (page < 0)
			page = 0;

		if (pageSize < 1)
			pageSize = 12;

		int skip = page * pageSize;
		int total = all.Count();
		int end = skip + pageSize;
		if (end > total)
			end = total;

		for (int i = skip; i < end; i++)
			prefabs.Insert(all[i]);

		return total;
	}

	protected static void Rebuild()
	{
		s_iEpoch = HAM_ArsenalItemCache.Epoch();
		s_aPrefab = {};
		s_aCategory = {};
		s_aSearch = {};
		s_mItem = new map<string, SCR_ArsenalItem>();
		map<string, int> seen = new map<string, int>();

		array<SCR_ArsenalItem> raw = HAM_ArsenalItemCache.Raw();
		if (raw)
		{
			foreach (SCR_ArsenalItem item : raw)
			{
				if (!item)
					continue;

				if (HAM_ArsenalBoardStore.IsVehicleItem(item))
					continue;

				string prefab = item.GetItemResourceName();
				if (!AddEntry(prefab, CategoryOf(prefab), seen))
					continue;

				s_mItem.Set(PrefabKey(prefab), item);
			}
		}

		array<string> catalogPrefabs = {};
		HAM_ArsenalCatalog.CollectPrefabs(catalogPrefabs);
		foreach (string catalogPrefab : catalogPrefabs)
		{
			if (HAM_ArsenalBoardStore.IsVehiclePart(catalogPrefab))
				continue;

			AddEntry(catalogPrefab, CategoryOf(catalogPrefab), seen);
		}
	}

	protected static bool AddEntry(string prefab, int category, notnull map<string, int> seen)
	{
		if (prefab.IsEmpty())
			return false;

		string key = PrefabKey(prefab);
		if (key.IsEmpty())
			key = prefab;

		int ignored;
		if (seen.Find(key, ignored))
			return false;

		seen.Set(key, 1);
		s_aPrefab.Insert(prefab);
		s_aCategory.Insert(category);
		string search = prefab;
		search.ToLower();
		string file = HAM_ArsenalCatalog.ItemLabelQuick(prefab);
		file.ToLower();
		s_aSearch.Insert(search + " " + file);
		return true;
	}

	protected static int CategoryOf(string prefab)
	{
		return HAM_ArsenalCatalog.CategoryOfPrefab(prefab) + 1;
	}

	protected static string PrefabKey(string prefab)
	{
		int brace = prefab.IndexOf("}");
		if (brace >= 0 && brace + 1 < prefab.Length())
			return prefab.Substring(brace + 1, prefab.Length() - brace - 1);

		return prefab;
	}
}

class HAM_VehicleIndex
{
	protected static bool s_bReady;
	protected static ref array<string> s_aPrefab;
	protected static ref array<int> s_aCategory;
	protected static ref array<string> s_aSearch;

	static void Forget()
	{
		s_bReady = false;
		s_aPrefab = null;
		s_aCategory = null;
		s_aSearch = null;
	}

	static void Ensure()
	{
		if (s_bReady && s_aPrefab)
			return;

		Rebuild();
	}

	static int CollectFiltered(int category, string search, bool includeHidden, notnull array<string> prefabs)
	{
		Ensure();
		prefabs.Clear();
		if (!s_aPrefab)
			return 0;

		string query = search;
		query.ToLower();
		query.Trim();

		int total = s_aPrefab.Count();
		for (int i = 0; i < total; i++)
		{
			string prefab = s_aPrefab[i];
			if (category > 0 && i < s_aCategory.Count() && s_aCategory[i] != category)
				continue;

			if (!query.IsEmpty() && i < s_aSearch.Count() && !s_aSearch[i].Contains(query))
				continue;

			if (!includeHidden && !HAM_VehicleBoardStore.IsShown(prefab))
				continue;

			prefabs.Insert(prefab);
		}

		return prefabs.Count();
	}

	static int Query(int category, string search, int page, int pageSize, bool includeHidden, notnull array<string> prefabs)
	{
		array<string> all = {};
		CollectFiltered(category, search, includeHidden, all);
		prefabs.Clear();
		if (page < 0)
			page = 0;

		if (pageSize < 1)
			pageSize = 12;

		int skip = page * pageSize;
		int total = all.Count();
		int end = skip + pageSize;
		if (end > total)
			end = total;

		for (int i = skip; i < end; i++)
			prefabs.Insert(all[i]);

		return total;
	}

	protected static void Rebuild()
	{
		s_bReady = true;
		s_aPrefab = {};
		s_aCategory = {};
		s_aSearch = {};
		array<string> prefabs = {};
		HAM_VehicleCatalog.Collect(prefabs);
		foreach (string prefab : prefabs)
		{
			if (prefab.IsEmpty())
				continue;

			s_aPrefab.Insert(prefab);
			s_aCategory.Insert(HAM_VehicleCatalog.Category(prefab));
			string search = prefab;
			search.ToLower();
			string label = HAM_VehicleCatalog.Label(prefab);
			label.ToLower();
			s_aSearch.Insert(search + " " + label);
		}
	}
}
