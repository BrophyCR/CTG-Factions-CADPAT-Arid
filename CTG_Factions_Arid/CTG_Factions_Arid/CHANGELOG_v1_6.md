# CTG Factions Arid v1.6

Update to v1.5. Project GUID `0DC276B1CF53F956` and `addon.gproj` are unchanged (same 10 dependencies, including RHS Status Quo `595F2BF2F44836FB`, which holds the radio). Inherit-and-override only; no base-game or RHS file is edited.

## Radio change (all 8 roles)
Edited files: `Prefabs/Characters/CTG_Arid/Character_CTG_Arid_{AntiTank,Breacher,C9Gunner,Engineer,Grenadier,Medic,Rifleman,Sniper}.et`. In each, the single initial-inventory block that put the radio in the shirt storage was retargeted:

| | v1.5 | v1.6 |
|---|---|---|
| TargetStorage | `Jacket/CTG_G3_shirt_CADPAT_MT_Patched_<ROLE>.et` | `Vest/Vest_AVS_okinawa_Coy_6x9_3.et/MBITR/Pouch_AVS_MBITR_Radio_Coy.et` |
| Radio | `{D69684663E89D6EA}Prefabs/Items/Equipment/Radios/Radio_ANPRC152A_OLD.et` | `{C55821E8E86C074E}Prefabs/Items/Equipment/Radios/Radio_ANPRC152.et` |

The block's inline config ID was regenerated (e.g. Sniper `{AC653EB01E1C1669}` -> `{C7A60001AD306B44}`); these IDs are local to the prefab and checked unique. Nothing else in the role files changed: magazines, grenades, smokes, medical, backpacks, weapons, shirts (including the v1.5 sleeve swap), vests, callsigns and scripts are byte-identical to v1.5.

## Pouch choice
- The AVS rig `{9BB1F5C1FBD11BB7}Vest_AVS_okinawa_Coy_6x9_3.et` has a dedicated radio pouch, `MBITR/Pouch_AVS_MBITR_Radio_Coy.et` (`{95E5CC94D3DE456A}`, RHS Status Quo).
- No Arid role filled that pouch in v1.5, so it is empty and nothing was displaced.
- Evidence: three CSOR characters in the GC reference mod wear this same AVS prefab (same GUID) and put a PRC-152 (`Radio_ANPRC152A_OLD`) in exactly this MBITR pouch.
- The other pouches are full on 7 roles: five double-M4 pouches with 2 mags each, the pistol pouch with 1 pistol mag, two M67 pouches with 2 frag each, and two M18 pouches with 2 smoke each. On the C9 gunner the double-M4 pouches have no initial contents.
- Per role, same pouch for all: Sniper, Anti-Tank, Rifleman, Automatic Rifleman (C9), Breacher, Grenadier, Engineer, Combat Medic -> MBITR radio pouch.
- Pouch capacity/volume for the new radio is not on disk as readable text; check in game.
