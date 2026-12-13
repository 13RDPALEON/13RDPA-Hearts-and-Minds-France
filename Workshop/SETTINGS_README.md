# README — `13RDPA_HeartsAndMindsFrance_Settings.json`

Fichier lu au démarrage serveur depuis `$profile:` (Workbench ou profil dédié).

- Workbench : `...\ArmaReforgerWorkbench\profile\13RDPA_HeartsAndMindsFrance_Settings.json`
- Serveur DEV : `\\SERVEUR-DEV-13\Reforger\saves\profile\13RDPA_HeartsAndMindsFrance_Settings.json`

Les deux fichiers peuvent avoir des **valeurs** différentes (tests vs partie). Les **noms de clés** doivent rester alignés sur le code.

S’il manque, le jeu l’écrit avec les défauts de `HAM_Settings.c`, puis le relit.

---

## Alias véhicules (renommage 2026-12)

| Ancien (US) | Actuel | Champ code | Rôle |
| --- | --- | --- | --- |
| `percentLAV` | **`percentArmor`** | `m_iArmor` | Poids blindés / APC |
| `percentTank` | **`percentTank`** | `m_iBtr` | Poids chars |
| `percentM1025` | **`percentCar`** | `m_iCar` | Poids voitures / pick-up |

Tirage : `HAM_Units.EnemyZoneVehicle(armor, tank, car)` — au prorata des trois poids (pas besoin que la somme fasse 100).

Les anciens noms sont encore **lus** en secours ; les nouveaux fichiers / `WriteDefaults` n’écrivent plus que les noms actuels.

---

## Racine

| Clé | Type | Rôle |
| --- | --- | --- |
| `debug` | bool | Logs de suivi H&M |

---

## `save`

| Clé | Type | Rôle |
| --- | --- | --- |
| `intervalMinutes` | float | Intervalle de sauvegarde du front |

---

## `garrison`

Distances de repli **par défaut** si un type de zone n’a pas les siennes.

| Clé | Type | Rôle |
| --- | --- | --- |
| `activationDistance` | float | Distance d’activation IA / zone |
| `despawnDistance` | float | Distance de disparition |

---

## `zoneTypes`

Un objet par type : `master`, `slave`, `fuel`, `radio`, `camp`, `hideout`, `city`, `supply`, `deposit`, `patrol`, `cqb`, `ied`, `mines`, `civilians`, `enemyHq`.

| Clé | Type | Rôle |
| --- | --- | --- |
| `activationDistance` | float | Activation propre au type |
| `despawnDistance` | float | Disparition propre au type |
| `vehicles` | int | Nombre de véhicules armés autour de la zone |
| `percentArmor` | int | Poids blindés / APC |
| `percentTank` | int | Poids chars |
| `percentCar` | int | Poids voitures |
| `civilians` | int | Civils seuls (un groupe chacun) ; `-1` = hérite |
| `buildings` | int | Bâtiments utiles (intel / CQB selon le type) |
| `ieds` | int | IED liés à la zone |
| `mines` | int | Mines liées à la zone |
| `patrolUnits` | int | Hommes par groupe de patrouille de zone |

Les types `patrol` / `cqb` / `ied` / `mines` / `civilians` n’ont en général pas les trois `percent*`.

---

## `capture`

| Clé | Type | Rôle |
| --- | --- | --- |
| `playerSeconds` | float | Temps pour prendre un point (joueurs) |
| `enemySeconds` | float | Temps pour reprise ennemie |

---

## `deposits`

Dépôts de ressources personnelles (pas les fournitures Conflict).

| Clé | Type | Rôle |
| --- | --- | --- |
| `enabled` | bool | Active le système |
| `waterMax` / `foodMax` / `ammoMax` | float | Plafonds dépôt |
| `refillPerMinute` | float | Recharge |
| `refillIntervalSeconds` | float | Intervalle de recharge |
| `loadRadius` | float | Rayon de chargement camion |
| `vehicleCapacity` | float | Capacité camion |

---

## `reputation`

