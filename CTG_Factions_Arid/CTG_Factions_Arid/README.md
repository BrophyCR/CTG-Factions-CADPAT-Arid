# CTG Factions Arid v1.7 – Canuck Tactical Group (Arid)

Adds the playable faction **Canuck Tactical Group (Arid)** (key `CTG_ARID`) as a **separate addon** from CTG Factions, for hot-weather / desert maps. Green CTG Factions stays on wooded maps. Addon GUID `0DC276B1CF53F956`, project ID `CTG_Factions_Arid`, own Workshop item (do not upload over CTG Factions `A0A2328730495772`).

This is a complete standalone replacement for v1.0–v1.2. It is a **1:1 structural mirror of working CTG Factions v1.10**, with only the visual/kit differences listed below. Colin publishes it.

**Roles (8 + Saved Kit last):** CTG Sniper, CTG Anti-Tank, CTG Rifleman, CTG Automatic Rifleman, CTG Breacher, CTG Grenadier, CTG Engineer, CTG Combat Medic, then CTG Saved Kit. Names keep the "CTG Rifleman" style under the Arid faction title. No Pilot, no Crewman.

## What's new in v1.7
- **Radio fix.** Every role carries `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et` in its G3 role shirt again (v1.5 placement), replacing the vest radio that did not spawn.
- **Black C79 Elcan** replaces the ACOG on every role and is added to the AR (new CTG Arid children of the vanilla M203 rifle and the Minimi; the AR optic slot needs a Workbench check).
- **5.56 mags:** every AVS mag pouch on every role, AR and Sniper included, holds 2× PMAG. Sniper XM2010 mags from the vest moved to the backpack.
- New dependencies: Pronto Hub `631A9C6C92283C44`, Prontos Attachments `64656BF043969017`.
- Details: `CHANGELOG_v1_7.md`. Tests: `TEST_CHECKLIST_v1_7.md`.

## What's new in v1.6.1
- **Radio fix.** In v1.6 the radio never spawned, because it was aimed at the MBITR radio pouch attached to the rig. Every role now puts one `{C55821E8E86C074E}Prefabs/Items/Equipment/Radios/Radio_ANPRC152.et` (RHS Status Quo) in the AVS pouch preset's own storage: `TargetStorage "Vest/Vest_AVS_okinawa_Coy_6x9_3.et"`. This is the "Pouch Preset: AVS Pla…" container in the inventory. Nothing goes in the shirt.
- Details: `CHANGELOG_v1_6_1.md`. Tests: `TEST_CHECKLIST_v1_6_1.md`.

## What's new in v1.6
- **One radio per role, in the vest radio pouch.** Every role now carries `{C55821E8E86C074E}Prefabs/Items/Equipment/Radios/Radio_ANPRC152.et` (RHS Status Quo) in the AVS rig's dedicated radio pouch `Vest/Vest_AVS_okinawa_Coy_6x9_3.et/MBITR/Pouch_AVS_MBITR_Radio_Coy.et`. The old `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et` in the G3 shirt storage is removed on all 8 roles.
- Details: `CHANGELOG_v1_6.md`. Tests: `TEST_CHECKLIST_v1_6.md`.

## What's new in v1.5
- **Right-sleeve patch order swapped on every role.** CTG group patch (NoMercy) now in `SleeveRightUpperVelcro`; role patch (`CTG_Patch_Role_<ROLE>_P2`) now in `SleeveRightVelcro`.
- **Mobile spawns.** Two CTG Arid M934A1 command trucks (standard and MERDC) deploy a rear spawn point, and **AN/PRC-77 (CTG Arid)** is a deployable radio spawn for CTG Arid groups. New `CTG_Arid_Vehicles_EntityCatalog.conf`; radio added to the Arid arsenal catalog.
- Details: `CHANGELOG_v1_5.md`. Tests: `TEST_CHECKLIST_v1_5.md`.

## Credits
- The mobile spawn code (command-truck mobile assembly and deployable AN/PRC-77 radio spawn) is adapted from CPO Factions by JDripstein, under the Arma Public License (APL).

