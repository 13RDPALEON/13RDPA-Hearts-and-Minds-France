//------------------------------------------------------------------------------------------------
// Le rail FAMAS pose SCR_WeaponAttachmentAttributes sans aucun modificateur.
// La méthode de base renvoie faux, et chaque aperçu d'arme dans l'arsenal écrit une erreur.
//------------------------------------------------------------------------------------------------

modded class SCR_WeaponAttachmentAttributes
{
	override bool ApplyModifiers(BaseWeaponStatsManagerComponent statsManager, int muzzleIndex, IEntity attachedEntity)
	{
		return true;
	}
}
