# CTG Factions Arid v1.3 — test checklist

This is an update to the CTG Factions Arid Workshop item (GUID `0DC276B1CF53F956`). Do not upload it over CTG Factions. Test in Workbench / on a non-production desert world. Do not touch CAN1/CAN2 until Colin says so.

## Compile and auto-registration (keep the v1.2 architecture)

- [ ] Open `CTG_Factions_Arid` in Workbench. Addon GUID `0DC276B1CF53F956`, ID `CTG_Factions_Arid`.
- [ ] Compile scripts (Ctrl+F7). No errors.
- [ ] **Without any manual FactionManager edit**, start Game Master / COE2 / Conflict / Workbench play: faction list shows **Canuck Tactical Group (Arid)**. Loadouts appear in order: Sniper, Anti-Tank, Rifleman, Automatic Rifleman, Breacher, Grenadier, Engineer, Combat Medic, CTG Saved Kit. No Pilot, no Crewman.
- [ ] Confirm the project still contains the vanilla-path `FactionManager_Editor.et`, `LoadoutManager_Editor.et`, and `EditableEntityCore.conf` overrides.

## Armor vest and rig stacking

- [ ] Every role wears **REC - PC Gen III OD** (`{45A0CE6DF08B6B6E}Prefabs/Characters/Vests/Vest_PCGen_III/Vest_PCGen_III_Olive.et`) in `ArmoredVest`. It is the bare armor vest, not a pouched rifleman variant.
- [ ] The `Vest` slot is still **AVS Plate Carrier (6x9) [3] - Coyote** `{9BB1F5C1FBD11BB7}`. Both slots equip together.
- [ ] Look for mesh clipping between the PC Gen III carrier and the AVS 6x9 coyote pouch rig (they are different families; they occupy different loadout slots the same way `Vest_AVS_6x9_Green` + this rig did, but the visuals may differ). Note any clip, floating pouches, or missing plates.

## Magazine pouches — you should see mags in the pouches

- [ ] **Sniper:** XM2010 5-round AP mags visible in `nerd2`, `flex`, `filbe3`, `tako`, `filbe2` (2 per pouch in the prefab). Overflow XM2010 mags (10) in the coyote FILBE Heavy. Glock mag in `tako2`, extra Glocks in the pack. If the short XM2010 mags do not morph/render inside the double-M4 pouches, note it — volume should be fine (they are smaller than a 30rd PMAG) but RHS pouch visuals often assume an M4 magazine shape.
- [ ] **Rifleman, Anti-Tank, Breacher, Grenadier, Engineer, Medic:** 2× PMAG 30rd M855A1 in each of those five pouches (10 on the rig). Pouches look filled.
- [ ] **Breacher:** 12ga tube loads remain in the backpack, not forced into 5.56 pouches.
- [ ] **Anti-Tank:** Carl Gustaf 84mm HEAT remains in the backpack.
- [ ] **Grenadier:** 40mm remains in the backpack.
- [ ] **C9 Gunner:** 5× M249 200rd boxes in the backpack. The five rifle pouches stay empty of boxes (they will not fit / will not render correctly in double-M4 pouches). Pistol mag in `tako2`. Confirm the pouches themselves still appear on the rig.

## Unchanged kit

- [ ] Shirt is Extra Camo CADPAT MT G3. Pants are CADPAT MT G3. Coyote Mechanix Mpact gloves. Coyote tan FILBE Heavy. Tan railed ECH with coyote cover, empty Goggles, black Peltor, PVS-31, Charge Pro.
- [ ] Left upper: IR Canada. Left lower: Jump Wings P2. Right upper: Pattern 2 role patch (all 8). Right lower: NoMercy.
- [ ] All 11 groups, in order: CANUCK 1–3, IRONSIDE 1–2, HAWKEYE 1–2, HOLDFAST 1–2, STARLIGHT 1–2.

## Do not load with green CTG Factions (or CPO Factions) in the same world

- [ ] These addons override the same vanilla manager/core paths. Use Arid on desert maps without green CTG Factions and without CPO Factions.

## Flag and Workshop

- [ ] Faction flag and list icon show after PNG reimport if needed.
- [ ] Upload as an update to CTG Factions Arid only. See `WORKSHOP_UPLOAD.md`.
