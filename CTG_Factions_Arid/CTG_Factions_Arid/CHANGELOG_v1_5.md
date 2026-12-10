# CTG Factions Arid v1.5

Update to v1.4. Project GUID `0DC276B1CF53F956`, name "CTG Factions Arid" and the ten dependencies are unchanged. Inherit-and-override only; no base-game file is edited. Roles, loadouts, vests, magazines, callsigns, weapons and the three v1.4 scripts are unchanged.

## 1. Right-sleeve patch swap (all 8 roles)
- Base shirt `CTG_G3_shirt_CADPAT_MT_Patched.et`: `SleeveRightUpperVelcro` = `CTG_Patch_Rect_NoMercy` (CTG group patch), `SleeveRightVelcro` = `CTG_Patch_Role_RIFLE_P2`.
- Each role shirt (`_AR`, `_AT`, `_BCHR`, `_ENG`, `_GRN`, `_MEDIC`, `_RIFLE`, `_SNPR`) now overrides `SleeveRightVelcro` with its role patch, and inherits the group patch in `SleeveRightUpperVelcro`. Slot assignments only; patch prefabs and GUIDs unchanged.

## 2. Mobile spawns (ported from the friend's update, files copied unchanged with their .metas)
- `scripts/Game/CTG_Arid/CTG_ARID_MobileAssembly.c`: game-mode-agnostic deploy/pack spawn for the command truck.
- `Prefabs/Systems/MobileAssembly/CTG_ARID_MobileSpawnPoint.et`
- `Prefabs/Vehicles/Wheeled/M923A1/M923A1_command_CTG_ARID.et`, `M923A1_command_MERDC_CTG_ARID.et`, `M923A1_combox_CTG_ARID.et`, `M923A1_combox_MERDC_CTG_ARID.et` (inherit RHS/vanilla M923A1).
- `Prefabs/Items/Equipment/Radios/Radio_ANPRC77_CTG_ARID.et` and `Prefabs/Systems/DeployableRadios/DeployableItemRadioReplacementCTG_ARID.et` (inherit vanilla US deployable radio).
- `Configs/EntityCatalogs/CTG_Arid/CTG_Arid_Vehicles_EntityCatalog.conf`.
- Additive merges: Vehicles catalog added to `m_aEntityCatalogs +{}` in `Configs/Factions/CTG_ARID.conf`; AN/PRC-77 (CTG Arid) added to `CTG_Arid_InventoryItems_EntityCatalog.conf` (RADIO_BACKPACK, supply cost 50).
- The friend's `addon.gproj` (different GUID) and `WORKSHOP_UPLOAD.md` were NOT used.

## Credits
The mobile spawn code (command-truck mobile assembly and deployable AN/PRC-77 radio spawn) is adapted from CPO Factions by JDripstein, under the Arma Public License (APL).

## Verified, no change needed
- US gear parity: `CTG_ARID.conf` inherits vanilla `{5EB46557DF2AA24F}Configs/Factions/US.conf` and only appends catalogs with `+{}`. The mod overrides no US catalog file; the only vanilla-path files are FactionManager_Editor, LoadoutManager_Editor, EditableEntityCore and the additive Systems.conf registry.
- `CTG_ARID_FrontlineLabelAlias.c` still aliases FACTION_US, FACTION_RHS_USAF and FACTION_CPO_US to FACTION_CTG_ARID. FACTION_RHS_USAF remains a best guess until Colin's label check.
- US flag badge on aliased US items in GM: not changed (see README notes / report).
