# CTG Factions Arid v1.2 — test checklist

This is an update to the CTG Factions Arid Workshop item (GUID `0DC276B1CF53F956`). Do not upload it over CTG Factions. Test in Workbench / on a non-production desert world. Do not touch CAN1/CAN2 until Colin says so.

## Compile and auto-registration (the v1.1 failure)

- [ ] Open `CTG_Factions_Arid` in Workbench. Addon GUID `0DC276B1CF53F956`, ID `CTG_Factions_Arid`.
- [ ] Compile scripts (Ctrl+F7). No errors.
- [ ] **Without any manual FactionManager edit**, start Game Master / COE2 / Conflict / Workbench play: faction list shows **Canuck Tactical Group (Arid)**. Loadouts appear in order: Sniper, Anti-Tank, Rifleman, Automatic Rifleman, Breacher, Grenadier, Engineer, Combat Medic, CTG Saved Kit. No Pilot, no Crewman.
- [ ] Confirm the project contains `Prefabs/MP/Managers/Factions/FactionManager_Editor.et`, `Prefabs/MP/Managers/Loadouts/LoadoutManager_Editor.et`, and `Configs/Core/EditableEntityCore.conf` (vanilla paths). Confirm there is no loadout-injection script.

## Kit vs green v1.10

- [ ] Shirt is Extra Camo CADPAT MT G3 (`{A340BBC963244EC5}Prefabs/Normal/Tops/Long/DG_G3_Cadpat_MT.et`). Pants are `{CCA3C87C20585989}Prefabs/Normal/Bottoms/G3_Pants_Cadpat_MT.et`. Pockets land in the pants.
- [ ] Helmet: tan/desert railed low-cut ECH (`Helmet_ECH_lc_r`) with coyote hc cover, empty Goggles, black Peltor, PVS-31, Charge Pro on the right rail. Not the temperate green helmet.
- [ ] Coyote Mechanix Mpact gloves. Coyote tan FILBE Heavy (not olive). **Green AVS plate** and coyote okinawa rig — same as green v1.10.
- [ ] Left upper: IR Canada. Left lower: Jump Wings P2. Right upper: Pattern 2 role patch (all 8). Right lower: NoMercy. If patches are missing, note the G3 slot/component IDs.
- [ ] Weapons and inventory match green v1.10 for these eight roles. No glasses.

## Groups

- [ ] All 11, in order: CANUCK 1–3, IRONSIDE 1–2, HAWKEYE 1–2, HOLDFAST 1–2, STARLIGHT 1–2. Frequencies 30–40 MHz, platoon net 48.0 MHz. Names survive a player joining (script).

## Do not load with green CTG Factions in the same world

- [ ] These two addons both override the same vanilla manager/core paths. Use Arid on desert maps and green CTG Factions on wooded maps, not together.

## Flag and Workshop

- [ ] Faction flag and list icon show after PNG reimport if needed.
- [ ] Upload as an update to CTG Factions Arid only. See `WORKSHOP_UPLOAD.md`.
