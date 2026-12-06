# CTG Factions Arid v1.3

Update to v1.2. Addon GUID `0DC276B1CF53F956` and project ID `CTG_Factions_Arid` are unchanged. Upload as an update to the CTG Factions Arid Workshop item, never over CTG Factions. Manager/core overrides, 11 groups, 8 roles + Saved Kit, CADPAT MT uniform/helmet/patches, coyote gloves, and coyote FILBE Heavy are unchanged.

## Armor vest
`ArmoredVest` on `Character_CTG_Arid_Base.et` (inherited by all 8 roles; no role overrides this slot) is now Extra Camo **REC - PC Gen III OD**:

`{45A0CE6DF08B6B6E}Prefabs/Characters/Vests/Vest_PCGen_III/Vest_PCGen_III_Olive.et`

This is the bare Extra Camo PC Gen III armor vest in the Olive / OD colorway, not a rifleman/pouch-preset variant (`Vest_PCGen_III_rifleman_Olive`), not `Olive_LDF`, not `Olive_Old`, and not `RG`. The coyote `Vest` rig stays `{9BB1F5C1FBD11BB7}Prefabs/Characters/Vests/Vest_AVS/Variants/Vest_AVS_okinawa_Coy_6x9_3.et`.

`CTG_Arid_InventoryItems_EntityCatalog.conf` was not changed: that catalog only lists CTG-authored unique items (patched shirts, helmets, the custom M4). The vest is an Extra Camo asset and already appears through Extra Camo's `REC_InventoryItems_EntityCatalog`.

## Magazine pouches
Primary magazines for every rifle/sniper role now fill all five coyote AVS rig mag pouches (`nerd2`, `flex`, `filbe3`, `tako`, `filbe2`) at 2 per double-M4 pouch so the pouches render filled. Overflow stays in `Back/FILBE_Backpack_Heavy.et`.

- **Sniper (unchanged from v1.2, already correct):** 2× `RES_XM2010_Magazine_5rnd_AP` in each of the five pouches (10 on the rig) + 10 overflow XM2010 mags, spare Glock mags, optic and suppressor in the backpack. Glock mag still in `tako2`.
- **Rifleman, Anti-Tank (unchanged):** 2× PMAG 30rd M855A1 in each of the five pouches (10 on the rig). AT Carl Gustaf 84mm HEAT stays in the backpack.
- **Breacher, Engineer, Medic (changed):** `tako` and `filbe2` were empty in v1.2 (6 PMAGs in only three pouches, same as green v1.10). v1.3 adds 2× PMAG to `tako` and 2× PMAG to `filbe2` (10 on the rig). Breacher 12ga tube loads stay in the backpack.
- **Grenadier (changed):** `filbe2` was empty (8 PMAGs). v1.3 adds 2× PMAG there (10 on the rig). 40mm stays in the backpack.
- **C9 Gunner (unchanged):** 5× M249 200rd boxes stay in the backpack. Those boxes do not fit the 5.56 double-M4 pouches, so `nerd2`/`flex`/`filbe3`/`tako`/`filbe2` remain unused. Pistol mag in `tako2`.

## Workshop changelog line
v1.3: REC - PC Gen III OD armor vest for all roles. All rifle and sniper mag pouches on the coyote AVS (6x9) [3] rig filled; overflow ammo in the coyote FILBE Heavy. Addon GUID unchanged.
