//------------------------------------------------------------------------------------------------
//! CTG faction label: gives Canuck Tactical Group (Arid) its own Game Master faction filter, so CTG
//! soldiers are filed under CTG instead of the label inherited from US / RHS_USAF.
//! The value must be unique across all mods extending this enum: "CTGA" in ASCII, 0x43544741.
//------------------------------------------------------------------------------------------------
modded enum EEditableEntityLabel
{
	FACTION_CTG_ARID = 1129596737,
}
