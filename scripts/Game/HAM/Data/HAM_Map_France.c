//------------------------------------------------------------------------------------------------
// Chaddy-Kazzy Valley. Coordonnées relevées sur les compositions posées dans default.layer.
// QG joueur : Headquarters_S_Conflict_FR_01. QG ennemi : E_Headquarters_S_Conflict_MEI_01.
// Première cellule : MASTER_City_Maitre_Jabal_Al_Harib_R500 (voisin du QG).
//------------------------------------------------------------------------------------------------

class HAM_Map_France
{
	static void Build(notnull HAM_MapDef def)
	{
		def.Hq("QG", Vector(8576.31, 1.037, 2954.453), 150);
		def.EnemyHq("QG ennemi", Vector(1596.647, 15.498, 7863.509), 100, "");

		def.Master("Jabal Al Harib", HAM_EMasterType.CITY, Vector(5941.904, 133.109, 2553), 500, "QG");
		def.Slave("Dépôt de Tirsana", "Jabal Al Harib", Vector(6532.805, 1.35, 3179.129), 100, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Planque de Podjari", "Jabal Al Harib", Vector(8573.243, 1.375, 1461.112), 300, HAM_EMasterType.HIDEOUT);
		def.Slave("Mahba Tirsana", "Jabal Al Harib", Vector(6616.024, 1.375, 3048.907), 200, HAM_EMasterType.CITY);
		def.Slave("Mahba Sinayk", "Jabal Al Harib", Vector(6963.425, 1.407, 4329.489), 200, HAM_EMasterType.CITY);
		def.Slave("Planque de Jabal", "Jabal Al Harib", Vector(6332.424, 1.375, 806.083), 400, HAM_EMasterType.HIDEOUT);
		def.Slave("Camp de Mahba", "Jabal Al Harib", Vector(7108.878, 1.567, 4306.723), 100, HAM_EMasterType.CAMP);
		def.Slave("Dépôt de Podjari", "Jabal Al Harib", Vector(8483.939, 1.374, 1332.729), 250, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Radio de Qaryat", "Jabal Al Harib", Vector(7373.86, 2.028, 1658.101), 300, HAM_EMasterType.RADIO);
		def.Slave("Port de Podjari", "Jabal Al Harib", Vector(8198.561, 1.375, 801.41), 100, HAM_EMasterType.FUEL);

		def.Mines("Jabal Al Harib mines 1", "Jabal Al Harib", Vector(6717.802, 1.407, 4355.703), 100);
		def.Cqb("Jabal Al Harib CQB 1", "Jabal Al Harib", Vector(6717.802, 1.407, 4355.703), 100);
		def.Patrol("Jabal Al Harib patrouille 1", "Jabal Al Harib", Vector(6717.802, 1.407, 4355.703), 100);
		def.Mines("Jabal Al Harib mines 2", "Jabal Al Harib", Vector(8231.348, 1.375, 758.853), 300);
		def.Cqb("Jabal Al Harib CQB 2", "Jabal Al Harib", Vector(8231.348, 1.375, 758.853), 300);
		def.Patrol("Jabal Al Harib patrouille 2", "Jabal Al Harib", Vector(8231.348, 1.375, 758.853), 300);
	}
}
