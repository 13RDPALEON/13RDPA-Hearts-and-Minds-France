StringTable {
 Items {
  CustomStringTableItem "{F784FAC567920001}" {
   Id "HAM-Action_DisableWeapon_Desc"
   Target_en_us "The AI stops using its weapon: it goes on perceiving, moving and following orders, but never opens fire. Works on a single character or on a whole group. Only shown on an AI that can still shoot."
   Target_fr_fr "L'IA ne se sert plus de son arme : elle continue de percevoir, de se déplacer et de suivre ses ordres, mais n'ouvre plus le feu. Fonctionne sur un personnage comme sur un groupe entier. N'apparaît que sur une IA qui peut encore tirer."
  }
  CustomStringTableItem "{F784FAC567920002}" {
   Id "HAM-Action_DisableWeapon_Name"
   Target_en_us "Forbid Weapon"
   Target_fr_fr "Interdire l'arme"
  }
  CustomStringTableItem "{F784FAC567920003}" {
   Id "HAM-Action_EnableWeapon_Desc"
   Target_en_us "Gives the AI the use of its weapon back. Only shown on an AI whose weapon is currently locked."
   Target_fr_fr "Rend à l'IA l'usage de son arme. N'apparaît que sur une IA dont l'arme est actuellement bloquée."
  }
  CustomStringTableItem "{F784FAC567920004}" {
   Id "HAM-Action_EnableWeapon_Name"
   Target_en_us "Restore Weapon"
   Target_fr_fr "Rendre l'arme"
  }
  CustomStringTableItem "{F784FAC567920005}" {
   Id "HAM-Action_FreeExit_Desc"
   Target_en_us "Hands the AI back the decision to leave its vehicle, as in vanilla. Only shown if a stay in vehicle order is in force."
   Target_fr_fr "Rend à l'IA la décision de quitter son véhicule, comme dans le jeu d'origine. N'apparaît que si une consigne de maintien à bord est posée."
  }
  CustomStringTableItem "{F784FAC567920006}" {
   Id "HAM-Action_FreeExit_Name"
   Target_en_us "Free Disembark"
   Target_fr_fr "Débarquement libre"
  }
  CustomStringTableItem "{F784FAC567920007}" {
   Id "HAM-Action_FreeWeapon_Desc"
   Target_en_us "Removes every weapon constraint set on the AI: weapon forbidden, raised, lowered, holstered or weapon carry setting. It regains vanilla control and decides on its own when to raise, lower, holster or switch weapons. A holstered weapon is drawn again."
   Target_fr_fr "Lève toutes les contraintes d'arme posées sur l'IA : arme interdite, levée, baissée, rangée ou réglage de port d'arme. Elle retrouve le contrôle du jeu d'origine et décide seule de lever, baisser, ranger ou changer d'arme. Une arme rangée est ressortie."
  }
  CustomStringTableItem "{F784FAC567920008}" {
   Id "HAM-Action_FreeWeapon_Name"
   Target_en_us "Free Weapon"
   Target_fr_fr "Arme libre"
  }
  CustomStringTableItem "{F784FAC567920009}" {
   Id "HAM-Action_Garrison_Desc"
   Target_en_us "Opens the library to pick a group or a character, then posts them INSIDE the targeted building: guard posts first (windows, balconies), then interior positions, floor by floor. Each AI holds its position. Any AI beyond what the building can hold is removed. Only shown when the cursor is on a building."
   Target_fr_fr "Ouvre la bibliothèque pour choisir un groupe ou un personnage, puis le poste À L'INTÉRIEUR du bâtiment visé : postes de garde d'abord (fenêtres, balcons), positions intérieures ensuite, étage par étage. Chaque IA tient sa position. Les IA en trop pour la taille du bâtiment sont retirées. N'apparaît que si le curseur pointe un bâtiment."
  }
  CustomStringTableItem "{F784FAC56792000A}" {
   Id "HAM-Action_Garrison_Name"
   Target_en_us "Garrison Building"
   Target_fr_fr "Garnir le bâtiment"
  }
  CustomStringTableItem "{F784FAC56792000B}" {
   Id "HAM-Action_Immobilize_Desc"
   Target_en_us "Pins the AI in place: it goes on perceiving, aiming and firing, but no longer moves at all. Works on a single character or on a whole group. Only shown on an AI that can still move."
   Target_fr_fr "Cloue l'IA sur place : elle continue de percevoir, de viser et de tirer, mais ne se déplace plus du tout. Fonctionne sur un personnage comme sur un groupe entier. N'apparaît que sur une IA qui peut encore bouger."
  }
  CustomStringTableItem "{F784FAC56792000C}" {
   Id "HAM-Action_LowerWeapon_Desc"
   Target_en_us "The AI keeps its weapon lowered at all times: a patrol or checkpoint posture. Careful, while this order holds it will neither aim nor fire, even when attacked. Free weapon hands the decision back. Not to be confused with Forbid weapon, which blocks firing without changing how the weapon is carried."
   Target_fr_fr "L'IA garde l'arme basse en permanence : posture de patrouille ou de checkpoint. Attention, tant que cet ordre tient elle ne visera ni ne tirera plus, même attaquée. Arme libre lui rend la décision. À distinguer d'Interdire l'arme, qui bloque le tir sans changer la position de l'arme."
  }
  CustomStringTableItem "{F784FAC56792000D}" {
   Id "HAM-Action_LowerWeapon_Name"
   Target_en_us "Lower Weapon"
   Target_fr_fr "Baisser l'arme"
  }
  CustomStringTableItem "{F784FAC56792000E}" {
   Id "HAM-Action_RaiseWeapon_Desc"
   Target_en_us "The AI keeps its weapon shouldered at all times: an alert sentry. Free weapon hands the decision back."
   Target_fr_fr "L'IA garde l'arme en joue en permanence : sentinelle en alerte. Arme libre lui rend la décision."
  }
  CustomStringTableItem "{F784FAC56792000F}" {
   Id "HAM-Action_RaiseWeapon_Name"
   Target_en_us "Raise Weapon"
   Target_fr_fr "Lever l'arme"
  }
  CustomStringTableItem "{F784FAC567920010}" {
   Id "HAM-Action_ReleaseMovement_Desc"
   Target_en_us "Gives an immobilized AI its freedom of movement back. Only shown on an AI that is currently pinned."
   Target_fr_fr "Rend sa liberté de déplacement à une IA immobilisée. N'apparaît que sur une IA actuellement clouée."
  }
  CustomStringTableItem "{F784FAC567920011}" {
   Id "HAM-Action_ReleaseMovement_Name"
   Target_en_us "Release Movement"
   Target_fr_fr "Rendre le mouvement"
  }
  CustomStringTableItem "{F784FAC567920012}" {
   Id "HAM-Action_StayCrew_Desc"
   Target_en_us "Only the driver and gunners stay aboard; passengers dismount as usual in contact. The vehicle stays manned and mobile while the rest of the group fights on foot. On a group, the order covers reinforcements too."
   Target_fr_fr "Seuls le conducteur et les tireurs restent à bord ; les passagers débarquent normalement au contact. Le véhicule reste servi et mobile pendant que le reste du groupe combat à pied. Sur un groupe, la consigne vaut aussi pour les renforts."
  }
  CustomStringTableItem "{F784FAC567920013}" {
   Id "HAM-Action_StayCrew_Name"
   Target_en_us "Stay In Vehicle (Crew Only)"
   Target_fr_fr "Rester en véhicule (équipage seul)"
  }
  CustomStringTableItem "{F784FAC567920014}" {
   Id "HAM-Action_StayInVehicle_Desc"
   Target_en_us "Nobody dismounts from their vehicle any more, even in contact: each stays aboard and keeps manning their position, turrets included. On a group, the order covers reinforcements too. Disembark orders will not run while the order is in force."
   Target_fr_fr "Plus personne ne débarque de son véhicule, même au contact : chacun reste à bord et continue de servir son poste, tourelle comprise. Sur un groupe, la consigne vaut aussi pour les renforts. Les ordres de débarquement ne s'exécutent pas tant que la consigne tient."
  }
  CustomStringTableItem "{F784FAC567920015}" {
   Id "HAM-Attr_AimErrorEntity_Desc"
   Target_en_us "Multiplies this character's shot dispersion, on top of his marksmanship level. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. At 0 his shots are perfectly accurate, above 1 they spread further."
   Target_fr_fr "Multiplie la dispersion des tirs de ce personnage, par-dessus son niveau de compétence. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. À 0 ses tirs sont parfaitement précis, au-dessus de 1 ils s'écartent davantage."
  }
  CustomStringTableItem "{F784FAC567920016}" {
   Id "HAM-Attr_AimErrorGroup_Desc"
   Target_en_us "Multiplies this group's shot dispersion, on top of their marksmanship level. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. At 0 shots are perfectly accurate, above 1 they spread further."
   Target_fr_fr "Multiplie la dispersion des tirs des membres du groupe, par-dessus leur niveau de compétence. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. À 0 les tirs sont parfaitement précis, au-dessus de 1 ils s'écartent davantage."
  }
  CustomStringTableItem "{F784FAC567920017}" {
   Id "HAM-Attr_AimError_Desc"
   Target_en_us "Multiplies the shot dispersion of all AI, on top of their marksmanship level. Default 1: at 0 shots are perfectly accurate, above it they spread further. No effect on Cylon marksmanship. Only affects AI left at 1: nothing stacks."
   Target_fr_fr "Multiplie la dispersion des tirs de toutes les IA, par-dessus leur niveau de compétence. Par défaut 1 : à 0 les tirs sont parfaitement précis, au-dessus ils s'écartent davantage. Sans effet en compétence Cylon. Ne concerne que les IA laissées à 1 : rien ne se cumule."
  }
  CustomStringTableItem "{F784FAC567920018}" {
   Id "HAM-Attr_AimError_Name"
   Target_en_us "Shot Dispersion"
   Target_fr_fr "Dispersion du tir"
  }
  CustomStringTableItem "{F784FAC567920019}" {
   Id "HAM-Attr_ApproachFloor_Desc"
   Target_en_us "Distance, in metres, below which this group's soldiers stop closing on their target. Follows the combat style until you enter a value of its own. At -1, the vanilla calculation applies: the weapon's minimum range plus five metres, at least fifteen."
   Target_fr_fr "Distance, en mètres, sous laquelle les soldats du groupe cessent d'avancer vers leur cible. Suit le style de combat tant qu'aucune valeur propre n'est saisie. À -1, le calcul d'origine s'applique : distance minimale de l'arme plus cinq mètres, au moins quinze."
  }
  CustomStringTableItem "{F784FAC56792001A}" {
   Id "HAM-Attr_ApproachFloor_Name"
   Target_en_us "Approach Stop Distance"
   Target_fr_fr "Distance d'arrêt d'approche"
  }
  CustomStringTableItem "{F784FAC56792001B}" {
   Id "HAM-Attr_AutoMechanized_Desc"
   Target_en_us "Enabled, the group switches itself to the Mechanized style when its leader boards a vehicle: buddy teams in column, road spacing. The chosen style is not lost, it takes effect again as soon as the leader dismounts."
   Target_fr_fr "Activée, le groupe adopte de lui-même le style Mécanisé quand son chef monte à bord d'un véhicule : binômes en colonne, espacement routier. Le style choisi n'est pas perdu, il reprend effet dès que le chef débarque."
  }
  CustomStringTableItem "{F784FAC56792001C}" {
   Id "HAM-Attr_AutoMechanized_Name"
   Target_en_us "Auto Mechanized In Vehicle"
   Target_fr_fr "Mécanisé automatique en véhicule"
  }
  CustomStringTableItem "{F784FAC56792001D}" {
   Id "HAM-Attr_BuildingSearch_Desc"
   Target_en_us "Enabled, search points are placed on ground that is actually walkable, in three dimensions: inside buildings and on upper floors. Disabled, they stay at outdoor ground level and soldiers circle the building without entering. Only applies during an investigation. Always on for the CQB Offensive style."
   Target_fr_fr "Activée, les points de recherche sont placés sur le sol réellement praticable, en trois dimensions : donc à l'intérieur des bâtiments et aux étages. Désactivée, ils restent au niveau du sol extérieur et les soldats tournent autour sans entrer. N'agit que pendant une inspection. Toujours active en style CQB offensif."
  }
  CustomStringTableItem "{F784FAC56792001E}" {
   Id "HAM-Attr_BuildingSearch_Name"
   Target_en_us "Building Search"
   Target_fr_fr "Fouille des bâtiments"
  }
  CustomStringTableItem "{F784FAC56792001F}" {
   Id "HAM-Attr_CombatRoles_Desc"
   Target_en_us "When the group engages, one team is put in support and the others assault. Enabled, the support team holds its ground and fires while the assault moves; it can still take cover, fall back and shift, but no longer gains ground. Disabled, every team advances together."
   Target_fr_fr "Quand le groupe engage, une équipe est désignée en couverture et les autres à l'assaut. Activés, l'équipe de couverture tient sa position et tire pendant que l'assaut progresse ; elle peut toujours se mettre à l'abri, se replier et se décaler, mais ne gagne plus de terrain. Désactivés, toutes les équipes progressent ensemble."
  }
  CustomStringTableItem "{F784FAC567920020}" {
   Id "HAM-Attr_CombatRoles_Name"
   Target_en_us "Assault And Support Roles"
   Target_fr_fr "Rôles assaut et couverture"
  }
  CustomStringTableItem "{F784FAC567920021}" {
   Id "HAM-Attr_CombatStyleGroup_Desc"
   Target_en_us "This group's combat style. It overrides the scenario style; left on Default, it follows it. Any style other than Default splits the group into buddy teams, using a three-soldier team on odd numbers and never leaving anyone alone. It sets formation, spacing and how the group closes in, each of which stays adjustable on its own in this tab."
   Target_fr_fr "Style de combat de ce groupe. Il l'emporte sur le style du scénario ; laissé sur Défaut, il suit ce dernier. Tout style autre que Défaut découpe le groupe en binômes, avec un trinôme si l'effectif est impair et jamais de soldat isolé. Il fixe formation, espacement et progression au contact, chacun restant modifiable séparément dans cet onglet."
  }
  CustomStringTableItem "{F784FAC567920022}" {
   Id "HAM-Attr_CombatStyle_Desc"
   Target_en_us "Style applied to every group on the map, reinforcements included. Any style other than Default splits a group into buddy teams, using a three-soldier team on odd numbers and never leaving anyone alone. Offensive: wide front. Urban: staggered file. Defensive: wedge, holds ground. Mechanized: column. CQB: hold or assault a building."
   Target_fr_fr "Style appliqué à tous les groupes, renforts compris. Tout style autre que Défaut découpe le groupe en binômes, avec un trinôme si l'effectif est impair et jamais de soldat isolé. Offensif : front large. Urbain : file décalée. Défensif : coin, position tenue. Mécanisé : colonne. CQB : tenir ou assaillir un bâtiment."
  }
  CustomStringTableItem "{F784FAC567920023}" {
   Id "HAM-Attr_CombatStyle_Name"
   Target_en_us "Combat Style"
   Target_fr_fr "Style de combat"
  }
  CustomStringTableItem "{F784FAC567920024}" {
   Id "HAM-Attr_ConsumeMagazines_Desc"
   Target_en_us "Whether AI actually use up their ammunition load. Enabled by default: out of magazines, an AI switches to its sidearm then calls for resupply. Disabled, an identical magazine is handed back on every reload. A group can be given its own setting."
   Target_fr_fr "Détermine si les IA épuisent réellement leur dotation. Activée par défaut : à court de chargeurs, une IA passe au pistolet puis demande du ravitaillement. Désactivée, un chargeur identique lui est rendu à chaque rechargement. Un groupe peut recevoir son propre réglage."
  }
  CustomStringTableItem "{F784FAC567920025}" {
   Id "HAM-Attr_ConsumeMagazines_Name"
   Target_en_us "Magazine Consumption"
   Target_fr_fr "Consommation des chargeurs"
  }
  CustomStringTableItem "{F784FAC567920026}" {
   Id "HAM-Attr_ContactShare_Desc"
   Target_en_us "Alert radius around a contact, in metres. A group that spots an enemy radios in after a few seconds, reaching friendly groups whose centre lies within that distance of the contact. At 0 sharing is off. Only a contact seen first hand spreads: a group told by radio does not relay it."
   Target_fr_fr "Rayon d'alerte autour d'un contact, en mètres. Un groupe qui détecte un ennemi prévient par radio, après quelques secondes, les groupes amis dont le centre est à moins de cette distance du contact. À 0 le partage est désactivé. Seul un contact vu de ses propres yeux se propage : un groupe prévenu ne rediffuse pas."
  }
  CustomStringTableItem "{F784FAC567920027}" {
   Id "HAM-Attr_ContactShare_Name"
   Target_en_us "Contact Sharing Between Groups"
   Target_fr_fr "Partage des contacts entre groupes"
  }
  CustomStringTableItem "{F784FAC567920028}" {
   Id "HAM-Attr_CoverRequirement_Desc"
   Target_en_us "Cover required: soldiers only move from one piece of cover to the next, staying put if there is nothing better. Advance in the open: they move even with no cover at the far end. From combat style: whatever the group's style calls for."
   Target_fr_fr "Exiger un couvert : les soldats ne progressent que d'un abri à l'autre, quitte à rester en place faute de mieux. Progresser à découvert : ils avancent même sans abri à l'arrivée. Selon le style : l'exigence prévue par le style de combat du groupe."
  }
  CustomStringTableItem "{F784FAC567920029}" {
   Id "HAM-Attr_CoverRequirement_Name"
   Target_en_us "Cover Requirement"
   Target_fr_fr "Exigence de couvert"
  }
  CustomStringTableItem "{F784FAC56792002A}" {
   Id "HAM-Attr_CoverSeekGroup_Desc"
   Target_en_us "How this group behaves when one of its soldiers spots an enemy. It overrides the scenario setting, which itself overrides the combat style. Return fire immediately: the soldier fires from where he stands, then looks for cover. Cover first: he breaks away before answering, safer but usually losing the first exchange."
   Target_fr_fr "Comportement de ce groupe quand un de ses soldats aperçoit un ennemi. Il l'emporte sur le réglage du scénario, qui l'emporte lui-même sur le style de combat. Riposte immédiate : le soldat tire depuis sa position, puis cherche un couvert. Couvert d'abord : il décroche avant de riposter, plus prudent mais souvent perdant sur le premier échange."
  }
  CustomStringTableItem "{F784FAC56792002B}" {
   Id "HAM-Attr_CoverSeek_Desc"
   Target_en_us "By default an AI that spots an enemy breaks for cover before returning fire, and so almost always loses the exchange against someone who shoots straight away. Return fire immediately: it fires from where it stands, then looks for cover. Cover first: vanilla behaviour."
   Target_fr_fr "Par défaut une IA qui aperçoit un ennemi décroche vers un couvert avant de riposter, et perd donc presque toujours l'échange face à un adversaire qui tire d'emblée. Riposte immédiate : elle tire depuis sa position, puis cherche un couvert. Couvert d'abord : comportement d'origine."
  }
  CustomStringTableItem "{F784FAC56792002C}" {
   Id "HAM-Attr_CoverSeek_Name"
   Target_en_us "Cover Reflex"
   Target_fr_fr "Réflexe de couvert"
  }
  CustomStringTableItem "{F784FAC56792002D}" {
   Id "HAM-Attr_CoverToReload_Desc"
   Target_en_us "Vanilla only handles a soldier already in cover, who ducks down to reload. In the open, nothing takes over. Enabled, he breaks for the nearest cover as soon as the reload starts; with none available he stays put rather than run for nothing."
   Target_fr_fr "Le jeu ne traite que le cas d'un soldat déjà à couvert, qui s'y baisse pour recharger. À découvert, rien ne le prend en charge. Activée, il rompt vers l'abri le plus proche dès que le rechargement commence ; faute d'abri il reste en place plutôt que de courir pour rien."
  }
  CustomStringTableItem "{F784FAC56792002E}" {
   Id "HAM-Attr_CoverToReload_Name"
   Target_en_us "Take Cover To Reload"
   Target_fr_fr "Se mettre à l'abri pour recharger"
  }
  CustomStringTableItem "{F784FAC56792002F}" {
   Id "HAM-Attr_CruiseSpeedGroup_Desc"
   Target_en_us "Cruise speed of ground vehicles driven by this group, in km/h. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. At -1, the vanilla speed applies. A slow convoy and a fast patrol can coexist. Helicopters are not affected."
   Target_fr_fr "Vitesse de croisière des véhicules terrestres conduits par ce groupe, en km/h. Suit le réglage du scénario tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. À -1, la vitesse d'origine s'applique. Un convoi lent et une patrouille rapide peuvent cohabiter. Les hélicoptères ne sont pas concernés."
  }
  CustomStringTableItem "{F784FAC567920030}" {
   Id "HAM-Attr_CruiseSpeed_Desc"
   Target_en_us "Cruise speed forced on ground vehicles driven by AI, in km/h. At 0, the vanilla speed applies. The order is handed to the vehicle as soon as an AI takes the driver seat. A group can be given its own speed. Helicopters are not affected."
   Target_fr_fr "Vitesse de croisière imposée aux véhicules terrestres conduits par l'IA, en km/h. À 0, la vitesse d'origine s'applique. La consigne est donnée au véhicule dès qu'un conducteur IA prend le poste. Un groupe peut recevoir sa propre vitesse. Les hélicoptères ne sont pas concernés."
  }
  CustomStringTableItem "{F784FAC567920031}" {
   Id "HAM-Attr_CruiseSpeed_Name"
   Target_en_us "Vehicle Speed"
   Target_fr_fr "Vitesse des véhicules"
  }
  CustomStringTableItem "{F784FAC567920032}" {
   Id "HAM-Attr_EngageDelayEntity_Desc"
   Target_en_us "Time between spotting an enemy and this character's first shot, weapon still lowered. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. At 0.2 he reacts instantly even when surprised; at 4 he takes a long while."
   Target_fr_fr "Temps entre la détection d'un ennemi et le premier coup de feu de ce personnage, arme encore basse. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. À 0.2 il réagit au quart de tour même surpris ; à 4 il met un long moment."
  }
  CustomStringTableItem "{F784FAC567920033}" {
   Id "HAM-Attr_EngageDelayGroup_Desc"
   Target_en_us "Time between spotting an enemy and this group's first shot, weapon still lowered. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking."
   Target_fr_fr "Temps entre la détection d'un ennemi et le premier coup de feu des membres du groupe, arme encore basse. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi."
  }
  CustomStringTableItem "{F784FAC567920034}" {
   Id "HAM-Attr_EngageDelay_Desc"
   Target_en_us "Multiplies the time between spotting an enemy and the first shot, weapon still lowered: about a quarter second when calm, eight tenths under fire, none when already alert. Default 1. Distinct from aiming time, which happens once the weapon is shouldered."
   Target_fr_fr "Multiplie le temps entre la détection d'un ennemi et le premier coup de feu, arme encore basse : environ un quart de seconde au calme, huit dixièmes sous le feu, nul en alerte. Par défaut 1. À distinguer du temps de visée, qui intervient une fois l'arme épaulée."
  }
  CustomStringTableItem "{F784FAC567920035}" {
   Id "HAM-Attr_EngageDelay_Name"
   Target_en_us "Delay Before Opening Fire"
   Target_fr_fr "Délai d'ouverture du feu"
  }
  CustomStringTableItem "{F784FAC567920036}" {
   Id "HAM-Attr_EngagementDistanceGroup_Desc"
   Target_en_us "How far this group will move to attack or investigate a contact; firing is not restricted by this. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. At -1, no limit. No effect while hold position is active."
   Target_fr_fr "Distance jusqu'à laquelle le groupe se déplace pour attaquer ou inspecter un contact ; le tir n'est pas limité par ce réglage. Suit le réglage du scénario tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. À -1, aucune limite. Sans effet si le maintien de position est actif."
  }
  CustomStringTableItem "{F784FAC567920037}" {
   Id "HAM-Attr_EngagementDistance_Desc"
   Target_en_us "How far a group will move to attack or investigate a contact. Beyond that it no longer manoeuvres, but firing is not restricted by this. Measured from the group centre. At -1, no limit. No effect while hold position is active."
   Target_fr_fr "Distance jusqu'à laquelle un groupe se déplace pour attaquer ou inspecter un contact. Au-delà il ne manœuvre plus, mais le tir n'est pas limité pour autant. Mesurée depuis le centre du groupe. À -1, aucune limite. Sans effet si le maintien de position est actif."
  }
  CustomStringTableItem "{F784FAC567920038}" {
   Id "HAM-Attr_EngagementDistance_Name"
   Target_en_us "Manoeuvre Range"
   Target_fr_fr "Distance de manœuvre"
  }
  CustomStringTableItem "{F784FAC567920039}" {
   Id "HAM-Attr_EntityDamage_Desc"
   Target_en_us "Unticked, this entity becomes invulnerable: character, vehicle or destructible object. Ticking it again restores damage to its vanilla behaviour. Existing health is left untouched, and the setting survives a server restart."
   Target_fr_fr "Décochée, cette entité devient invulnérable : personnage, véhicule ou objet destructible. La recocher rend les dégâts au fonctionnement d'origine. L'état de santé existant n'est pas modifié, et le réglage est conservé au redémarrage du serveur."
  }
  CustomStringTableItem "{F784FAC56792003A}" {
   Id "HAM-Attr_EntityDamage_Name"
   Target_en_us "Damage Enabled"
   Target_fr_fr "Dégâts actifs"
  }
  CustomStringTableItem "{F784FAC56792003B}" {
   Id "HAM-Attr_EntityVisible_Desc"
   Target_en_us "Unticked, this entity vanishes for everyone, players and AI alike, without being deleted: ticking it again brings it back in the same place and the same state. The state survives a server restart. Useful to stage scenery or reveal something at the right moment."
   Target_fr_fr "Décochée, cette entité disparaît pour tout le monde, joueurs comme IA, sans être supprimée : la recocher la fait réapparaître au même endroit, dans le même état. L'état est conservé au redémarrage du serveur. Utile pour préparer des décors ou révéler un élément au bon moment."
  }
  CustomStringTableItem "{F784FAC56792003C}" {
   Id "HAM-Attr_EntityVisible_Name"
   Target_en_us "Entity Visible"
   Target_fr_fr "Entité visible"
  }
  CustomStringTableItem "{F784FAC56792003D}" {
   Id "HAM-Attr_FinishOff_Desc"
   Target_en_us "Chance, as a percentage, that a character knocked unconscious remains a target for AI. At 0 they stop being shot at the moment they go down, as in vanilla. Above that, each casualty is rolled once, at the moment they lose consciousness."
   Target_fr_fr "Probabilité, en pourcentage, qu'un personnage tombé inconscient reste une cible pour l'IA. À 0 il cesse d'être visé dès qu'il est à terre, comme dans le jeu d'origine. Au-dessus, le sort de chaque blessé est tiré une seule fois, au moment où il perd connaissance."
  }
  CustomStringTableItem "{F784FAC56792003E}" {
   Id "HAM-Attr_FinishOff_Name"
   Target_en_us "Finish Off Downed Casualties"
   Target_fr_fr "Achever les blessés à terre"
  }
  CustomStringTableItem "{F784FAC56792003F}" {
   Id "HAM-Attr_FireAtWillDistanceGroup_Desc"
   Target_en_us "How far this group's soldiers will open fire on a spotted enemy; beyond that they watch without shooting. Follows the scenario setting until you enter a value of its own. At -1, no limit. Useful for an ambush: the group lets the enemy close and only opens fire at the chosen range."
   Target_fr_fr "Distance jusqu'à laquelle les soldats du groupe ouvrent le feu sur un ennemi repéré ; au-delà ils surveillent sans tirer. Suit le réglage du scénario tant qu'aucune valeur propre n'est saisie. À -1, aucune limite. Utile pour une embuscade : le groupe laisse approcher et n'ouvre le feu qu'à la distance choisie."
  }
  CustomStringTableItem "{F784FAC567920040}" {
   Id "HAM-Attr_FireAtWillDistance_Desc"
   Target_en_us "How far AI will open fire on a spotted enemy. Beyond that they watch and report without shooting. At -1, no limit. Governs opening fire only: an AI taken under fire answers according to the return fire range. Suppressive fire follows the same rule."
   Target_fr_fr "Distance jusqu'à laquelle les IA ouvrent le feu sur un ennemi repéré. Au-delà elles le surveillent et le rapportent, sans tirer. À -1, aucune limite. Ne gouverne que l'ouverture du feu : une IA prise à partie répond selon la distance de riposte. Le tir de suppression suit la même règle."
  }
  CustomStringTableItem "{F784FAC567920041}" {
   Id "HAM-Attr_FireAtWillDistance_Name"
   Target_en_us "Fire At Will Range"
   Target_fr_fr "Distance de tir à vue"
  }
  CustomStringTableItem "{F784FAC567920042}" {
   Id "HAM-Attr_Flanking_Desc"
   Target_en_us "Enabled, routes lined up with the direct axis to the enemy are heavily penalised: soldiers take the side approaches and come at the position from an angle rather than crossing the open ground. The side is not dictated, it falls out of the terrain. No effect when moving to cover."
   Target_fr_fr "Activée, les trajets alignés sur l'axe direct vers l'ennemi sont fortement pénalisés : les soldats empruntent les cheminements de côté et abordent la position par un angle plutôt que de traverser le découvert. Le côté n'est pas imposé, il découle du terrain. Sans effet lors d'un déplacement vers un couvert."
  }
  CustomStringTableItem "{F784FAC567920043}" {
   Id "HAM-Attr_Flanking_Name"
   Target_en_us "Flanking Approach"
   Target_fr_fr "Approche par contournement"
  }
  CustomStringTableItem "{F784FAC567920044}" {
   Id "HAM-Attr_FootNavGroup_Desc"
   Target_en_us "How strongly this group is drawn to roads when moving on foot. Follow scenario setting: the scenario decides, and the group tracks its changes. Any other value takes over for this group alone. Applies at once, reinforcements included; routes already under way correct themselves at the next path calculation."
   Target_fr_fr "Attirance de ce groupe pour les routes lors de ses déplacements à pied. Suivre le réglage général : le scénario décide, et le groupe suit ses changements. Toute autre valeur l'emporte pour ce groupe seul. S'applique immédiatement, renforts compris ; les trajets en cours se corrigent au prochain calcul de chemin."
  }
  CustomStringTableItem "{F784FAC567920045}" {
   Id "HAM-Attr_FootNav_Desc"
   Target_en_us "How strongly AI on foot are drawn to roads. Roads preferred: a road detour is accepted up to roughly two and a half times the straight line. Balanced (default): they happily cut across country. Trails, Avoid and Forbidden progressively harden the refusal of tarmac. Routes already under way correct themselves at the next path calculation."
   Target_fr_fr "Attirance des IA à pied pour les routes. Routes privilégiées : un détour routier est accepté jusqu'à environ deux fois et demie le vol d'oiseau. Équilibré (défaut) : elles coupent volontiers à travers le terrain. Sentiers, Éviter et Interdites durcissent progressivement le refus du bitume. Les trajets en cours se corrigent au prochain calcul de chemin."
  }
  CustomStringTableItem "{F784FAC567920046}" {
   Id "HAM-Attr_FootNav_Name"
   Target_en_us "Foot Navigation"
   Target_fr_fr "Navigation à pied"
  }
  CustomStringTableItem "{F784FAC567920047}" {
   Id "HAM-Attr_FormationScale_Desc"
   Target_en_us "Spacing of each buddy team's formation, as a multiple of the vanilla spacing. Follows the combat style until you enter a value of its own; re-entering the displayed value restores automatic tracking."
   Target_fr_fr "Espacement de la formation de chaque binôme, en multiple de l'espacement d'origine du jeu. Suit le style de combat tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi."
  }
  CustomStringTableItem "{F784FAC567920048}" {
   Id "HAM-Attr_FormationScale_Name"
   Target_en_us "Formation Spacing"
   Target_fr_fr "Espacement de la formation"
  }
  CustomStringTableItem "{F784FAC567920049}" {
   Id "HAM-Attr_Formation_Desc"
   Target_en_us "How each buddy team is arranged on the move. Wedge: arcs of fire spread around the team. Line: wide front. Column: single file, for narrow ground. Staggered file: soldiers alternating either side, to cover corners in built-up areas. From combat style: whatever the style calls for."
   Target_fr_fr "Disposition de chaque binôme en déplacement. Coin : secteurs de tir répartis autour du binôme. Ligne : front large. Colonne : file simple, pour les passages étroits. File décalée : soldats alternés de part et d'autre, pour couvrir les angles en urbain. Selon le style : celle prévue par le style de combat."
  }
  CustomStringTableItem "{F784FAC56792004A}" {
   Id "HAM-Attr_Formation_Name"
   Target_en_us "Buddy Team Formation"
   Target_fr_fr "Formation des binômes"
  }
  CustomStringTableItem "{F784FAC56792004B}" {
   Id "HAM-Attr_FuelConsumptionGroup_Desc"
   Target_en_us "Unticked, the tanks of vehicles driven by this group stop draining, whatever multiplier is set below and whatever the scenario setting. This is the most direct way to give the AI unlimited fuel without changing anything for players: the order is read by looking up at the driver, and a vehicle in a player's hands has no AI driver."
   Target_fr_fr "Décochée, les réservoirs des véhicules conduits par ce groupe ne se vident plus, quel que soit le multiplicateur réglé en dessous et quel que soit le réglage du scénario. C'est la manière la plus directe de donner du carburant illimité à l'IA sans rien changer pour les joueurs : la consigne est lue en remontant au conducteur, et un véhicule aux mains d'un joueur n'a pas de conducteur IA."
  }
  CustomStringTableItem "{F784FAC56792004C}" {
   Id "HAM-Attr_FuelConsumption_Desc"
   Target_en_us "Unticked, tanks stop draining: no vehicle ever runs dry, and refuelling and jerry cans become pointless. The multiplier set below is remembered and comes back unchanged when the box is ticked again. Applies to player and AI vehicles alike."
   Target_fr_fr "Décochée, les réservoirs ne se vident plus : aucun véhicule ne tombe en panne sèche, ravitaillement et jerricans deviennent inutiles. Le multiplicateur réglé en dessous est mémorisé et revient tel quel quand la case est recochée. S'applique aux véhicules des joueurs comme à ceux de l'IA."
  }
  CustomStringTableItem "{F784FAC56792004D}" {
   Id "HAM-Attr_FuelConsumption_Name"
   Target_en_us "Fuel Consumption"
   Target_fr_fr "Consommation de carburant"
  }
  CustomStringTableItem "{F784FAC56792004E}" {
   Id "HAM-Attr_FuelScaleGroup_Desc"
   Target_en_us "How fast the tanks of vehicles driven by this group drain. This is the setting that separates AI from players: it is read by looking up at the driver, and a vehicle in a player's hands has no AI driver, so it stays on the scenario setting. At 0 these vehicles consume nothing at all. Follows the scenario until you enter a value of its own."
   Target_fr_fr "Vitesse à laquelle se vident les réservoirs des véhicules conduits par ce groupe. C'est le réglage qui sépare l'IA des joueurs : il est lu en remontant au conducteur, or un véhicule aux mains d'un joueur n'a pas de conducteur IA et reste sur le réglage du scénario. À 0 ces véhicules ne consomment plus rien. Suit le scénario tant qu'aucune valeur propre n'est saisie."
  }
  CustomStringTableItem "{F784FAC56792004F}" {
   Id "HAM-Attr_FuelScale_Desc"
   Target_en_us "How fast fuel tanks drain. At 0 nothing is consumed at all. At x1 consumption matches the real world, which makes a full tank last a very long time; x8 is the vanilla value, tuned so fuel matters over the course of a session. Above that, refuelling becomes a logistical constraint."
   Target_fr_fr "Vitesse à laquelle les réservoirs se vident. À 0 plus aucune consommation. À x1 la consommation est celle du monde réel, ce qui rend les pleins très durables ; x8 est la valeur d'origine du jeu, calibrée pour que le carburant compte à l'échelle d'une partie. Au-delà, le ravitaillement devient une contrainte logistique."
  }
  CustomStringTableItem "{F784FAC567920050}" {
   Id "HAM-Attr_FuelScale_Name"
   Target_en_us "Consumption Multiplier"
   Target_fr_fr "Multiplicateur de consommation"
  }
  CustomStringTableItem "{F784FAC567920051}" {
   Id "HAM-Attr_HoldPosition_Desc"
   Target_en_us "The group stops engaging enemies spotted outside the area set by the hold radius. It is not pinned: soldiers keep full freedom of movement, including in contact. To pin them, use Immobilize. Movement orders will not run while hold position is active."
   Target_fr_fr "Le groupe n'engage plus d'ennemis repérés hors de la zone définie par le rayon de maintien. Ne le cloue pas sur place : les soldats gardent toute leur liberté de mouvement, y compris au contact. Pour les clouer, utiliser Immobiliser. Les ordres de déplacement ne s'exécutent pas tant que le maintien est actif."
  }
  CustomStringTableItem "{F784FAC567920052}" {
   Id "HAM-Attr_HoldPosition_Name"
   Target_en_us "Hold Position"
   Target_fr_fr "Maintien de position"
  }
  CustomStringTableItem "{F784FAC567920053}" {
   Id "HAM-Attr_HoldRadius_Desc"
   Target_en_us "Radius of the area set by hold position, measured from the group centre at the moment the order is given. No effect if hold position is not active."
   Target_fr_fr "Rayon de la zone définie par le maintien de position, mesuré depuis le centre du groupe au moment où la consigne est donnée. Sans effet si le maintien de position n'est pas actif."
  }
  CustomStringTableItem "{F784FAC567920054}" {
   Id "HAM-Attr_HoldRadius_Name"
   Target_en_us "Hold Radius"
   Target_fr_fr "Rayon de maintien"
  }
  CustomStringTableItem "{F784FAC567920055}" {
   Id "HAM-Attr_HoldTime_Desc"
   Target_en_us "Time spent halted between bounds in contact, in seconds, for the reference case: in cover and not suppressed, which is 5 seconds in vanilla. Other situations scale from it: shorter in the open, roughly four times longer under suppression. Follows the combat style until you enter a value of its own."
   Target_fr_fr "Temps passé à l'arrêt entre deux bonds au contact, en secondes, dans le cas de référence : à couvert et hors suppression, soit 5 secondes d'origine. Les autres situations s'ajustent proportionnellement : à découvert plus court, sous suppression environ quatre fois plus long. Suit le style de combat tant qu'aucune valeur propre n'est saisie."
  }
  CustomStringTableItem "{F784FAC567920056}" {
   Id "HAM-Attr_HoldTime_Name"
   Target_en_us "Pause Between Bounds"
   Target_fr_fr "Durée d'immobilité entre bonds"
  }
  CustomStringTableItem "{F784FAC567920057}" {
   Id "HAM-Attr_ImmobilizeEntity_Desc"
   Target_en_us "Pins this character in place. He goes on perceiving, aiming and firing, but no longer moves, whatever his orders. Useful to fix a sentry or a marksman at an exact spot. This order overrides everything else."
   Target_fr_fr "Cloue ce personnage sur place. Il continue de percevoir, de viser et de tirer, mais ne se déplace plus, quels que soient ses ordres. Utile pour figer une sentinelle ou un tireur à un emplacement précis. Cette consigne l'emporte sur tout le reste."
  }
  CustomStringTableItem "{F784FAC567920058}" {
   Id "HAM-Attr_ImmobilizeGroup_Desc"
   Target_en_us "Pins every member of the group in place. They go on perceiving, aiming and firing, but no longer move, whatever their orders. This order overrides everything else."
   Target_fr_fr "Cloue tous les membres du groupe sur place. Ils continuent de percevoir, de viser et de tirer, mais ne se déplacent plus, quels que soient leurs ordres. Cette consigne l'emporte sur tout le reste."
  }
  CustomStringTableItem "{F784FAC567920059}" {
   Id "HAM-Attr_InvestigateDuration_Desc"
   Target_en_us "How long, in seconds, the group keeps searching with no fresh information, as long as an enemy is presumed alive. Vanilla value is 120 s. A high value makes the group dogged and hard to shake, a low value makes it give up quickly."
   Target_fr_fr "Durée, en secondes, pendant laquelle le groupe continue de fouiller sans information nouvelle, tant qu'un ennemi est supposé vivant. Valeur d'origine 120 s. Une valeur élevée rend le groupe tenace et difficile à semer, une valeur basse le fait renoncer vite."
  }
  CustomStringTableItem "{F784FAC56792005A}" {
   Id "HAM-Attr_InvestigateDuration_Name"
   Target_en_us "Investigation Duration"
   Target_fr_fr "Durée de l'inspection"
  }
  CustomStringTableItem "{F784FAC56792005B}" {
   Id "HAM-Attr_InvestigateRadius_Desc"
   Target_en_us "Minimum radius, in metres, of the area searched around the last known contact. Vanilla value is 20 m; the area widens on its own if contacts are scattered. A high value sweeps wide and spreads the group out, a low value keeps the search tight."
   Target_fr_fr "Rayon minimal, en mètres, de la zone fouillée autour du dernier contact connu. Valeur d'origine 20 m ; la zone s'élargit d'elle-même si les contacts sont dispersés. Une valeur élevée fait ratisser large et disperse le groupe, une valeur basse concentre la recherche."
  }
  CustomStringTableItem "{F784FAC56792005C}" {
   Id "HAM-Attr_InvestigateRadius_Name"
   Target_en_us "Investigation Radius"
   Target_fr_fr "Rayon de l'inspection"
  }
  CustomStringTableItem "{F784FAC56792005D}" {
   Id "HAM-Attr_Investigate_Desc"
   Target_en_us "Enabled, a team peels off to check the last known position of an enemy lost from sight. Disabled, the group stays put and watches the area, which suits a garrison or a fixed post. No effect on the CQB Defensive style, which never leaves to investigate."
   Target_fr_fr "Activée, une équipe se détache pour aller vérifier la dernière position connue d'un ennemi perdu de vue. Désactivée, le groupe reste en place et surveille la zone, ce qui convient à une garnison ou à un poste fixe. Sans effet en style CQB défensif, qui ne part jamais inspecter."
  }
  CustomStringTableItem "{F784FAC56792005E}" {
   Id "HAM-Attr_Investigate_Name"
   Target_en_us "Investigate Lost Contacts"
   Target_fr_fr "Inspection des contacts perdus"
  }
  CustomStringTableItem "{F784FAC56792005F}" {
   Id "HAM-Attr_MagazineConsumption_Desc"
   Target_en_us "Whether this group's members use up their ammunition load. It overrides the scenario setting. Consumes magazines: out of ammunition, a soldier switches to his sidearm then calls for resupply. Unlimited magazines: an identical magazine is handed back on every reload."
   Target_fr_fr "Détermine si les membres du groupe épuisent leur dotation. Il l'emporte sur le réglage du scénario. Consomme ses chargeurs : à court de munitions, un soldat passe au pistolet puis demande du ravitaillement. Chargeurs illimités : un chargeur identique lui est rendu à chaque rechargement."
  }
  CustomStringTableItem "{F784FAC567920060}" {
   Id "HAM-Attr_NVGAuto_Desc"
   Target_en_us "AI carrying night vision goggles lower them at nightfall and raise them at daybreak. Disabled, they keep their goggles raised at all times."
   Target_fr_fr "Les IA équipées de jumelles de vision nocturne les abaissent à la tombée de la nuit et les relèvent au lever du jour. Désactivé, elles gardent leurs jumelles relevées en permanence."
  }
  CustomStringTableItem "{F784FAC567920061}" {
   Id "HAM-Attr_NVGAuto_Name"
   Target_en_us "Automatic Night Vision"
   Target_fr_fr "Vision nocturne automatique"
  }
  CustomStringTableItem "{F784FAC567920062}" {
   Id "HAM-Attr_NVGPerception_Desc"
   Target_en_us "Recognition speed of an AI wearing its night vision goggles down. This is not a detection range: the engine multiplies how fast the AI identifies a contact. The game scale is narrow, 1 is standard, 3 is what binoculars give, 0.4 is what suppression leaves. It ships at 3, the strongest bonus the game grants to equipment. Beyond 3 you leave the range Bohemia tuned and the AI can behave erratically."
   Target_fr_fr "Vitesse de reconnaissance d'une IA qui porte ses jumelles de vision nocturne abaissées. Ce n'est pas une portée de détection : le moteur multiplie la rapidité avec laquelle l'IA identifie un contact. L'échelle du jeu est étroite, 1 est la valeur standard, 3 correspond aux jumelles, 0.4 à une IA sous le feu. Réglé sur 3 par défaut, le bonus le plus fort que le jeu accorde à un équipement. Au-delà de 3 on sort de la plage réglée par Bohemia et l'IA peut devenir erratique."
  }
  CustomStringTableItem "{F784FAC567920063}" {
   Id "HAM-Attr_NVGPerception_Name"
   Target_en_us "Night Vision Perception"
   Target_fr_fr "Perception sous vision nocturne"
  }
  CustomStringTableItem "{F784FAC567920064}" {
   Id "HAM-Attr_NightPerception_Name"
   Target_en_us "Night Perception Without NVG"
   Target_fr_fr "Perception de nuit sans NVG"
  }
  CustomStringTableItem "{F784FAC567920065}" {
   Id "HAM-Attr_NightPerception_Desc"
   Target_en_us "Recognition speed at night for an AI that has no night vision lowered, applied only between sunset and sunrise. Same narrow game scale: 1 is standard, 3 is what binoculars give, 0.4 is what suppression leaves. At 1 nothing changes. Below 1 they identify contacts even more slowly in the dark. No effect on an AI wearing lowered night vision, which has its own slider."
   Target_fr_fr "Vitesse de reconnaissance de nuit d'une IA qui n'a pas de NVG descendues, appliquée seulement entre le coucher et le lever du soleil. Même échelle étroite que le jeu : 1 est la valeur standard, 3 correspond aux jumelles, 0.4 à une IA sous le feu. À 1, rien ne change. En dessous, elle identifie encore plus lentement dans le noir. Sans effet sur une IA dont les NVG sont descendues : celle-ci a son propre curseur."
  }
  CustomStringTableItem "{F784FAC567920066}" {
   Id "HAM-Attr_PerceptionEntity_Desc"
   Target_en_us "How quickly this character spots targets by sight. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. Below it he sees later, above it sooner and further out."
   Target_fr_fr "Vitesse à laquelle ce personnage repère ses cibles à vue. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. En dessous il voit plus tard, au-dessus plus tôt et de plus loin."
  }
  CustomStringTableItem "{F784FAC567920067}" {
   Id "HAM-Attr_PerceptionGroup_Desc"
   Target_en_us "How quickly this group's members spot targets by sight. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. Below it they see later, above it sooner and further out."
   Target_fr_fr "Vitesse à laquelle les membres du groupe repèrent leurs cibles à vue. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. En dessous ils voient plus tard, au-dessus plus tôt et de plus loin."
  }
  CustomStringTableItem "{F784FAC567920068}" {
   Id "HAM-Attr_Perception_Desc"
   Target_en_us "How quickly all AI spot their targets by sight. Default 1: below it they see later, above it sooner and further out. AI under fire always sees far worse, whatever this setting. Only affects AI left at 1: nothing stacks."
   Target_fr_fr "Vitesse à laquelle toutes les IA repèrent leurs cibles à vue. Par défaut 1 : en dessous elles voient plus tard, au-dessus plus tôt et de plus loin. Une IA sous le feu voit toujours nettement moins bien, quel que soit ce réglage. Ne concerne que les IA laissées à 1 : rien ne se cumule."
  }
  CustomStringTableItem "{F784FAC567920069}" {
   Id "HAM-Attr_Perception_Name"
   Target_en_us "Perception"
   Target_fr_fr "Perception"
  }
  CustomStringTableItem "{F784FAC56792006A}" {
   Id "HAM-Attr_ReactionEntity_Desc"
   Target_en_us "Time this character spends steadying his aim before firing. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking. At 0.3 the shot leaves as fast as possible, an internal floor preventing anything lower; at 3 he takes a long while."
   Target_fr_fr "Temps que ce personnage passe à stabiliser sa visée avant de tirer. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi. À 0.3 le tir part au plus vite, un plancher interne empêchant de descendre plus bas ; à 3 il prend un long temps."
  }
  CustomStringTableItem "{F784FAC56792006B}" {
   Id "HAM-Attr_ReactionGroup_Desc"
   Target_en_us "Time this group's members spend steadying their aim before firing. Follows the scenario setting until you enter a value of its own; re-entering the displayed value restores automatic tracking."
   Target_fr_fr "Temps que les membres du groupe passent à stabiliser leur visée avant de tirer. Suit le réglage général tant qu'aucune valeur propre n'est saisie ; remettre la valeur affichée rétablit le suivi."
  }
  CustomStringTableItem "{F784FAC56792006C}" {
   Id "HAM-Attr_Reaction_Desc"
   Target_en_us "Multiplies the time AI spend steadying their aim before firing. Default 1, roughly four tenths of a second. At 0.3 the shot leaves as fast as possible; below that an internal floor applies, as the barrel must have settled on target before the shot breaks."
   Target_fr_fr "Multiplie le temps que les IA passent à stabiliser leur visée avant de tirer. Par défaut 1, soit environ quatre dixièmes de seconde. À 0.3 le tir part au plus vite ; en dessous un plancher interne s'applique, le canon devant avoir convergé sur la cible avant le départ du coup."
  }
  CustomStringTableItem "{F784FAC56792006D}" {
   Id "HAM-Attr_Reaction_Name"
   Target_en_us "Aiming Time Before Firing"
   Target_fr_fr "Temps de visée avant tir"
  }
  CustomStringTableItem "{F784FAC56792006E}" {
   Id "HAM-Attr_ReturnFireDistanceGroup_Desc"
   Target_en_us "How far this group's soldiers will return fire at a target aiming at them or shooting at them, even beyond their fire at will range. Always at least equal to that range. Follows the scenario setting until you enter a value of its own. At -1, no limit."
   Target_fr_fr "Distance jusqu'à laquelle les soldats du groupe rendent le feu à une cible qui les vise ou leur tire dessus, même au-delà de leur distance de tir à vue. Toujours au moins égale à celle-ci. Suit le réglage du scénario tant qu'aucune valeur propre n'est saisie. À -1, aucune limite."
  }
  CustomStringTableItem "{F784FAC56792006F}" {
   Id "HAM-Attr_ReturnFireDistance_Desc"
   Target_en_us "How far an AI will return fire at a target aiming at it or shooting at it, even beyond its fire at will range. Always at least equal to that range. At -1, no limit: recommended, otherwise AI can be shot at with impunity from long range."
   Target_fr_fr "Distance jusqu'à laquelle une IA rend le feu à une cible qui la vise ou lui tire dessus, même au-delà de sa distance de tir à vue. Toujours au moins égale à celle-ci. À -1, aucune limite : recommandé, sans quoi les IA peuvent être prises pour cible impunément à longue distance."
  }
  CustomStringTableItem "{F784FAC567920070}" {
   Id "HAM-Attr_ReturnFireDistance_Name"
   Target_en_us "Return Fire Range"
   Target_fr_fr "Distance de riposte"
  }
  CustomStringTableItem "{F784FAC567920071}" {
   Id "HAM-Attr_SkillEntity_Desc"
   Target_en_us "This character's marksmanship level. Accuracy only: he opens fire just as fast whatever his level. Widest to tightest: Rookie, Novice, Regular, Veteran, Expert. Cylon aims with no error. Follow global setting hands him back the scenario level."
   Target_fr_fr "Niveau de tir de ce personnage. N'agit que sur la précision : il ouvre le feu à la même vitesse quel que soit son niveau. Du plus large au plus serré : Bleu, Débutant, Régulier, Vétéran, Expert. Cylon vise sans erreur. Suivre le réglage global lui rend le niveau du scénario."
  }
  CustomStringTableItem "{F784FAC567920072}" {
   Id "HAM-Attr_SkillGroup_Desc"
   Target_en_us "Marksmanship level for every member of the group. Accuracy only: they open fire just as fast whatever their level. Widest to tightest: Rookie, Novice, Regular, Veteran, Expert. Cylon aims with no error. Follow global setting hands them back the scenario level."
   Target_fr_fr "Niveau de tir de tous les membres du groupe. N'agit que sur la précision : ils ouvrent le feu à la même vitesse quel que soit leur niveau. Du plus large au plus serré : Bleu, Débutant, Régulier, Vétéran, Expert. Cylon vise sans erreur. Suivre le réglage global leur rend le niveau du scénario."
  }
  CustomStringTableItem "{F784FAC567920073}" {
   Id "HAM-Attr_Skill_Desc"
   Target_en_us "Marksmanship level for all AI, reinforcements included. Accuracy only: an Expert opens fire as fast as a Rookie, it simply lands its shots far closer. Widest to tightest: Rookie, Novice, Regular, Veteran, Expert. Cylon aims with no error at all."
   Target_fr_fr "Niveau de tir de toutes les IA, renforts compris. N'agit que sur la précision : un Expert ouvre le feu aussi vite qu'un Bleu, il place seulement ses tirs bien plus près. Du plus large au plus serré : Bleu, Débutant, Régulier, Vétéran, Expert. Cylon vise sans erreur."
  }
  CustomStringTableItem "{F784FAC567920074}" {
   Id "HAM-Attr_Skill_Name"
   Target_en_us "Marksmanship"
   Target_fr_fr "Compétence de tir"
  }
  CustomStringTableItem "{F784FAC567920075}" {
   Id "HAM-Attr_SpareUnarmed_Desc"
   Target_en_us "When enabled, AI stop shooting at a character carrying no weapon at all, while still seeing them and staying alert. The test is a complete absence of weapons: a rifle slung on the back or a sidearm is enough to remain a target. Useful for civilians, prisoners and disarmed casualties."
   Target_fr_fr "Activée, les IA cessent de tirer sur un personnage ne portant aucune arme, tout en continuant de le voir et de rester en alerte. Le critère est l'absence totale d'arme : une arme rangée dans le dos ou de poing suffit à rester une cible. Utile pour les civils, prisonniers et blessés désarmés."
  }
  CustomStringTableItem "{F784FAC567920076}" {
   Id "HAM-Attr_SpareUnarmed_Name"
   Target_en_us "Spare Unarmed Characters"
   Target_fr_fr "Épargner les personnages sans arme"
  }
  CustomStringTableItem "{F784FAC567920077}" {
   Id "HAM-Attr_StanceEntity_Desc"
   Target_en_us "Forces a stance on this character. Automatic: he crouches as soon as he is alerted, even over long distances, and goes prone under fire. Standing, Crouched and Prone lock it permanently. Never prone: standing or crouched, never going to the ground. Standing when alert: upright until he is engaged, then crouched in cover, the most realistic option. Follows the scenario setting by default."
   Target_fr_fr "Impose une posture à ce personnage. Automatique : il s'accroupit dès qu'il est alerté, même sur une longue distance, et se couche sous le feu. Debout, Accroupi et Allongé la fixent en permanence. Jamais allongé : debout ou accroupi, sans jamais se mettre au sol. Debout en alerte : debout tant qu'il n'est pas pris à partie, accroupi à couvert ensuite, le choix le plus réaliste. Par défaut, suit le réglage général du scénario."
  }
  CustomStringTableItem "{F784FAC567920078}" {
   Id "HAM-Attr_StanceGroup_Desc"
   Target_en_us "Forces a stance on every member of the group. Automatic: each crouches as soon as he is alerted, even over long distances, and goes prone under fire. Standing, Crouched and Prone lock it permanently. Never prone: standing or crouched, never going to the ground. Standing when alert: upright until engaged, then crouched in cover. Follows the scenario setting by default."
   Target_fr_fr "Impose une posture à tous les membres du groupe. Automatique : chacun s'accroupit dès qu'il est alerté, même sur une longue distance, et se couche sous le feu. Debout, Accroupi et Allongé la fixent en permanence. Jamais allongé : debout ou accroupi, sans jamais se mettre au sol. Debout en alerte : debout tant qu'ils ne sont pas pris à partie, accroupis à couvert ensuite. Par défaut, suit le réglage général du scénario."
  }
  CustomStringTableItem "{F784FAC567920079}" {
   Id "HAM-Val_Look_Steady"
   Target_en_us "Steady (no more scanning)"
   Target_fr_fr "Posé (ne balaie plus)"
  }
  CustomStringTableItem "{F784FAC56792007A}" {
   Id "HAM-Val_Look_Focused"
   Target_en_us "Focused (keeps its contact)"
   Target_fr_fr "Concentré (garde son contact)"
  }
  CustomStringTableItem "{F784FAC56792007B}" {
   Id "HAM-Attr_Memory_Name"
   Target_en_us "Contact memory"
   Target_fr_fr "Mémoire du contact"
  }
  CustomStringTableItem "{F784FAC56792007C}" {
   Id "HAM-Attr_Memory_Desc"
   Target_en_us "How long, in seconds, an AI keeps looking at a contact it can no longer see. The original game stops after one second: a player only has to duck for a moment for the AI to let go and look elsewhere. Raising it makes the AI keep watching the spot where the contact vanished. A group or a character set to its own value keeps it."
   Target_fr_fr "Durée, en secondes, pendant laquelle une IA continue de regarder un contact qu'elle ne voit plus. Le jeu d'origine s'arrête à une seconde : il suffit qu'un joueur baisse la tête un instant pour que l'IA décroche et reparte regarder ailleurs. Monter la valeur la fait surveiller l'endroit où le contact a disparu. Un groupe ou un personnage réglé à sa propre valeur la conserve."
  }
  CustomStringTableItem "{F784FAC56792007D}" {
   Id "HAM-Attr_MemoryGroup_Desc"
   Target_en_us "How long the group members keep looking at a lost contact, in seconds. Follows the scenario setting until you enter a value of your own; typing the displayed value back restores automatic following."
   Target_fr_fr "Durée pendant laquelle les membres du groupe continuent de regarder un contact perdu, en secondes. Suit le réglage général du scénario tant qu'on ne lui donne pas sa propre valeur ; réécrire la valeur affichée rétablit le suivi automatique."
  }
  CustomStringTableItem "{F784FAC56792007E}" {
   Id "HAM-Attr_MemoryEntity_Desc"
   Target_en_us "How long this character keeps looking at a lost contact, in seconds. Follows the scenario setting until you enter a value of your own; typing the displayed value back restores automatic following."
   Target_fr_fr "Durée pendant laquelle ce personnage continue de regarder un contact perdu, en secondes. Suit le réglage général du scénario tant qu'on ne lui donne pas sa propre valeur ; réécrire la valeur affichée rétablit le suivi automatique."
  }
  CustomStringTableItem "{F784FAC56792007F}" {
   Id "HAM-Attr_Look_Name"
   Target_en_us "Gaze"
   Target_fr_fr "Regard"
  }
  CustomStringTableItem "{F784FAC567920080}" {
   Id "HAM-Val_Look_Hold"
   Target_en_us "Hold gaze"
   Target_fr_fr "Regard tenu"
  }
  CustomStringTableItem "{F784FAC567920081}" {
   Id "HAM-Attr_Look_Desc"
   Target_en_us "Gaze behaviour of every AI on the map, reinforcements included. Automatic: original behaviour. Steady: no more constant scanning, the AI keeps its facing but turns towards a danger it perceives. Focused: it also ignores dangers that are not aimed at it and keeps watching a contact it has just lost. Held gaze: only an enemy it sees or fire aimed at it moves its gaze. A character or a group given its own setting keeps it: this one only applies to those left on Follow the general setting."
   Target_fr_fr "Comportement du regard de toutes les IA de la carte, renforts compris. Automatique : comportement d'origine. Posé : plus de balayage permanent, l'IA garde sa direction mais se tourne vers un danger qu'elle perçoit. Concentré : elle ignore en plus les dangers qui ne la visent pas et continue de surveiller un contact qu'elle vient de perdre. Regard tenu : seuls un ennemi qu'elle voit ou un tir qui la vise déplacent son regard. Un personnage ou un groupe ayant reçu son propre réglage le conserve : celui-ci ne concerne que ceux laissés sur Suivre le réglage général."
  }
  CustomStringTableItem "{F784FAC567920082}" {
   Id "HAM-Attr_LookGroup_Desc"
   Target_en_us "Gaze behaviour of the group members. Automatic: original behaviour. Steady: no more constant scanning, the AI keeps its facing but turns towards a danger it perceives. Focused: it also ignores dangers that are not aimed at it and keeps watching a contact it has just lost. Held gaze: only an enemy it sees or fire aimed at it moves its gaze. Defaults to following the group combat style, which itself falls back to the scenario general setting."
   Target_fr_fr "Comportement du regard des membres du groupe. Automatique : comportement d'origine. Posé : plus de balayage permanent, l'IA garde sa direction mais se tourne vers un danger qu'elle perçoit. Concentré : elle ignore en plus les dangers qui ne la visent pas et continue de surveiller un contact qu'elle vient de perdre. Regard tenu : seuls un ennemi qu'elle voit ou un tir qui la vise déplacent son regard. Par défaut, suit le style de combat du groupe, qui retombe lui-même sur le réglage général du scénario."
  }
  CustomStringTableItem "{F784FAC567920083}" {
   Id "HAM-Attr_LookEntity_Desc"
   Target_en_us "Gaze behaviour of this character. Automatic: original behaviour. Steady: no more constant scanning, the AI keeps its facing but turns towards a danger it perceives. Focused: it also ignores dangers that are not aimed at it and keeps watching a contact it has just lost. Held gaze: only an enemy it sees or fire aimed at it moves its gaze. An immobilised AI holds its gaze whatever this setting says. Defaults to following its group."
   Target_fr_fr "Comportement du regard de ce personnage. Automatique : comportement d'origine. Posé : plus de balayage permanent, l'IA garde sa direction mais se tourne vers un danger qu'elle perçoit. Concentré : elle ignore en plus les dangers qui ne la visent pas et continue de surveiller un contact qu'elle vient de perdre. Regard tenu : seuls un ennemi qu'elle voit ou un tir qui la vise déplacent son regard. Une IA immobilisée tient son regard quel que soit ce réglage. Par défaut, suit le réglage de son groupe."
  }
  CustomStringTableItem "{F784FAC567920084}" {
   Id "HAM-Attr_Attention_Name"
   Target_en_us "Attention range"
   Target_fr_fr "Distance d'attention"
  }
  CustomStringTableItem "{F784FAC567920085}" {
   Id "HAM-Attr_Attention_Desc"
   Target_en_us "Range, in metres, beyond which a noise or an explosion no longer draws an AI's attention. At -1, no limit: original behaviour, a blast at the far end of the village turns every head. Lowering it keeps AI focused on what happens near them, the closest danger winning over the loudest one. No effect on fire aimed at the AI or that has hit it: it always reacts then, whatever the distance."
   Target_fr_fr "Distance, en mètres, au-delà de laquelle un bruit ou une explosion ne détourne plus l'attention d'une IA. À -1, aucune limite : comportement d'origine, une déflagration à l'autre bout du village fait tourner la tête à tout le monde. Baisser la valeur garde les IA concentrées sur ce qui se passe près d'elles, le danger le plus proche l'emportant sur le plus bruyant. Sans effet sur un tir qui vise l'IA ou qui l'a touchée : dans ce cas elle réagit toujours, quelle que soit la distance."
  }
  CustomStringTableItem "{F784FAC567920086}" {
   Id "HAM-Attr_Stance_Desc"
   Target_en_us "Stance applied to every AI on the map, reinforcements included. Automatic: each one decides for itself, crouching as soon as it is alerted, even over long distances, and going prone under fire. Standing, Crouched and Prone lock it permanently. Never prone: standing or crouched, never going to the ground. Standing when alert: upright until engaged, then crouched in cover, the most realistic option. A character or a group given its own stance keeps it: this setting only concerns those left on Follow Scenario Setting."
   Target_fr_fr "Posture appliquée à toutes les IA de la carte, renforts compris. Automatique : chacune décide seule, elle s'accroupit dès qu'elle est alertée, même sur une longue distance, et se couche sous le feu. Debout, Accroupi et Allongé la fixent en permanence. Jamais allongé : debout ou accroupi, sans jamais se mettre au sol. Debout en alerte : debout tant qu'elle n'est pas prise à partie, accroupie à couvert ensuite, le choix le plus réaliste. Un personnage ou un groupe ayant reçu sa propre posture la conserve : ce réglage ne concerne que ceux laissés sur Suivre le réglage général."
  }
  CustomStringTableItem "{F784FAC567920087}" {
   Id "HAM-Attr_Stance_Name"
   Target_en_us "Stance"
   Target_fr_fr "Posture"
  }
  CustomStringTableItem "{F784FAC567920088}" {
   Id "HAM-Attr_StayInVehicleEntity_Desc"
   Target_en_us "This character's vehicle order. Follow scenario setting: his group decides, failing that the scenario. Everyone stays aboard: he no longer dismounts on his own, even in contact. Crew only: he stays only if he is driving or manning a turret. Free disembark: he decides for himself, even if his group or the scenario has set an order."
   Target_fr_fr "Consigne véhicule de ce personnage. Suivre le réglage général : son groupe décide, à défaut le scénario. Tout le monde reste à bord : il ne débarque plus de lui-même, même au contact. Équipage seul : il ne reste que s'il conduit ou sert une tourelle. Débarquement libre : il décide seul, même si son groupe ou le scénario impose une consigne."
  }
  CustomStringTableItem "{F784FAC567920089}" {
   Id "HAM-Attr_StayInVehicleGroup_Desc"
   Target_en_us "Vehicle order for this group's members. Follow scenario setting: the scenario decides, and the group tracks its changes. Everyone stays aboard: nobody dismounts on their own, even in contact. Crew only: driver and gunners stay, passengers dismount. Free disembark: this group decides for itself, even if the scenario has set an order. Reinforcements adopt the order."
   Target_fr_fr "Consigne véhicule des membres du groupe. Suivre le réglage général : le scénario décide, et le groupe suit ses changements. Tout le monde reste à bord : personne ne débarque de lui-même, même au contact. Équipage seul : conducteur et tireurs restent, les passagers débarquent. Débarquement libre : ce groupe décide seul, même si le scénario impose une consigne. Les renforts adoptent la consigne."
  }
  CustomStringTableItem "{F784FAC56792008A}" {
   Id "HAM-Attr_StayInVehicle_Desc"
   Target_en_us "Vehicle order applied to every AI on the map, reinforcements included. Everyone stays aboard: nobody dismounts on their own, even in contact. Crew only: driver and gunners stay, passengers dismount as usual. Disembark orders given in Game Master will not run while an order is in force."
   Target_fr_fr "Consigne véhicule appliquée à toutes les IA, renforts compris. Tout le monde reste à bord : personne ne débarque de lui-même, même au contact. Équipage seul : conducteur et tireurs restent, les passagers débarquent normalement. Les ordres de débarquement donnés en Game Master ne s'exécutent pas tant qu'une consigne tient."
  }
  CustomStringTableItem "{F784FAC56792008B}" {
   Id "HAM-Attr_SuppressedAudible_Desc"
   Target_en_us "Range, in metres, at which AI hear a SUPPRESSED shot. Vanilla value is 100 m. At 0 they never hear it, letting you take out a sentry without alerting the area. Unsuppressed shots stay audible at 500 m. Affects AI hearing only, not what players hear."
   Target_fr_fr "Distance, en mètres, à laquelle les IA entendent un tir SILENCÉ. Valeur d'origine 100 m. À 0 elles ne l'entendent pas du tout, ce qui permet de neutraliser une sentinelle sans alerter le voisinage. Les tirs non silencés restent audibles à 500 m. N'affecte que l'ouïe de l'IA."
  }
  CustomStringTableItem "{F784FAC56792008C}" {
   Id "HAM-Attr_SuppressedAudible_Name"
   Target_en_us "Suppressed Shot Audibility"
   Target_fr_fr "Audibilité des tirs silencés"
  }
  CustomStringTableItem "{F784FAC56792008D}" {
   Id "HAM-Attr_SuppressiveFire_Desc"
   Target_en_us "On by default: the group hoses a position it knows an enemy is firing from, even without seeing him. Only triggers between 30 and 800 metres, on recent information, and never with a friendly in the beaten zone. Disabled, the group only shoots what it can see, quieter but no longer pinning the enemy down."
   Target_fr_fr "Activé par défaut : le groupe arrose une position d'où il sait qu'un ennemi tire, même sans le voir. Ne se déclenche qu'entre 30 et 800 mètres, sur une information récente, et jamais si un allié est dans la zone visée. Désactivé, le groupe ne tire que sur ce qu'il voit, plus discret mais il ne fixe plus l'ennemi."
  }
  CustomStringTableItem "{F784FAC56792008E}" {
   Id "HAM-Attr_SuppressiveFire_Name"
   Target_en_us "Suppressive Fire"
   Target_fr_fr "Tir de suppression"
  }
  CustomStringTableItem "{F784FAC56792008F}" {
   Id "HAM-Attr_ThreatenedPerceptionGroup_Desc"
   Target_en_us "This group's eyesight while under fire. Follows the scenario setting until you enter a value of its own. Vanilla crushes a suppressed AI's perception to roughly a third; towards 8 that penalty is cancelled. Sight only."
   Target_fr_fr "Vue des membres du groupe sous le feu. Suit le réglage général tant qu'aucune valeur propre n'est saisie. Le jeu d'origine écrase la perception d'une IA suppressée à environ un tiers ; vers 8 l'écrasement est annulé. Ne touche que la vue."
  }
  CustomStringTableItem "{F784FAC567920090}" {
   Id "HAM-Attr_ThreatenedPerception_Desc"
   Target_en_us "AI eyesight while under fire. Vanilla crushes their perception to roughly a third: they go nearly blind while being shot at. At 1 nothing changes, towards 8 the penalty is cancelled. Sight only: taking cover and suppression reactions stay vanilla."
   Target_fr_fr "Vue des IA sous le feu. Le jeu d'origine écrase leur perception à environ un tiers : elles deviennent quasi aveugles tant qu'on leur tire dessus. À 1 rien ne change, vers 8 l'écrasement est annulé. Ne touche que la vue : mise à couvert et réaction à la suppression restent d'origine."
  }
  CustomStringTableItem "{F784FAC567920091}" {
   Id "HAM-Attr_ThreatenedPerception_Name"
   Target_en_us "Perception Under Fire"
   Target_fr_fr "Perception sous le feu"
  }
  CustomStringTableItem "{F784FAC567920092}" {
   Id "HAM-Attr_VehicleFuelScale_Desc"
   Target_en_us "How fast THIS vehicle's tank drains, whoever is driving. It overrides both the group setting and the scenario setting, so it applies to a player vehicle too. At 0 it consumes nothing at all. Follows the group or the scenario until you enter a value of its own. Session order, not kept across a restart."
   Target_fr_fr "Vitesse à laquelle se vide le réservoir de CE véhicule, quel que soit son conducteur. Elle l'emporte sur le réglage du groupe comme sur celui du scénario, et vaut donc aussi pour un véhicule de joueur. À 0 il ne consomme plus rien. Suit le groupe ou le scénario tant qu'aucune valeur propre n'est saisie. Consigne de partie, non conservée au redémarrage."
  }
  CustomStringTableItem "{F784FAC567920093}" {
   Id "HAM-Attr_VehicleFuel_Desc"
   Target_en_us "Unticked, THIS vehicle's tank stops draining, whoever is driving: it overrides both the group setting and the scenario setting, so it applies to a player vehicle too. Useful for a liaison helicopter or a convoy that has to go the distance. Session order, not kept across a restart."
   Target_fr_fr "Décochée, le réservoir de CE véhicule ne se vide plus, quel que soit son conducteur : elle l'emporte sur le réglage du groupe comme sur celui du scénario, et vaut donc aussi pour un véhicule de joueur. Utile pour un hélicoptère de liaison ou un convoi qui doit tenir la distance. Consigne de partie, non conservée au redémarrage."
  }
  CustomStringTableItem "{F784FAC567920094}" {
   Id "HAM-Attr_VehicleFuel_Name"
   Target_en_us "Vehicle Fuel Consumption"
   Target_fr_fr "Consommation du véhicule"
  }
  CustomStringTableItem "{F784FAC567920095}" {
   Id "HAM-Attr_VehicleNavGroup_Desc"
   Target_en_us "How strongly vehicles driven by this group are drawn to roads. Follow scenario setting: the scenario decides, and the group tracks its changes. Any other value takes over for this group alone: a convoy tied to the road network while a patrol closes in cross-country. Pushed to the vehicle as soon as one of its drivers takes the seat."
   Target_fr_fr "Attirance pour les routes des véhicules conduits par ce groupe. Suivre le réglage général : le scénario décide, et le groupe suit ses changements. Toute autre valeur l'emporte pour ce groupe seul : un convoi cloué au réseau routier pendant qu'une patrouille approche en hors-piste. Poussé au véhicule dès qu'un conducteur du groupe prend le poste."
  }
  CustomStringTableItem "{F784FAC567920096}" {
   Id "HAM-Attr_VehicleNav_Desc"
   Target_en_us "How strongly AI-driven vehicles are drawn to each type of ground. Road network only: off-road is reserved for dead ends. Roads preferred (default): roads are favoured, off-road stays on the table. Dirt tracks, Avoid asphalt, Off-road only and Free shift the balance towards cross-country. Pushed to the vehicle as soon as an AI takes the driver seat."
   Target_fr_fr "Attirance des véhicules conduits par l'IA pour chaque type de sol. Réseau routier seulement : le hors-piste est réservé aux impasses. Routes privilégiées (défaut) : la route est préférée, le hors-piste reste envisagé. Pistes, Éviter le bitume, Hors-piste seulement et Libre déplacent le curseur vers le tout-terrain. Poussé au véhicule dès qu'un conducteur IA prend le poste."
  }
  CustomStringTableItem "{F784FAC567920097}" {
   Id "HAM-Attr_VehicleNav_Name"
   Target_en_us "Vehicle Navigation"
   Target_fr_fr "Navigation véhicule"
  }
  CustomStringTableItem "{F784FAC567920098}" {
   Id "HAM-Attr_VehicleSpeed_Desc"
   Target_en_us "Cruise speed of THIS vehicle when an AI is driving, in km/h. Takes priority over both the driving group's setting and the scenario setting. Follows the scenario until you enter a value of its own. At -1, the vanilla speed applies. Immediate if an AI is at the wheel, no effect on a player driver. Session order, not kept across a restart."
   Target_fr_fr "Vitesse de croisière de CE véhicule quand une IA le conduit, en km/h. Prioritaire sur le réglage du groupe conducteur et sur celui du scénario. Suit le scénario tant qu'aucune valeur propre n'est saisie. À -1, la vitesse d'origine s'applique. Immédiat si une IA est au volant, sans effet sur un conducteur joueur. Consigne de partie, non conservée au redémarrage."
  }
  CustomStringTableItem "{F784FAC567920099}" {
   Id "HAM-Attr_VehicleSpeed_Name"
   Target_en_us "Vehicle Speed"
   Target_fr_fr "Vitesse du véhicule"
  }
  CustomStringTableItem "{F784FAC56792009A}" {
   Id "HAM-Attr_WaypointCompletion_Desc"
   Target_en_us "Who has to reach this waypoint's radius for it to trigger and complete. Any member (the mod default): the first to arrive is enough, and for Get In or Get Out the move starts as soon as one member enters the radius. Group leader: only the leader counts. Whole group: waits for the last member."
   Target_fr_fr "Qui doit avoir atteint le rayon de ce waypoint pour le déclencher et l'accomplir. N'importe quel membre (défaut du mod) : le premier arrivé suffit, et pour Monter ou Débarquer la manœuvre commence dès qu'un membre entre dans le rayon. Le chef du groupe : seul le chef compte. Tout le groupe : attend le dernier membre."
  }
  CustomStringTableItem "{F784FAC56792009B}" {
   Id "HAM-Attr_WaypointCompletion_Name"
   Target_en_us "Waypoint Completion"
   Target_fr_fr "Complétion du waypoint"
  }
  CustomStringTableItem "{F784FAC56792009C}" {
   Id "HAM-Attr_WaypointRadius_Desc"
   Target_en_us "Working radius of the selected waypoint, in metres: the area a defending group holds, or the radius of a patrol. The AI leash follows at once, halo included. Applies to the selected waypoint only."
   Target_fr_fr "Rayon d'action du waypoint sélectionné, en mètres : la zone qu'un groupe en défense tient, ou le rayon d'une patrouille. La laisse de l'IA suit immédiatement, halo compris. S'applique au waypoint sélectionné seulement."
  }
  CustomStringTableItem "{F784FAC56792009D}" {
   Id "HAM-Attr_WaypointRadius_Name"
   Target_en_us "Area Radius"
   Target_fr_fr "Rayon de zone"
  }
  CustomStringTableItem "{F784FAC56792009E}" {
   Id "HAM-Attr_ZoneFireMode_Desc"
   Target_en_us "Fire order carried by THIS defence area, for any group holding it. Follow group settings (default): the area imposes nothing. Fire at will: free fire inside the area, whatever ranges are set. Return fire only: only at whoever aims at them or shoots at them. Hold fire: observes and never shoots. Delete the area and the group falls back on its own settings."
   Target_fr_fr "Consigne de feu portée par CETTE zone de défense, pour tout groupe qui la tient. Suivre les réglages du groupe (défaut) : la zone n'impose rien. Tir à vue : feu libre dans la zone, quelles que soient les distances réglées. Tir sur riposte seulement : uniquement sur qui le vise ou lui tire dessus. Halte au feu : observe sans jamais tirer. La zone supprimée, le groupe reprend ses propres réglages."
  }
  CustomStringTableItem "{F784FAC56792009F}" {
   Id "HAM-Attr_ZoneFireMode_Name"
   Target_en_us "Area Fire Discipline"
   Target_fr_fr "Discipline de feu de la zone"
  }
  CustomStringTableItem "{F784FAC5679200A0}" {
   Id "HAM-Attr_ZoneStyle_Desc"
   Target_en_us "Combat style imposed by THIS defence area, for any group holding it. Follow group setting (default): the area imposes nothing. Any other choice overrides the group's style for as long as the area exists: formation, spacing, use of cover, aggression. Delete the area and the group falls back on its own style."
   Target_fr_fr "Style de combat imposé par CETTE zone de défense, pour tout groupe qui la tient. Suivre le réglage du groupe (défaut) : la zone n'impose rien. Tout autre choix l'emporte sur le style du groupe tant que la zone existe : formation, espacement, usage du couvert, agressivité. La zone supprimée, le groupe reprend son propre style."
  }
  CustomStringTableItem "{F784FAC5679200A1}" {
   Id "HAM-Attr_ZoneStyle_Name"
   Target_en_us "Area Combat Style"
   Target_fr_fr "Style de combat de la zone"
  }
  CustomStringTableItem "{F784FAC5679200A2}" {
   Id "HAM-Cat_Behavior"
   Target_en_us "Behaviour"
   Target_fr_fr "Comportement"
  }
  CustomStringTableItem "{F784FAC5679200A3}" {
   Id "HAM-Cat_Main"
   Target_en_us "AI"
   Target_fr_fr "IA"
  }
  CustomStringTableItem "{F784FAC5679200A4}" {
   Id "HAM-Cat_Orders"
   Target_en_us "Orders"
   Target_fr_fr "Consignes"
  }
  CustomStringTableItem "{F784FAC5679200A5}" {
   Id "HAM-Cat_Skills"
   Target_en_us "Skills"
   Target_fr_fr "Aptitudes"
  }
  CustomStringTableItem "{F784FAC5679200A6}" {
   Id "HAM-Label_Immobilize"
   Target_en_us "Immobilize"
   Target_fr_fr "Immobiliser"
  }
  CustomStringTableItem "{F784FAC5679200A7}" {
   Id "HAM-Label_StayInVehicle"
   Target_en_us "Stay In Vehicle"
   Target_fr_fr "Rester en véhicule"
  }
  CustomStringTableItem "{F784FAC5679200A8}" {
   Id "HAM-Val_Cover_First"
   Target_en_us "Force: Cover First (Vanilla)"
   Target_fr_fr "Forcer : couvert d'abord (jeu d'origine)"
  }
  CustomStringTableItem "{F784FAC5679200A9}" {
   Id "HAM-Val_Cover_NotRequired"
   Target_en_us "Advance In The Open"
   Target_fr_fr "Progresser à découvert"
  }
  CustomStringTableItem "{F784FAC5679200AA}" {
   Id "HAM-Val_Cover_Required"
   Target_en_us "Cover Required"
   Target_fr_fr "Exiger un couvert"
  }
  CustomStringTableItem "{F784FAC5679200AB}" {
   Id "HAM-Val_Cover_ReturnFire"
   Target_en_us "Force: Return Fire Immediately"
   Target_fr_fr "Forcer : riposte immédiate"
  }
  CustomStringTableItem "{F784FAC5679200AC}" {
   Id "HAM-Val_Default_NoOverride"
   Target_en_us "Default (No Override)"
   Target_fr_fr "Défaut (ne rien imposer)"
  }
  CustomStringTableItem "{F784FAC5679200AD}" {
   Id "HAM-Val_Default_Vanilla"
   Target_en_us "Default (Vanilla Behaviour)"
   Target_fr_fr "Défaut (comportement d'origine)"
  }
  CustomStringTableItem "{F784FAC5679200AE}" {
   Id "HAM-Val_Default_Vanilla_Short"
   Target_en_us "Default (Vanilla)"
   Target_fr_fr "Défaut (jeu d'origine)"
  }
  CustomStringTableItem "{F784FAC5679200AF}" {
   Id "HAM-Val_Exit_Free_Override"
   Target_en_us "Free Disembark (Overrides Scenario)"
   Target_fr_fr "Débarquement libre (ignore le réglage général)"
  }
  CustomStringTableItem "{F784FAC5679200B0}" {
   Id "HAM-Val_Exit_Free_Vanilla"
   Target_en_us "Free Disembark (Vanilla)"
   Target_fr_fr "Débarquement libre (jeu d'origine)"
  }
  CustomStringTableItem "{F784FAC5679200B1}" {
   Id "HAM-Val_Fire_AtWill"
   Target_en_us "Fire At Will"
   Target_fr_fr "Tir à vue"
  }
  CustomStringTableItem "{F784FAC5679200B2}" {
   Id "HAM-Val_Fire_Hold"
   Target_en_us "Hold Fire"
   Target_fr_fr "Halte au feu"
  }
  CustomStringTableItem "{F784FAC5679200B3}" {
   Id "HAM-Val_Fire_ReturnOnly"
   Target_en_us "Return Fire Only"
   Target_fr_fr "Tir sur riposte seulement"
  }
  CustomStringTableItem "{F784FAC5679200B4}" {
   Id "HAM-Val_FollowGlobal"
   Target_en_us "Follow Global Setting"
   Target_fr_fr "Suivre le réglage global"
  }
  CustomStringTableItem "{F784FAC5679200B5}" {
   Id "HAM-Val_FollowGroup"
   Target_en_us "Follow Group Setting"
   Target_fr_fr "Suivre le réglage du groupe"
  }
  CustomStringTableItem "{F784FAC5679200B6}" {
   Id "HAM-Val_FollowGroupSettings"
   Target_en_us "Follow Group Settings"
   Target_fr_fr "Suivre les réglages du groupe"
  }
  CustomStringTableItem "{F784FAC5679200B7}" {
   Id "HAM-Val_FollowScenario"
   Target_en_us "Follow Scenario Setting"
   Target_fr_fr "Suivre le réglage général"
  }
  CustomStringTableItem "{F784FAC5679200B8}" {
   Id "HAM-Val_Form_Column"
   Target_en_us "Column"
   Target_fr_fr "Colonne"
  }
  CustomStringTableItem "{F784FAC5679200B9}" {
   Id "HAM-Val_Form_Line"
   Target_en_us "Line"
   Target_fr_fr "Ligne"
  }
  CustomStringTableItem "{F784FAC5679200BA}" {
   Id "HAM-Val_Form_StaggeredFile"
   Target_en_us "Staggered File"
   Target_fr_fr "File décalée"
  }
  CustomStringTableItem "{F784FAC5679200BB}" {
   Id "HAM-Val_Form_Wedge"
   Target_en_us "Wedge"
   Target_fr_fr "Coin (Wedge)"
  }
  CustomStringTableItem "{F784FAC5679200BC}" {
   Id "HAM-Val_FromGlobal"
   Target_en_us "From Global Setting"
   Target_fr_fr "Selon le réglage global"
  }
  CustomStringTableItem "{F784FAC5679200BD}" {
   Id "HAM-Val_FromStyle"
   Target_en_us "From Combat Style"
   Target_fr_fr "Selon le style"
  }
  CustomStringTableItem "{F784FAC5679200BE}" {
   Id "HAM-Val_Mag_Consume"
   Target_en_us "Consumes Magazines"
   Target_fr_fr "Consomme ses chargeurs"
  }
  CustomStringTableItem "{F784FAC5679200BF}" {
   Id "HAM-Val_Mag_Unlimited"
   Target_en_us "Unlimited Magazines"
   Target_fr_fr "Chargeurs illimités"
  }
  CustomStringTableItem "{F784FAC5679200C0}" {
   Id "HAM-Val_Nav_AvoidAsphalt"
   Target_en_us "Avoid Asphalt"
   Target_fr_fr "Éviter le bitume"
  }
  CustomStringTableItem "{F784FAC5679200C1}" {
   Id "HAM-Val_Nav_AvoidRoads"
   Target_en_us "Avoid Roads"
   Target_fr_fr "Éviter les routes"
  }
  CustomStringTableItem "{F784FAC5679200C2}" {
   Id "HAM-Val_Nav_Balanced"
   Target_en_us "Balanced"
   Target_fr_fr "Équilibré"
  }
  CustomStringTableItem "{F784FAC5679200C3}" {
   Id "HAM-Val_Nav_Balanced_Default"
   Target_en_us "Balanced (Default)"
   Target_fr_fr "Équilibré (défaut)"
  }
  CustomStringTableItem "{F784FAC5679200C4}" {
   Id "HAM-Val_Nav_DirtPreferred"
   Target_en_us "Dirt Tracks Preferred"
   Target_fr_fr "Pistes de préférence"
  }
  CustomStringTableItem "{F784FAC5679200C5}" {
   Id "HAM-Val_Nav_Free"
   Target_en_us "Free"
   Target_fr_fr "Libre"
  }
  CustomStringTableItem "{F784FAC5679200C6}" {
   Id "HAM-Val_Nav_NoRoads"
   Target_en_us "Roads Forbidden"
   Target_fr_fr "Routes interdites"
  }
  CustomStringTableItem "{F784FAC5679200C7}" {
   Id "HAM-Val_Nav_OffRoadOnly"
   Target_en_us "Off-Road Only"
   Target_fr_fr "Hors-piste seulement"
  }
  CustomStringTableItem "{F784FAC5679200C8}" {
   Id "HAM-Val_Nav_RoadsOnly"
   Target_en_us "Road Network Only"
   Target_fr_fr "Réseau routier seulement"
  }
  CustomStringTableItem "{F784FAC5679200C9}" {
   Id "HAM-Val_Nav_RoadsPreferred"
   Target_en_us "Roads Preferred"
   Target_fr_fr "Routes privilégiées"
  }
  CustomStringTableItem "{F784FAC5679200CA}" {
   Id "HAM-Val_Nav_RoadsPreferred_Default"
   Target_en_us "Roads Preferred (Default)"
   Target_fr_fr "Routes privilégiées (défaut)"
  }
  CustomStringTableItem "{F784FAC5679200CB}" {
   Id "HAM-Val_Nav_Trails"
   Target_en_us "Trails And Paths"
   Target_fr_fr "Sentiers et chemins"
  }
  CustomStringTableItem "{F784FAC5679200CC}" {
   Id "HAM-Val_PrefabDefault"
   Target_en_us "Prefab Default"
   Target_fr_fr "Défaut du prefab"
  }
  CustomStringTableItem "{F784FAC5679200CD}" {
   Id "HAM-Val_Skill_Cylon"
   Target_en_us "Cylon (Perfect Aim)"
   Target_fr_fr "Cylon (tir parfait)"
  }
  CustomStringTableItem "{F784FAC5679200CE}" {
   Id "HAM-Val_Skill_Expert"
   Target_en_us "Expert"
   Target_fr_fr "Expert"
  }
  CustomStringTableItem "{F784FAC5679200CF}" {
   Id "HAM-Val_Skill_Novice"
   Target_en_us "Novice"
   Target_fr_fr "Débutant"
  }
  CustomStringTableItem "{F784FAC5679200D0}" {
   Id "HAM-Val_Skill_Regular"
   Target_en_us "Regular"
   Target_fr_fr "Régulier"
  }
  CustomStringTableItem "{F784FAC5679200D1}" {
   Id "HAM-Val_Skill_Rookie"
   Target_en_us "Rookie"
   Target_fr_fr "Bleu"
  }
  CustomStringTableItem "{F784FAC5679200D2}" {
   Id "HAM-Val_Skill_Veteran"
   Target_en_us "Veteran"
   Target_fr_fr "Vétéran"
  }
  CustomStringTableItem "{F784FAC5679200D3}" {
   Id "HAM-Val_Stance_AlertStanding"
   Target_en_us "Standing When Alert"
   Target_fr_fr "Debout en alerte"
  }
  CustomStringTableItem "{F784FAC5679200D4}" {
   Id "HAM-Val_Stance_Auto"
   Target_en_us "Automatic (Vanilla)"
   Target_fr_fr "Automatique (jeu d'origine)"
  }
  CustomStringTableItem "{F784FAC5679200D5}" {
   Id "HAM-Val_Stance_Crouch"
   Target_en_us "Crouched"
   Target_fr_fr "Accroupi"
  }
  CustomStringTableItem "{F784FAC5679200D6}" {
   Id "HAM-Val_Stance_NeverProne"
   Target_en_us "Never Prone"
   Target_fr_fr "Jamais allongé"
  }
  CustomStringTableItem "{F784FAC5679200D7}" {
   Id "HAM-Val_Stance_Prone"
   Target_en_us "Prone"
   Target_fr_fr "Allongé"
  }
  CustomStringTableItem "{F784FAC5679200D8}" {
   Id "HAM-Val_Stance_Stand"
   Target_en_us "Standing"
   Target_fr_fr "Debout"
  }
  CustomStringTableItem "{F784FAC5679200D9}" {
   Id "HAM-Val_Stay_All"
   Target_en_us "Everyone Stays Aboard"
   Target_fr_fr "Tout le monde reste à bord"
  }
  CustomStringTableItem "{F784FAC5679200DA}" {
   Id "HAM-Val_Stay_Crew"
   Target_en_us "Crew Only (Driver And Turrets)"
   Target_fr_fr "Équipage seul (conduite et tourelles)"
  }
  CustomStringTableItem "{F784FAC5679200DB}" {
   Id "HAM-Val_Style_CQBDef"
   Target_en_us "CQB Defensive"
   Target_fr_fr "CQB défensif"
  }
  CustomStringTableItem "{F784FAC5679200DC}" {
   Id "HAM-Val_Style_CQBDef_Long"
   Target_en_us "CQB Defensive (Holds A Building)"
   Target_fr_fr "CQB défensif (tient un bâtiment)"
  }
  CustomStringTableItem "{F784FAC5679200DD}" {
   Id "HAM-Val_Style_CQBOff"
   Target_en_us "CQB Offensive"
   Target_fr_fr "CQB offensif"
  }
  CustomStringTableItem "{F784FAC5679200DE}" {
   Id "HAM-Val_Style_CQBOff_Long"
   Target_en_us "CQB Offensive (Building Assault)"
   Target_fr_fr "CQB offensif (assaut de bâtiment)"
  }
  CustomStringTableItem "{F784FAC5679200DF}" {
   Id "HAM-Val_Style_Defensive"
   Target_en_us "Defensive"
   Target_fr_fr "Défensif"
  }
  CustomStringTableItem "{F784FAC5679200E0}" {
   Id "HAM-Val_Style_Defensive_Long"
   Target_en_us "Defensive (Wedge, Holds Position)"
   Target_fr_fr "Défensif (binômes en coin, tiennent leur position)"
  }
  CustomStringTableItem "{F784FAC5679200E1}" {
   Id "HAM-Val_Style_Mechanized_Long"
   Target_en_us "Mechanized (Column)"
   Target_fr_fr "Mécanisé (binômes en colonne)"
  }
  CustomStringTableItem "{F784FAC5679200E2}" {
   Id "HAM-Val_Style_Offensive"
   Target_en_us "Offensive"
   Target_fr_fr "Offensif"
  }
  CustomStringTableItem "{F784FAC5679200E3}" {
   Id "HAM-Val_Style_Offensive_Long"
   Target_en_us "Offensive (Wide Spacing, Pushes In The Open)"
   Target_fr_fr "Offensif (binômes espacés, pousse à découvert)"
  }
  CustomStringTableItem "{F784FAC5679200E4}" {
   Id "HAM-Val_Style_Urban"
   Target_en_us "Urban"
   Target_fr_fr "Urbain"
  }
  CustomStringTableItem "{F784FAC5679200E5}" {
   Id "HAM-Val_Style_Urban_Long"
   Target_en_us "Urban (Staggered File, Corners Covered)"
   Target_fr_fr "Urbain (file décalée, angles couverts)"
  }
  CustomStringTableItem "{F784FAC5679200E6}" {
   Id "HAM-Val_Wp_AnyMember"
   Target_en_us "Any Member"
   Target_fr_fr "N'importe quel membre"
  }
  CustomStringTableItem "{F784FAC5679200E7}" {
   Id "HAM-Val_Wp_Leader"
   Target_en_us "Group Leader"
   Target_fr_fr "Le chef du groupe"
  }
  CustomStringTableItem "{F784FAC5679200E8}" {
   Id "HAM-Val_Wp_WholeGroup"
   Target_en_us "Whole Group"
   Target_fr_fr "Tout le groupe"
  }
  CustomStringTableItem "{F784FAC5679200E9}" {
   Id "HAM-Action_HolsterWeapon_Desc"
   Target_en_us "Holsters the weapon until the next engagement, then hands the AI back its usual carry setting. Only shown while the weapon is out."
   Target_fr_fr "Range l'arme jusqu'au prochain engagement, puis rend à l'IA son réglage de port habituel. N'apparaît que si l'arme est sortie."
  }
  CustomStringTableItem "{F784FAC5679200EA}" {
   Id "HAM-Action_HolsterWeapon_Name"
   Target_en_us "Holster Weapon"
   Target_fr_fr "Ranger l'arme"
  }
  CustomStringTableItem "{F784FAC5679200EB}" {
   Id "HAM-Attr_WeaponEntity_Desc"
   Target_en_us "How this character carries its weapon. Follow scenario setting: its group decides, otherwise the scenario. Automatic: original behaviour. Engagement: weapon out only against an enemy target. Alert: weapon out while the AI remains alert. Kept out: it no longer holsters after its first engagement."
   Target_fr_fr "Port de l'arme de ce personnage. Suivre le réglage général : son groupe décide, sinon le scénario. Automatique : comportement d'origine. Engagement : arme sortie seulement face à une cible ennemie. Alerte : arme sortie tant que l'IA reste en alerte. Maintenue : elle ne la range plus après son premier engagement."
  }
  CustomStringTableItem "{F784FAC5679200EC}" {
   Id "HAM-Attr_WeaponGroup_Desc"
   Target_en_us "How this group's members carry their weapons. Follow scenario setting: the scenario decides. Automatic: original behaviour. Engagement: weapon out only against an enemy target. Alert: weapon out while the AI remains alert. Kept out: they no longer holster after their first engagement. A character with its own setting keeps it."
   Target_fr_fr "Port de l'arme des membres du groupe. Suivre le réglage général : le scénario décide. Automatique : comportement d'origine. Engagement : arme sortie seulement face à une cible ennemie. Alerte : arme sortie tant que l'IA reste en alerte. Maintenue : elle ne la range plus après son premier engagement. Un personnage ayant son propre réglage le conserve."
  }
  CustomStringTableItem "{F784FAC5679200ED}" {
   Id "HAM-Attr_Weapon_Desc"
   Target_en_us "How every AI on the map carries its weapon, reinforcements included. Automatic: original behaviour. Engagement: weapon out only against an enemy target. Alert: weapon out while the AI remains alert. Kept out: it no longer holsters after its first engagement. A group or character with its own setting keeps it."
   Target_fr_fr "Port de l'arme appliqué à toutes les IA de la carte, renforts compris. Automatique : comportement d'origine. Engagement : arme sortie seulement face à une cible ennemie. Alerte : arme sortie tant que l'IA reste en alerte. Maintenue : elle ne la range plus après son premier engagement. Un groupe ou un personnage ayant son propre réglage le conserve."
  }
  CustomStringTableItem "{F784FAC5679200EE}" {
   Id "HAM-Attr_Weapon_Name"
   Target_en_us "Weapon Carry"
   Target_fr_fr "Port de l'arme"
  }
  CustomStringTableItem "{F784FAC5679200EF}" {
   Id "HAM-Val_Weapon_Alert"
   Target_en_us "While Alert"
   Target_fr_fr "Pendant l'alerte"
  }
  CustomStringTableItem "{F784FAC5679200F0}" {
   Id "HAM-Val_Weapon_Automatic"
   Target_en_us "Automatic (Vanilla)"
   Target_fr_fr "Automatique (jeu d'origine)"
  }
  CustomStringTableItem "{F784FAC5679200F1}" {
   Id "HAM-Val_Weapon_Engagement"
   Target_en_us "Engagement Only"
   Target_fr_fr "Uniquement pendant l'engagement"
  }
  CustomStringTableItem "{F784FAC5679200F2}" {
   Id "HAM-Val_Weapon_Sticky"
   Target_en_us "Keep Out After Engagement"
   Target_fr_fr "Sortie maintenue après engagement"
  }
  CustomStringTableItem "{F784FAC5679200F3}" {
   Id "HAM-Action_DrawWeapon_Desc"
   Target_en_us "Draws the weapon and keeps it out. If the AI carry setting would holster it again, the AI switches to free weapon. Only shown while the weapon is holstered."
   Target_fr_fr "Sort l'arme et la garde sortie. Si le réglage de port de l'IA la rangerait de nouveau, l'IA passe en arme libre. N'apparaît que si l'arme est rangée."
  }
  CustomStringTableItem "{F784FAC5679200F4}" {
   Id "HAM-Action_DrawWeapon_Name"
   Target_en_us "Draw Weapon"
   Target_fr_fr "Sortir l'arme"
  }
  CustomStringTableItem "{F784FAC5679200F5}" {
   Id "HAM-Label_FireMode"
   Target_en_us "Fire Mode"
   Target_fr_fr "Mode de tir"
  }
  CustomStringTableItem "{F784FAC5679200F6}" {
   Id "HAM-Val_FireMode_Auto"
   Target_en_us "Autonomous"
   Target_fr_fr "Autonome"
  }
  CustomStringTableItem "{F784FAC5679200F7}" {
   Id "HAM-Val_FireMode_Semi"
   Target_en_us "Single Shot"
   Target_fr_fr "Coup par coup"
  }
  CustomStringTableItem "{F784FAC5679200F8}" {
   Id "HAM-Val_FireMode_Burst"
   Target_en_us "Burst"
   Target_fr_fr "Rafale"
  }
  CustomStringTableItem "{F784FAC5679200F9}" {
   Id "HAM-Val_FireMode_Full"
   Target_en_us "Full Auto"
   Target_fr_fr "Full auto"
  }
  CustomStringTableItem "{F784FAC5679200FA}" {
   Id "HAM-Attr_FireMode_Desc"
   Target_en_us "Fire mode of every AI. Autonomous keeps the original behaviour. The other values force the weapon selector, whenever the weapon has that mode: a machine gun stays on burst. A group or a character with its own setting keeps it."
   Target_fr_fr "Mode de tir de toutes les IA. Autonome laisse le comportement d'origine. Les autres valeurs imposent le sélecteur de l'arme, quand l'arme possède ce mode : une mitrailleuse reste en rafale. Un groupe ou un personnage ayant son propre réglage le conserve."
  }
  CustomStringTableItem "{F784FAC5679200FB}" {
   Id "HAM-Attr_FireModeGroup_Desc"
   Target_en_us "Fire mode of the group members. Follow General Setting lets the scenario decide. The other values force the weapon selector, whenever the weapon has that mode: a machine gun stays on burst. Reinforcements joining the group adopt the setting."
   Target_fr_fr "Mode de tir des membres du groupe. Suivre le réglage général laisse le scénario décider. Les autres valeurs imposent le sélecteur de l'arme, quand l'arme possède ce mode : une mitrailleuse reste en rafale. Les renforts rejoignant le groupe adoptent le réglage."
  }
  CustomStringTableItem "{F784FAC5679200FC}" {
   Id "HAM-Attr_ReconDrones_Desc"
   Target_en_us "AI operators launch reconnaissance drones that spot enemies and report them to friendly groups within the contact sharing range."
   Target_fr_fr "Des opérateurs IA lancent des drones de reconnaissance qui repèrent les ennemis et les signalent aux groupes amis situés dans la portée de partage des contacts."
  }
  CustomStringTableItem "{F784FAC5679200FD}" {
   Id "HAM-Attr_ReconDrones_Name"
   Target_en_us "AI Reconnaissance Drones"
   Target_fr_fr "Drones de reconnaissance IA"
  }
  CustomStringTableItem "{F784FAC5679200FE}" {
   Id "HAM-Attr_BombingDrones_Desc"
   Target_en_us "Reconnaissance drones may drop a grenade on a spotted target. Only available when AI reconnaissance drones are enabled."
   Target_fr_fr "Les drones de reconnaissance peuvent larguer une grenade sur une cible repérée. Disponible uniquement si les drones de reconnaissance IA sont activés."
  }
  CustomStringTableItem "{F784FAC5679200FF}" {
   Id "HAM-Attr_BombingDrones_Name"
   Target_en_us "Bombing Drones"
   Target_fr_fr "Drones de bombardement"
  }
  CustomStringTableItem "{F784FAC567920100}" {
   Id "HAM-Attr_ReconDronesMax_Desc"
   Target_en_us "Maximum number of AI reconnaissance drones in flight at the same time."
   Target_fr_fr "Nombre maximal de drones de reconnaissance IA en vol en même temps."
  }
  CustomStringTableItem "{F784FAC567920101}" {
   Id "HAM-Attr_ReconDronesMax_Name"
   Target_en_us "Maximum Drones"
   Target_fr_fr "Nombre maximal de drones"
  }
  CustomStringTableItem "{F784FAC567920102}" {
   Id "HAM-Attr_ReconDronesInterval_Desc"
   Target_en_us "Minimum delay between two reconnaissance drones, in minutes. It starts when the previous flight ends, so there is always a gap with no drone in the air."
   Target_fr_fr "Délai minimal entre deux drones de reconnaissance, en minutes. Il court à partir de la fin du vol précédent : il y a donc toujours une période sans drone en l'air."
  }
  CustomStringTableItem "{F784FAC567920103}" {
   Id "HAM-Attr_ReconDronesInterval_Name"
   Target_en_us "Interval Between Drones"
   Target_fr_fr "Intervalle entre les drones"
  }
  CustomStringTableItem "{F784FAC567920104}" {
   Id "HAM-Attr_ReconDronesAlert_Desc"
   Target_en_us "Number of friendly groups alerted by each drone contact (the ones closest to the contact). Also the number of patrols sent to search the spot."
   Target_fr_fr "Nombre de groupes amis alertés par chaque contact de drone (les plus proches du contact). C'est aussi le nombre de patrouilles envoyées fouiller l'endroit."
  }
  CustomStringTableItem "{F784FAC567920105}" {
   Id "HAM-Attr_ReconDronesAlert_Name"
   Target_en_us "Groups Alerted per Contact"
   Target_fr_fr "Groupes alertés par contact"
  }
  CustomStringTableItem "{F784FAC567920106}" {
   Id "HAM_HoldBreath_Action"
   Target_en_us "Hold breath"
   Target_fr_fr "Retenir son souffle"
  }
  CustomStringTableItem "{F784FAC567920107}" {
   Id "HAM-Action_MoveFormation_Desc"
   Target_en_us "Sets this group's movement formation. Follow scenario setting leaves the decision to the scenario. Wedge, line, column or staggered file apply to this group."
   Target_fr_fr "Impose la formation de déplacement du groupe. Suivre le réglage général laisse le scénario décider. Coin, ligne, colonne ou file décalée s'appliquent à ce groupe."
  }
  CustomStringTableItem "{F784FAC567920108}" {
   Id "HAM-Attr_MoveFormationGroup_Desc"
   Target_en_us "Movement formation of this group. Follow scenario setting: the scenario decides. Wedge, line, column or staggered file take over for this group. Reinforcements joining it adopt the setting."
   Target_fr_fr "Formation de déplacement de ce groupe. Suivre le réglage général : le scénario décide. Coin, ligne, colonne ou file décalée l'emportent pour ce groupe. Les renforts qui le rejoignent adoptent le réglage."
  }
  CustomStringTableItem "{F784FAC567920109}" {
   Id "HAM-Attr_MoveFormation_Desc"
   Target_en_us "Movement formation of every AI on the map. From combat style: whatever the style calls for. Wedge: arcs of fire spread around the team. Line: wide front. Column: single file. Staggered file: soldiers alternating either side, for built-up areas. A group with its own setting keeps it."
   Target_fr_fr "Formation de déplacement de toutes les IA de la carte. Selon le style : celle prévue par le style de combat. Coin : secteurs de tir répartis. Ligne : front large. Colonne : file simple. File décalée : soldats alternés, pour l'urbain. Un groupe ayant son propre réglage le conserve."
  }
  CustomStringTableItem "{F784FAC56792010A}" {
   Id "HAM-Attr_MoveFormation_Name"
   Target_en_us "Movement Formation"
   Target_fr_fr "Formation de déplacement"
  }
  CustomStringTableItem "{F784FAC56792010B}" {
   Id "HAM-Label_Formation"
   Target_en_us "Formation"
   Target_fr_fr "Formation"
  }
 }
}