## What's new in v1.4
- **US-side content under the CTG_ARID chip.** `scripts/Game/CTG_Arid/CTG_ARID_FrontlineLabelAlias.c` aliases FACTION_US / FACTION_RHS_USAF / FACTION_CPO_US to `FACTION_CTG_ARID`, for the GM chip and for Frontline/COE2 build placement. US side only.
- **CTG Arid Spawn Point.** A Game Master placeable spawn point for faction `CTG_ARID`, at `PrefabsEditable/SpawnPoints/E_SpawnPoint_CTG_ARID.et`. It is registered by an additive override of the vanilla Systems placeable registry (`Configs/Editor/PlaceableEntities/Systems/Systems.conf`).
- Details: `CHANGELOG_v1_4.md`. Tests: `TEST_CHECKLIST_v1_4.md`.

## Why this rebuild
v1.1 did not work: it omitted the vanilla-path `FactionManager_Editor`, `LoadoutManager_Editor` and `EditableEntityCore` overrides that green v1.10 uses, and relied on experimental script injection. The faction never appeared automatically. v1.2 ships those same overrides so `CTG_ARID` registers in Workbench, COE2, Conflict and Game Master with no manual FactionManager setup.

## Verified kit differences vs green v1.10

| Slot | Green v1.10 | Arid v1.3 (verified) |
|---|---|---|
| Shirt | Extra Camo Crye CADPAT `{806C7D10713DAB16}Prefabs/Characters/Uniforms/Crye_Shirt/crye_shirt_CADPAT.et` (patched child) | Extra Camo `{A340BBC963244EC5}Prefabs/Normal/Tops/Long/DG_G3_Cadpat_MT.et` (patched child). TargetStorage `Jacket/CTG_G3_shirt_CADPAT_MT_Patched_<ROLE>.et` |
| Pants | `{FCB6C6A4B4058B0B}Prefabs/Characters/Uniforms/Crye_Pants/crye_pants_CADPAT.et` | `{CCA3C87C20585989}Prefabs/Normal/Bottoms/G3_Pants_Cadpat_MT.et`. TargetStorage `Pants/G3_Pants_Cadpat_MT.et` |
| Helmet | Extra Camo `{660B32B45FFD3AF2}Helmet_ECH_lc_r_green.et` + MeshCover `{D60AF0183A5742D9}Headgear_ECH_hc_cover_CADPAT.et`, empty Goggles, black Peltor, PVS-31, Charge Pro | Same accessory structure. Shell: Status Quo `{3DB2720B303DF396}Prefabs/Characters/HeadGear/Helmet_ECH/Helmet_ECH_lc_r.et`. Cover: Extra Camo `{78A10B5340F7FCA6}Prefabs/Characters/HeadGear/Helmet_ECH/Headgear_ECH_hc_cover_coy.et` |
| Gloves | Extra Camo `{1F003182AAB39859}Prefabs/Characters/Handwear/Gloves_MechanixMpact/Gloves_mpack_Green.et` | Same family, coyote: Status Quo `{4E37FE174E8C266C}Prefabs/Characters/Handwear/Gloves_MechanixMpact/Gloves_mpack_Coyote.et` (only GUID in the current Status Quo dump for that path) |
| Backpack | `{1A0B58CEDACA73CA}FILBE_Backpack_Heavy_Olive.et` | `{BC4ABD18AF9564D5}Prefabs/Items/Equipment/Backpacks/FILBE_Backpack_Heavy.et`. TargetStorage `Back/FILBE_Backpack_Heavy.et` |
| Plate / rig | Green AVS `Vest_AVS_6x9_Green` `{104F95F6DFD78272}`; coyote okinawa rig `{9BB1F5C1FBD11BB7}` | **ArmoredVest:** Extra Camo `{45A0CE6DF08B6B6E}Prefabs/Characters/Vests/Vest_PCGen_III/Vest_PCGen_III_Olive.et` (REC - PC Gen III OD, bare armor, not a rifleman pouch variant). **Vest:** same coyote okinawa rig `{9BB1F5C1FBD11BB7}` |