| Clé | Type | Rôle |
| --- | --- | --- |
| `start` / `min` / `max` | int | Capital initial et bornes |
| `civilianTalkThreshold` | int | Seuil pour parler aux civils |
| `tier1` / `tier2` / `tier3` | int | Paliers |
| `frontlinePenalty` | int | Ancien malus front (conservé) |
| `civilianKill` | int | Malus meurtre civil |
| `perEnemyKill` | float | Gain par ennemi tué |
| `pointCapture` / `cellCapture` | int | Bonus prise point / cellule |
| `intel` | float | Gain intel |
| `intelRevealOneIn` | int | 1 sur N pour révéler |
| `banana` / `paySupplies` / `payRep` | int | Banane / paiement civil |
| `needMin` / `needMax` / `needRep` / `needSupplies` / `needMen` | int | Quête « besoin » civil |
| `nameOneIn` | int | 1 sur N pour un nom |
| `iedFavorMen` | int | Hommes rendus (faveur IED) |
| `apMine` / `iedDisarm` | int | Bonus désamorçage |
| `respawnRep` / `respawnMen` | int | Coût / effet respawn |
| `masterWater` / `masterFood` / `masterAmmo` / `masterSupplies` | int | Stocks init maître |
| `campMen` / `campSupplies` | int | Camp pris |

---

## `missions`

Récompenses missions secondaires (tour, checkpoint, officier, otage, cache, IED).

---

## `intel`

| Clé | Type | Rôle |
| --- | --- | --- |
| `bodyChance` | float | Chance qu’un dossier de corps localise une zone |
| `buildingIntelPerCell` | int | Intels bâtiment par cellule |

---

## `patrols` / `vehicles` / `helicopters` / `cqb` / `civilians` / `mines`

| Bloc | Clés utiles |
| --- | --- |
| `patrols` | `enabled`, `maxGroups`, `maxActive`, `intervalSeconds`, `vehicleShare` |
| `vehicles` | `patrolMax` — patrouilles véhicule entre zones d’une cellule |
| `helicopters` | `enabled`, `radius`, `altitudeMin`, `altitudeMax` |
| `cqb` | `enabled` |
| `civilians` | `maxGroups`, `patrolVehicles` |
| `mines` | `zonesEnabled`, `mineMinDistance`, `mineMaxDistance`, `iedRoadMinWidth` |

---

## `reinforcements` / `counterAttack`

Renforts périodiques et contre-attaques après prise (`chance`, délais, distances min joueur / base, groupes, véhicules).

---

## `hold`

Tenue d’une cellule prise : seuils eau / vivres / munitions / hommes, upkeep, grâce, cycle, coût hommes, `hqStartMen`.

---

## `exchange`

| Clé | Type | Rôle |
| --- | --- | --- |
| `ratio` | float | Taux d’échange ressource → ressource (&lt; 1 = perte) |

---

## Outils (Training portés)

### `gm`
- `enableBudgets` — budgets Game Master

### `milsim`
Nametags, VON, épaves, cadavres, bâtiments, 1re personne, photo, marqueurs vanilla, rang mini, boussole, stealth GM, etc.

### `ai`
- `activeLimit` — plafond IA actives (lu aussi par le front)
- Perception, skill, distances d’engagement, NVG, carburant, navigation, etc.

### `holdBreath`
`maxHoldTime`, `minStamina`, `enableBreathSounds`

### `teleport`
`playerToPlayer`, `betweenBases`

### `vehicleDepot`
`radiusMeters`

### `health`
`dotScale`, `regenScale`

### `groupAccess`
| Clé | Rôle |
| --- | --- |
| `whitelistIds` | Steam / IDs autorisés (outils / accès) |
| `whitelistNames` | Noms affichés (optionnel) |
| `majorRankIds` | IDs rang major / actions réservées |
| `majorRankNames` | Noms associés (optionnel) |

### `time` / `weather` / `game`
Heure de départ, météo, fournitures globales, respawn, killfeed, arsenal, teamkill, etc.

---

## Bonnes pratiques

1. **Ne pas mélanger** H&M France et H&M vanilla sur le même profil / serveur.
2. Après édition JSON : **redémarrer** le serveur (pas de hot-reload complet).
3. Garder une copie avant gros changements.
4. Workbench = tests ; DEV = réglages de partie réelle — ne pas écraser l’un avec l’autre sans intention.
