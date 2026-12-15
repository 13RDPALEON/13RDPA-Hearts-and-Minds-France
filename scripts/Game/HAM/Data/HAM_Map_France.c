//------------------------------------------------------------------------------------------------
// Chaddy-Kazzy Valley. Coordonnées relevées sur default.layer.
// QG joueur : HAM_HQBase. QG ennemi : base MEI / HAM_HQBase.
// Première cellule : Jabal Al Harib (voisin du QG).
// Lignes ZONE_* (mines / CQB / IED / patrouille) rattachées à la cellule la plus proche.
//------------------------------------------------------------------------------------------------

class HAM_Map_France
{
	static void Build(notnull HAM_MapDef def)
	{
		def.Hq("QG", Vector(8576.31, 1.037, 2954.45), 150);
		//! Capturable seulement si Kazzy ET Chaddy sont entièrement pris (voir IsFront).
		def.EnemyHq("QG ennemi", Vector(1596.65, 15.498, 7863.51), 100, "Kazzy;Chaddy");

		def.Master("Jabal Al Harib", HAM_EMasterType.CITY, Vector(5941.9, 133.109, 2553), 500, "QG");
		def.Slave("Camp De Mahba", "Jabal Al Harib", Vector(7108.88, 1.567, 4306.72), 100, HAM_EMasterType.CAMP);
		def.Slave("Mahba Sinayk", "Jabal Al Harib", Vector(6963.43, 1.407, 4329.49), 200, HAM_EMasterType.CITY);
		def.Slave("Mahba Tirsana", "Jabal Al Harib", Vector(6616.02, 1.375, 3048.91), 200, HAM_EMasterType.CITY);
		def.Slave("Port De Podjari", "Jabal Al Harib", Vector(8198.56, 1.375, 801.41), 100, HAM_EMasterType.FUEL);
		def.Slave("Planque de Jabal", "Jabal Al Harib", Vector(6332.42, 1.375, 806.083), 400, HAM_EMasterType.HIDEOUT);
		def.Slave("Planque de Podjari", "Jabal Al Harib", Vector(8573.24, 1.375, 1461.11), 300, HAM_EMasterType.HIDEOUT);
		def.Slave("Dépôt de Podjari", "Jabal Al Harib", Vector(8483.94, 1.374, 1332.73), 250, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Dépôt de Tirsana", "Jabal Al Harib", Vector(6532.81, 1.35, 3179.13), 100, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Radio de Qaryat", "Jabal Al Harib", Vector(7370.66, 1.982, 1659.6), 300, HAM_EMasterType.RADIO);
		def.Mines("Jabal Al Harib mines 1", "Jabal Al Harib", Vector(6717.8, 1.407, 4355.7), 100);
		def.Cqb("Jabal Al Harib CQB 1", "Jabal Al Harib", Vector(6717.8, 1.407, 4355.7), 100);
		def.Patrol("Jabal Al Harib patrouille 1", "Jabal Al Harib", Vector(6717.8, 1.407, 4355.7), 100);
		def.Mines("Jabal Al Harib mines 2", "Jabal Al Harib", Vector(8231.35, 1.375, 758.853), 300);
		def.Cqb("Jabal Al Harib CQB 2", "Jabal Al Harib", Vector(8231.35, 1.375, 758.853), 300);
		def.Patrol("Jabal Al Harib patrouille 2", "Jabal Al Harib", Vector(8231.35, 1.375, 758.853), 300);

		def.Master("Aeroport de Dula", HAM_EMasterType.BASE, Vector(4015.05, 6, 2192.67), 500, "Jabal Al Harib");
		def.Slave("Dula", "Aeroport de Dula", Vector(4688.67, 1.373, 831.991), 300, HAM_EMasterType.CITY);
		def.Slave("Al Pepeya", "Aeroport de Dula", Vector(5670.13, 1.437, 4137.73), 300, HAM_EMasterType.FUEL);
		def.Slave("Planque de Chubba", "Aeroport de Dula", Vector(4695, 1.376, 2327.26), 350, HAM_EMasterType.HIDEOUT);
		def.Slave("Dépôt de Dula", "Aeroport de Dula", Vector(5438.66, 1.375, 2207.02), 250, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Dépôt de Chubba", "Aeroport de Dula", Vector(5088.39, 1.375, 3278.74), 300, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Radio de Kurya", "Aeroport de Dula", Vector(5301.87, 1.376, 1975.72), 300, HAM_EMasterType.RADIO);
		def.Mines("Aeroport de Dula mines 1", "Aeroport de Dula", Vector(4854.2, 1.375, 796.404), 100);
		def.Cqb("Aeroport de Dula CQB 1", "Aeroport de Dula", Vector(4854.2, 1.375, 796.404), 100);
		def.Patrol("Aeroport de Dula patrouille 1", "Aeroport de Dula", Vector(4854.2, 1.375, 796.404), 100);
		def.Mines("Aeroport de Dula mines 2", "Aeroport de Dula", Vector(4954.98, 1.406, 3758.07), 300);
		def.Cqb("Aeroport de Dula CQB 2", "Aeroport de Dula", Vector(4954.98, 1.406, 3758.07), 300);
		def.Patrol("Aeroport de Dula patrouille 2", "Aeroport de Dula", Vector(4954.98, 1.406, 3758.07), 300);
		def.Mines("Aeroport de Dula mines 3", "Aeroport de Dula", Vector(5801.44, 2.871, 4485.87), 300);
		def.Cqb("Aeroport de Dula CQB 3", "Aeroport de Dula", Vector(5801.44, 2.871, 4485.87), 300);
		def.Patrol("Aeroport de Dula patrouille 3", "Aeroport de Dula", Vector(5801.44, 2.871, 4485.87), 300);

		def.Master("Chaddy", HAM_EMasterType.CITY, Vector(2922.67, 6, 1126.55), 150, "Aeroport de Dula");
		def.Slave("Chaddy Centre", "Chaddy", Vector(3141.24, 5.999, 1530.2), 200, HAM_EMasterType.CITY);
		def.Slave("Chaddy Nord", "Chaddy", Vector(2989.54, 6, 1467.31), 200, HAM_EMasterType.CITY);
		def.Slave("Depot Essence De Chaddy", "Chaddy", Vector(3230.87, 6, 2164.35), 150, HAM_EMasterType.FUEL);
		def.Slave("Planque de Chaddy Est", "Chaddy", Vector(3145.19, 6, 1697.77), 200, HAM_EMasterType.HIDEOUT);
		def.Slave("Planque de Chaddy Ouest", "Chaddy", Vector(3059.71, 6, 1274.19), 200, HAM_EMasterType.HIDEOUT);
		def.Slave("Port De Chaddy", "Chaddy", Vector(2213.73, 9.594, 1181.78), 300, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Dépôt de Yatim", "Chaddy", Vector(3742.65, 5.969, 404.249), 300, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Radio de Chaddy Sud", "Chaddy", Vector(3430.54, 6, 1562.3), 200, HAM_EMasterType.RADIO);
		def.Cqb("Chaddy CQB 1", "Chaddy", Vector(2982.53, 3.625, 1880.08), 100);
		def.Patrol("Chaddy patrouille 1", "Chaddy", Vector(2982.53, 3.625, 1880.08), 100);
		def.Mines("Chaddy mines 2", "Chaddy", Vector(3313.91, 6, 1037.87), 200);
		def.Cqb("Chaddy CQB 2", "Chaddy", Vector(3313.91, 6, 1037.87), 200);
		def.Ied("Chaddy IED 2", "Chaddy", Vector(3313.91, 6, 1037.87), 200);
		def.Patrol("Chaddy patrouille 2", "Chaddy", Vector(3313.91, 6, 1037.87), 200);
		def.Mines("Chaddy mines 3", "Chaddy", Vector(1478.87, 62.833, 1151.15), 300);
		def.Cqb("Chaddy CQB 3", "Chaddy", Vector(1478.87, 62.833, 1151.15), 300);
		def.Patrol("Chaddy patrouille 3", "Chaddy", Vector(1478.87, 62.833, 1151.15), 300);

		def.Master("Ziggi", HAM_EMasterType.CITY, Vector(9205.96, 79.345, 9464.94), 300, "QG");
		def.Slave("Camp de Mikhoon", "Ziggi", Vector(7487.69, 15.656, 8009.89), 150, HAM_EMasterType.CAMP);
		def.Slave("Muzdawij", "Ziggi", Vector(9701.2, 68.252, 7057.95), 500, HAM_EMasterType.CITY);
		def.Slave("Planque de Ghabet", "Ziggi", Vector(7576.85, 15.657, 5389.72), 300, HAM_EMasterType.HIDEOUT);
		def.Slave("Planque de Jabal", "Ziggi", Vector(7798.98, 90.5, 9812.77), 500, HAM_EMasterType.HIDEOUT);
		def.Slave("Entrepot Nord Stally", "Ziggi", Vector(8219.77, 15.656, 7210.6), 300, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Entrepot Stally", "Ziggi", Vector(8173.45, 15.656, 7044.77), 300, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Radio de Muzdawij Est", "Ziggi", Vector(9837.24, 73.345, 6948.69), 200, HAM_EMasterType.RADIO);
		def.Slave("Radio de Satlly Ouest", "Ziggi", Vector(7568.4, 15.657, 6881.4), 300, HAM_EMasterType.RADIO);
		def.Mines("Ziggi mines 1", "Ziggi", Vector(7457.85, 29.422, 8177.59), 200);
		def.Cqb("Ziggi CQB 1", "Ziggi", Vector(7457.85, 29.422, 8177.59), 200);
		def.Patrol("Ziggi patrouille 1", "Ziggi", Vector(7457.85, 29.422, 8177.59), 200);
		def.Mines("Ziggi mines 2", "Ziggi", Vector(7383.23, 15.906, 8076.7), 300);
		def.Cqb("Ziggi CQB 2", "Ziggi", Vector(7383.23, 15.906, 8076.7), 300);
		def.Ied("Ziggi IED 2", "Ziggi", Vector(7383.23, 15.906, 8076.7), 300);
		def.Patrol("Ziggi patrouille 2", "Ziggi", Vector(7383.23, 15.906, 8076.7), 300);
		def.Mines("Ziggi mines 3", "Ziggi", Vector(7509.1, 15.657, 5475.71), 200);
		def.Cqb("Ziggi CQB 3", "Ziggi", Vector(7509.1, 15.657, 5475.71), 200);
		def.Patrol("Ziggi patrouille 3", "Ziggi", Vector(7509.1, 15.657, 5475.71), 200);
		def.Mines("Ziggi mines 4", "Ziggi", Vector(7840.37, 15.655, 6446.98), 200);
		def.Cqb("Ziggi CQB 4", "Ziggi", Vector(7840.37, 15.655, 6446.98), 200);
		def.Ied("Ziggi IED 4", "Ziggi", Vector(7840.37, 15.655, 6446.98), 200);
		def.Patrol("Ziggi patrouille 4", "Ziggi", Vector(7840.37, 15.655, 6446.98), 200);

		def.Master("Chakka", HAM_EMasterType.BASE, Vector(4532.08, 217.75, 9624.6), 500, "Ziggi");
		def.Slave("Bidju", "Chakka", Vector(4464.77, 19.373, 8260.22), 300, HAM_EMasterType.CITY);
		def.Slave("Madinat Centre", "Chakka", Vector(4767.02, 15.656, 6683.53), 200, HAM_EMasterType.CITY);
		def.Slave("Village De Madinat", "Chakka", Vector(3983.88, 15.658, 7074.44), 200, HAM_EMasterType.CITY);
		def.Slave("Planque de Madinat Ouest", "Chakka", Vector(5027.61, 15.658, 6673.82), 200, HAM_EMasterType.HIDEOUT);
		def.Slave("Entrepot de Madinat", "Chakka", Vector(4983.71, 15.656, 6367.61), 200, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Entrepot de Bidju", "Chakka", Vector(4500.66, 19.375, 8193.2), 150, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Radio de Hubut", "Chakka", Vector(5519.7, 79.312, 9546.05), 400, HAM_EMasterType.RADIO);
		def.Slave("Radio de Madinat Sud", "Chakka", Vector(4789.2, 15.656, 7023.33), 200, HAM_EMasterType.RADIO);
		def.Mines("Chakka mines 1", "Chakka", Vector(5610.59, 79.313, 9563.48), 300);
		def.Cqb("Chakka CQB 1", "Chakka", Vector(5610.59, 79.313, 9563.48), 300);
		def.Ied("Chakka IED 1", "Chakka", Vector(5610.59, 79.313, 9563.48), 300);
		def.Patrol("Chakka patrouille 1", "Chakka", Vector(5610.59, 79.313, 9563.48), 300);
		def.Mines("Chakka mines 2", "Chakka", Vector(4527.28, 15.657, 7003.65), 100);
		def.Cqb("Chakka CQB 2", "Chakka", Vector(4527.28, 15.657, 7003.65), 100);
		def.Patrol("Chakka patrouille 2", "Chakka", Vector(4527.28, 15.657, 7003.65), 100);
		def.Mines("Chakka mines 3", "Chakka", Vector(4358.88, 19.373, 8199.91), 200);
		def.Cqb("Chakka CQB 3", "Chakka", Vector(4358.88, 19.373, 8199.91), 200);
		def.Ied("Chakka IED 3", "Chakka", Vector(4358.88, 19.373, 8199.91), 200);
		def.Patrol("Chakka patrouille 3", "Chakka", Vector(4358.88, 19.373, 8199.91), 200);
		def.Cqb("Chakka CQB 4", "Chakka", Vector(4909.93, 15.656, 6619.7), 200);
		def.Cqb("Chakka CQB 5", "Chakka", Vector(4891.66, 15.656, 6702.18), 200);
		def.Cqb("Chakka CQB 6", "Chakka", Vector(5011.2, 15.656, 6610.13), 200);
		def.Mines("Chakka mines 7", "Chakka", Vector(4550.44, 15.656, 6714.71), 200);
		def.Cqb("Chakka CQB 7", "Chakka", Vector(4550.44, 15.656, 6714.71), 200);
		def.Ied("Chakka IED 7", "Chakka", Vector(4550.44, 15.656, 6714.71), 200);
		def.Patrol("Chakka patrouille 7", "Chakka", Vector(4550.44, 15.656, 6714.71), 200);
		def.Mines("Chakka mines 8", "Chakka", Vector(5245.29, 15.657, 6749.66), 200);
		def.Cqb("Chakka CQB 8", "Chakka", Vector(5245.29, 15.657, 6749.66), 200);
		def.Ied("Chakka IED 8", "Chakka", Vector(5245.29, 15.657, 6749.66), 200);
		def.Patrol("Chakka patrouille 8", "Chakka", Vector(5245.29, 15.657, 6749.66), 200);

		def.Master("Base De Alnajm", HAM_EMasterType.BASE, Vector(2514.13, 1.312, 4580.44), 400, "Chakka");
		def.Slave("Planque de Qadim", "Base De Alnajm", Vector(1209.83, 1.375, 6654.91), 150, HAM_EMasterType.HIDEOUT);
		def.Slave("Dépôt Port De Qahib", "Base De Alnajm", Vector(791.59, 1.375, 6860.07), 200, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Dépôt de Charba", "Base De Alnajm", Vector(4047.47, 1.375, 4003.24), 300, HAM_EMasterType.SUPPLY_PERSONAL);
		def.Slave("Dépôt de Irajb", "Base De Alnajm", Vector(1319.25, 1.375, 5562.48), 300, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Dépôt de Qahib", "Base De Alnajm", Vector(941.409, 1.375, 6832.66), 200, HAM_EMasterType.SUPPLY_VANILLA);
		def.Slave("Radio de Camp Radio De Alnajm", "Base De Alnajm", Vector(3615.72, 33.906, 5390.55), 400, HAM_EMasterType.RADIO);
		def.Mines("Base De Alnajm mines 1", "Base De Alnajm", Vector(1193.24, 10.249, 6428.36), 200);
		def.Cqb("Base De Alnajm CQB 1", "Base De Alnajm", Vector(1193.24, 10.249, 6428.36), 200);
		def.Ied("Base De Alnajm IED 1", "Base De Alnajm", Vector(1193.24, 10.249, 6428.36), 200);
		def.Patrol("Base De Alnajm patrouille 1", "Base De Alnajm", Vector(1193.24, 10.249, 6428.36), 200);
		def.Mines("Base De Alnajm mines 2", "Base De Alnajm", Vector(1135.42, 1.375, 6629), 150);
		def.Cqb("Base De Alnajm CQB 2", "Base De Alnajm", Vector(1135.42, 1.375, 6629), 150);
		def.Patrol("Base De Alnajm patrouille 2", "Base De Alnajm", Vector(1135.42, 1.375, 6629), 150);
		def.Mines("Base De Alnajm mines 3", "Base De Alnajm", Vector(1256.17, 1.375, 6738.27), 150);
		def.Cqb("Base De Alnajm CQB 3", "Base De Alnajm", Vector(1256.17, 1.375, 6738.27), 150);
		def.Patrol("Base De Alnajm patrouille 3", "Base De Alnajm", Vector(1256.17, 1.375, 6738.27), 150);
		def.Mines("Base De Alnajm mines 4", "Base De Alnajm", Vector(1125.09, 1.563, 6211.51), 250);
		def.Cqb("Base De Alnajm CQB 4", "Base De Alnajm", Vector(1125.09, 1.563, 6211.51), 250);
		def.Ied("Base De Alnajm IED 4", "Base De Alnajm", Vector(1125.09, 1.563, 6211.51), 250);
		def.Patrol("Base De Alnajm patrouille 4", "Base De Alnajm", Vector(1125.09, 1.563, 6211.51), 250);
		def.Mines("Base De Alnajm mines 5", "Base De Alnajm", Vector(880.064, 1.375, 6835.01), 300);
		def.Cqb("Base De Alnajm CQB 5", "Base De Alnajm", Vector(880.064, 1.375, 6835.01), 300);
		def.Ied("Base De Alnajm IED 5", "Base De Alnajm", Vector(880.064, 1.375, 6835.01), 300);
		def.Patrol("Base De Alnajm patrouille 5", "Base De Alnajm", Vector(880.064, 1.375, 6835.01), 300);

		def.Master("Kazzy", HAM_EMasterType.HIDEOUT, Vector(1597.55, 15.656, 7862.83), 150, "Base De Alnajm");
		def.Slave("Barrage De Kazzy", "Kazzy", Vector(1994.54, 15.658, 7397.53), 200, HAM_EMasterType.CITY);
		def.Slave("Centre De Kazzy", "Kazzy", Vector(1719.12, 15.656, 7649.48), 200, HAM_EMasterType.CITY);
		def.Slave("Planque de Nyjhab", "Kazzy", Vector(2315.49, 15.655, 8454.88), 300, HAM_EMasterType.HIDEOUT);
		def.Slave("Radio de Kazzy Sud", "Kazzy", Vector(1927.15, 15.656, 7641.27), 150, HAM_EMasterType.RADIO);
		def.Mines("Kazzy mines 1", "Kazzy", Vector(2110.84, 15.657, 7565.07), 150);
		def.Cqb("Kazzy CQB 1", "Kazzy", Vector(2110.84, 15.657, 7565.07), 150);
		def.Ied("Kazzy IED 1", "Kazzy", Vector(2110.84, 15.657, 7565.07), 150);
		def.Patrol("Kazzy patrouille 1", "Kazzy", Vector(2110.84, 15.657, 7565.07), 150);
		def.Mines("Kazzy mines 2", "Kazzy", Vector(1861.59, 15.655, 7572.5), 150);
		def.Cqb("Kazzy CQB 2", "Kazzy", Vector(1861.59, 15.655, 7572.5), 150);
		def.Ied("Kazzy IED 2", "Kazzy", Vector(1861.59, 15.655, 7572.5), 150);
		def.Patrol("Kazzy patrouille 2", "Kazzy", Vector(1861.59, 15.655, 7572.5), 150);
		def.Mines("Kazzy mines 3", "Kazzy", Vector(1769.41, 15.656, 7788.93), 150);
		def.Cqb("Kazzy CQB 3", "Kazzy", Vector(1769.41, 15.656, 7788.93), 150);
		def.Ied("Kazzy IED 3", "Kazzy", Vector(1769.41, 15.656, 7788.93), 150);
		def.Patrol("Kazzy patrouille 3", "Kazzy", Vector(1769.41, 15.656, 7788.93), 150);
		def.Cqb("Kazzy CQB 4", "Kazzy", Vector(1653.82, 15.657, 7719.53), 100);
		def.Mines("Kazzy mines 5", "Kazzy", Vector(1670.75, 15.657, 7835.44), 150);
		def.Cqb("Kazzy CQB 5", "Kazzy", Vector(1670.75, 15.657, 7835.44), 150);
		def.Ied("Kazzy IED 5", "Kazzy", Vector(1670.75, 15.657, 7835.44), 150);
		def.Patrol("Kazzy patrouille 5", "Kazzy", Vector(1670.75, 15.657, 7835.44), 150);
		def.Mines("Kazzy mines 6", "Kazzy", Vector(1574.06, 15.655, 7787.15), 150);
		def.Cqb("Kazzy CQB 6", "Kazzy", Vector(1574.06, 15.655, 7787.15), 150);
		def.Ied("Kazzy IED 6", "Kazzy", Vector(1574.06, 15.655, 7787.15), 150);
		def.Patrol("Kazzy patrouille 6", "Kazzy", Vector(1574.06, 15.655, 7787.15), 150);

	}
}
