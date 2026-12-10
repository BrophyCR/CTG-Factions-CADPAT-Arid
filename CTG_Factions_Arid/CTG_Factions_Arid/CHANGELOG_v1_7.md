# CTG Factions Arid v1.7

Update to v1.6.1. Addon GUID `0DC276B1CF53F956` and project ID `CTG_Factions_Arid` are unchanged (the friend's copy uses `C96D278F933261FB`; that copy was not used). Upload as an update to the CTG Factions Arid Workshop item, never over CTG Factions. Inherit-and-override only; no base-game or third-party file is shipped or edited. Arid is the same as Green v1.12 apart from uniform, helmet and patch patterns (and glove/backpack colour).

## 1. Radio fixed: AN/PRC-152A (OLD) back in the shirt (all 8 roles)
In `Prefabs/Characters/CTG_Arid/Character_CTG_Arid_{AntiTank,Breacher,C9Gunner,Engineer,Grenadier,Medic,Rifleman,Sniper}.et` the radio block is restored to the v1.5 setup:

| | v1.6.1 (did not spawn) | v1.7 |
|---|---|---|
| TargetStorage | `Vest/Vest_AVS_okinawa_Coy_6x9_3.et` | `Jacket/CTG_G3_shirt_CADPAT_MT_Patched_<ROLE>.et` |
| Radio | `{C55821E8E86C074E}Radio_ANPRC152.et` | `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et` |

The v1.5 block IDs are reused. This is the same radio and the same shirt placement that works in Green. The AN/PRC-77 deployable radio is unchanged.

## 2. Black C79 Elcan replaces the ACOG
`{D0E5099C896150BC}Prefabs/Weapons/Attachments/Optics/Optic_Elcan_C79/Pronto_Optic_Elcan_C79_BLK.et`
- `Rifle_CTG_Arid_M4A1_BLOCK_II_FSP_RCO.et` `{5F5AFB7FF691A675}` (Rifleman, Medic, Engineer, Breacher, Anti-Tank): ACOG → C79.
- Grenadier: new child `Prefabs/Weapons/Rifles/CTG_Arid/Rifle_CTG_Arid_M4A1_M203_RAS_C79_PEQ.et` `{3C5608FCDCB763EE}` of vanilla `{251867FE9963CB67}Rifle_M4A1_M203_RAS_TA31RCO_PEQ.et`; the Grenadier now carries it.
- Automatic Rifleman: new child `Prefabs/Weapons/MachineGuns/CTG_Arid/LMG_CTG_Arid_minimi_black_C79.et` `{95F761AC8B0D420E}` of `{9DB2F683D158F261}LMG_minimi_black.et`, C79 in the `Optic` slot (`AttachmentSlotComponent {692AE2BDD4328F95}`). **Needs a Workbench check** (slot ID taken from Global Conflicts Units' FN Minimi children; the Minimi Para prefab contents are not on the build machine).

## 3. Dependencies
`addon.gproj` gains **Pronto Hub `631A9C6C92283C44`** and **Prontos Attachments `64656BF043969017`** (both were missing). Now 12 dependencies.

## 4. 5.56 mags in every vest mag pouch, all roles
- Automatic Rifleman: all five pouches filled, 2× PMAG 30rd M855A1 each (0 → 10). The 5 M249 boxes stay in the backpack.
- Sniper: the 10 XM2010 mags in the five pouches are replaced by 10 PMAG; the displaced 10 XM2010 mags moved into the backpack (now 20 there, 20 total). **Colin's decision needed.**
- Rifleman, Anti-Tank, Medic, Engineer, Breacher, Grenadier already had 10 (Arid v1.3). Unchanged.

Weight estimate (real-world figures, no Reforger weight data on the build machine): +10 PMAG ≈ +4.5–5.0 kg for AR and Sniper.

## 5. Vehicles catalog
`CTG_ARID.conf` still adds `CTG_Arid_Vehicles_EntityCatalog.conf` with `m_aEntityCatalogs +{}` (append). No US catalog file is overridden, so the US vehicles and the ACM vehicles from CTG ACM Vehicles to US stay.

## Credits
The mobile spawn code is adapted from CPO Factions by JDripstein, under the Arma Public License (APL). The credit line was added to the top of `CTG_ARID_MobileAssembly.c` (comment only).

## Workshop changelog line
v1.7: every role carries the AN/PRC-152A (OLD) in the shirt again (fixes the missing radio). Black C79 Elcan replaces the ACOG on every role and goes on the AR. Every vest mag pouch filled with 5.56 PMAGs. New dependencies: Pronto Hub, Prontos Attachments.
