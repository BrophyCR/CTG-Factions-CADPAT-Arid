# CTG Factions Arid v1.6.1

Fix for v1.6. Project GUID `0DC276B1CF53F956` and `addon.gproj` are unchanged.

## Change (all 8 roles)
In `Prefabs/Characters/CTG_Arid/Character_CTG_Arid_{AntiTank,Breacher,C9Gunner,Engineer,Grenadier,Medic,Rifleman,Sniper}.et`, one line each:

| | v1.6 (did not spawn) | v1.6.1 |
|---|---|---|
| TargetStorage | `Vest/Vest_AVS_okinawa_Coy_6x9_3.et/MBITR/Pouch_AVS_MBITR_Radio_Coy.et` | `Vest/Vest_AVS_okinawa_Coy_6x9_3.et` |
| Radio | `{C55821E8E86C074E}Prefabs/Items/Equipment/Radios/Radio_ANPRC152.et` | unchanged |

Root cause: v1.6 targeted the attached radio pouch `Vest/Vest_AVS_okinawa_Coy_6x9_3.et/MBITR/Pouch_AVS_MBITR_Radio_Coy.et`. That path was copied from three GC CSOR characters, but no data on the build machine shows that the MBITR pouch is attached to this rig, and in game the radio did not spawn. The container Colin used in his screenshot, "Pouch Preset: AVS Plate carrier (6x9) #3 - coyote", is the rig itself (`{9BB1F5C1FBD11BB7}Prefabs/Characters/Vests/Vest_AVS/Variants/Vest_AVS_okinawa_Coy_6x9_3.et`, RHS Status Quo), which sits in the `Vest` loadout slot. Its own storage is addressed as `Vest/Vest_AVS_okinawa_Coy_6x9_3.et`, the same way the working pants and backpack entries address their clothing (`Pants/G3_Pants_Cadpat_MT.et`, `Back/FILBE_Backpack_Heavy.et`).

## Radio prefab
- Kept `{C55821E8E86C074E}Radio_ANPRC152.et`. It is listed in the RHS Status Quo resource database, and the 7Cav reference arsenal lists it as an enabled arsenal item. Nothing on disk shows it is abstract or DEV-only (`Radio_ANPRC152A_DEV.et` is a separate prefab). The CPO arsenal has it with `m_bEnabled 0`, but CPO disables 200 of its 1388 arsenal entries, so that does not mean the prefab is broken.
- Colin's screenshot tooltip reads "AN/PRC-152A Radio". The RHS docs list the item "AN/PRC-152A Radio" as `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et`, the radio every role carried in the shirt up to v1.5. So the radio he took from the arsenal is most likely the OLD 152A, not `{9CB82F893D614FF0}Radio_ANPRC152A.et`. If the rig storage turns out to be right but the radio still doesn't appear, swapping to `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et` is a one-line change per role.

Nothing else changed: the magazine, grenade and smoke pouches, pants, backpack, shirts, vests, weapons, callsigns and scripts are byte-identical to v1.6.
