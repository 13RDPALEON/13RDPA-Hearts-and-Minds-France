//------------------------------------------------------------------------------------------------
//! Catalogue GROUP caserne construit en runtime (pas via LoadContainer).
//------------------------------------------------------------------------------------------------
[BaseContainerProps(configRoot: true)]
class HAM_BarracksGroupsCatalog : SCR_EntityCatalog
{
	//------------------------------------------------------------------------------------------------
	void HAM_PrepareGroupCatalog()
	{
		m_eEntityCatalogType = EEntityCatalogType.GROUP;
		if (!m_aEntityEntryList)
			m_aEntityEntryList = {};
	}

	//------------------------------------------------------------------------------------------------
	void HAM_AddBarracksEntry(notnull SCR_EntityCatalogEntry entry)
	{
		if (!m_aEntityEntryList)
			m_aEntityEntryList = {};

		m_aEntityEntryList.Insert(entry);
	}
}