**Helmet note:** `{7D9509B05C402DF7}Helmet_ECH_lc_CADPAT_MT` and `{0359ABE16B5F8ACB}Headgear_ECH_cover_c_mt` are **not present** in the current Extra Camo or RHS Status Quo resource databases (`/workspace/ref_rhs/extracamo`, `/workspace/ref_rhs/statusquo`). Using them was a v1.1 failure risk. v1.2 uses the same prefab pattern as green (railed LC shell + `hc_cover`) with assets that resolve today. There is no CADPAT MT helmet cover in those packs.

**Patches:** Pattern 2 role patches and `CTG_Patch_Jump_Wings_P2`, IR Canada left upper, NoMercy right lower, same sleeve slot names as green v1.10 (`SleeveLeftUpperVelcro`, `SleeveLeftVelcro`, `SleeveRightUpperVelcro`, `SleeveRightVelcro`). DarkGru G3 may use different slot or cloth component IDs; if patches do not appear, that is the check.

## Groups
All 11, same names, sizes and frequencies as green v1.10: CANUCK 1–3 (30/31/32 MHz, size 8), IRONSIDE 1–2 (33/34, size 3), HAWKEYE 1–2 (35/36, size 4), HOLDFAST 1–2 (37/38, size 4), STARLIGHT 1–2 (39/40, size 2). Platoon net 48.0 MHz. `m_bCreateOnlyPredefinedGroups 1`.

## Registration
`Prefabs/MP/Managers/Factions/FactionManager_Editor.et` (vanilla GUID `{4A188E44289B9A50}`) lists only `CTG_ARID`, playable. `LoadoutManager_Editor.et` (`{B54D08AEA74A5354}`) lists the eight roles + CTG Saved Kit. `Configs/Core/EditableEntityCore.conf` (`{DE17AC501F0CD5EB}`) adds the `FACTION_CTG_ARID` GM label. This is the green v1.10 pattern. Do not load this addon and CTG Factions in the same world — they both override those vanilla paths, which is fine because they are used on different maps.

Arid lists `CTG` as friendly. Green v1.10 does not list `CTG_ARID`.

## Dependencies (same ten as v1.10)
`58D0FB3206B6F859` Arma Reforger, `595F2BF2F44836FB` RHS Status Quo, `1337C0DE5DABBEEF` RHS CP01, `BADC0DEDABBEDA5E` RHS CP02, `62E76AB6CC8DFD39` Extra Camo, `D71456F1A4DA54A6` CTG Patches (v1.7+ for P2; use v1.9), `6AA0BCDF0F8993F6` JMPanzerabwehr, `6AD4F0AC7F9235FA` RES M870, `6A9D6B8C6A185D5E` RES XM2010, `6ACD37795C231521` FN Minimi Para. Not dependent on CTG Factions.

## PNGs to reimport
Flag/icon GUIDs are reused from v1.1. Reimport only if Workbench does not already have the `.edds`:
- `UI/Textures/Factions/CTG_Arid/CTG_Arid_Faction_Flag.png`
- `UI/Textures/Factions/CTG_Arid/CTG_Arid_Faction_Icon.png`
- `Assets/CTG_Factions_Arid/Flags/CTG_Arid_Faction_Flag_Cloth_BCR.png`

## v1.3 kit notes
- `ArmoredVest` is set once on `Character_CTG_Arid_Base.et` and inherited by all eight roles. No role overrides it.
- `Vest` (coyote AVS 6x9 [3] pouch rig) and `ArmoredVest` (PC Gen III OD) use different loadout slots, same as the v1.2 AVS-green + coyote-rig stack. Test in-game for mesh clipping: the pouch rig is an AVS-family variant, the plate is a PC Gen III.
- Rifle and sniper primary magazines fill `nerd2`, `flex`, `filbe3`, `tako`, and `filbe2` at two per double-M4 pouch. Overflow (extra XM2010 mags, 12ga, 40mm, Carl Gustaf rockets, Minimi 200rd boxes) stays in the coyote FILBE Heavy. C9 Gunner boxes are pack-only; those pouches stay empty of belts.
- The Arid inventory catalog was not given a copy of the vest; Extra Camo already catalogs it.

Compile scripts (Ctrl+F7) before publishing. See `CHANGELOG_v1_3.md`, `TEST_CHECKLIST_v1_3.md`, and `WORKSHOP_UPLOAD.md`.
