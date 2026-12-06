# CTG Factions Arid v1.2

Complete standalone replacement for v1.0 and v1.1. Addon GUID `0DC276B1CF53F956` and project ID `CTG_Factions_Arid` are unchanged. Upload as an update to the CTG Factions Arid Workshop item, never over CTG Factions.

## Why v1.1 failed
v1.1 tried to avoid clobbering green CTG Factions by **not** shipping the proven vanilla-path overrides (`FactionManager_Editor.et`, `LoadoutManager_Editor.et`, `EditableEntityCore.conf`) and by injecting loadouts from a script. `FactionManager` has no public AddFaction API, so `CTG_ARID` never registered in Workbench, COE2, Conflict or Game Master unless it was added by hand. The loadout script could not fix that.

Two prefab issues made kits unreliable even after a manual add:
- The Extra Camo CADPAT MT shirt was referenced by GUID only, with the wrong assumed path. The verified path is `Prefabs/Normal/Tops/Long/DG_G3_Cadpat_MT.et`.
- The helmet parent `Helmet_ECH_lc_CADPAT_MT` `{7D9509B05C402DF7}` is **not in the current Extra Camo or RHS Status Quo resource databases** (it was a stale dump entry). That prefab does not resolve on current Workshop packs.

Colin uses the two factions on different maps (green = wooded, Arid = desert), so Arid now uses the same manager override architecture as working green v1.10.

## What v1.2 is
A 1:1 structural mirror of working CTG Factions v1.10:
- Same `FactionManager_Editor.et`, `LoadoutManager_Editor.et` and `EditableEntityCore.conf` overrides (vanilla GUIDs and paths), so the faction and eight loadouts + Saved Kit register automatically. No script injection.
- Same group-name script pattern (`modded class SCR_AIGroup`, helpers prefixed `CTG_ARID_*`, key `"CTG_ARID"`, always calls super) and `FACTION_CTG_ARID` label.
- Same 10 dependencies, 8 roles + CTG Saved Kit (no Pilot, no Crewman), all 11 groups and frequencies, same weapons/ammo/pouches, same green AVS plate and coyote okinawa rig, same empty eyewear.

Intentional differences only:
- Faction key `CTG_ARID`, display name "Canuck Tactical Group (Arid)", Arid flags/icons with distinct GUIDs/paths.
- Uniform: Extra Camo CADPAT MT G3 shirt and pants (verified paths below), Pattern 2 patches, same sleeve slot layout as green v1.10.
- Backpack: RHS Status Quo coyote FILBE Heavy `{BC4ABD18AF9564D5}`.
- Gloves: coyote Mechanix Mpact `{4E37FE174E8C266C}` (same family as green's `{1F003182AAB39859}Gloves_mpack_Green.et`; authoritative Status Quo GUID/path).
- Helmet: same structure and accessories as green v1.10, on a verified tan railed LC shell with Extra Camo coyote hc cover (see README).

## Workshop changelog line
v1.2: rebuilt as a 1:1 mirror of CTG Factions v1.10 so the Arid faction registers automatically. CADPAT MT uniform, coyote FILBE Heavy, coyote Mechanix gloves, tan railed ECH with coyote cover. Addon GUID unchanged.
