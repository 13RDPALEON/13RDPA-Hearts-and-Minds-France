# 13RDPA Hearts and Minds France

## 1.2.1

### Carte
- Carte France complète : 7 cellules, 49 esclaves, lignes mines / CQB / IED / patrouille.
- Deux branches (Jabal→Dula→Chaddy et Ziggi→Chakka→Alnajm→Kazzy→QG ennemi).
- QG ennemi capturable seulement si Kazzy **et** Chaddy sont entièrement pris.

### Radios / missions
- Antennes esclaves `E_Antenna_S_FR_01` : bascule de camp à la capture / recapture.
- Décor mission IED (`Ied_Zone`) corrigé (chemin + Rpl).
- Tour de mission : mesh TransmitterTower restauré.
- Otage / checkpoint : objectifs limités ~160 m autour du centre de zone.

### Civils
- Réaction au combat : fuite en sprint ou pose de peur (anims Bon).

## 1.2.0

### Stabilité serveur
- Garde-fous sur les patrouilles hélico (Mi-24) : plus de respawn immédiat / delete qui pouvait faire crasher le serveur (Access Violation RPL).
- Embarquement air plus long, appareil conservé si l’équipage rate le timeout.
- Garde ACE Medical Circulation (arrêt cardiaque) pour éviter les VME sur entité déjà détruite.
- Mines : owner capturé avant destruction pour limiter les RPC sur item désinscrit.

### Arsenal / tableau / garage
- Tri arsenal stabilisé : file RPC, index, UI paginée, cache filtré.
- Templates Bacon initialisés avant le GunBuilder (plus de « no arsenal loadout templates » au boot).
- Atelier véhicule : message clair quand un objet est refusé (raison affichée).

### Front / IA
- Marqueurs de zone (`HAM_Slave`) : mats FlagPole invisibles (plus de drapeaux plantés sur les routes).
- Fantômes : purge des groupes MEI hors mission **et** des soldats orphelins ; passes différées au restart + nettoyage périodique.
- Trajets véhicules : second essai plus large si « pas de route », logs rate-limités.

### Prefabs / localisation
- Table de localisation AI remplie (EN/FR).
- Override caisse polyresine AMF : bons matériaux (fini le remap USSR cassé).

## 1.1.0

### Hôpital
- L'hôpital de campagne français est constructible depuis le menu de construction.
- Un joueur du camp français blessé dans un rayon de 25 m est soigné automatiquement, effets médicaux compris.
- La notification « Vous êtes soigné » s'affiche à chaque soin.

### Lobby
- La tenue de départ est celle du lobby : veste F3, pantalon, bottes, montre, radio, carte et outils.
- Le béret suit le groupe choisi : Alpha et Hotel marron, Bravo noir, État-Major rouge, Game Master bleu ONU, India bleu roi, Sierra vert.
- Lima, PM et Sans Affectation restent au béret marron.

### Construction et caserne
- La table « Demander du personnel » retrouve les groupes français.
- Les compositions posées (dont le tableau d'arsenal) restent dans la sauvegarde.
- Icônes et aperçus propres pour les objets de construction et les pages du Game Master.

### Paradrop
- L'altimètre affiche la vitesse réelle pendant la chute.

### Civils et dépôt
- Les civils MEC du front ont leurs propres personnages, avec les actions de renseignement.
- Le dépôt de véhicules garde son action de sortie et masque l'arsenal des caisses.

### Technique
- Un contact ennemi n'alerte plus que les 4 groupes amis les plus proches, dans la portée réglée.
