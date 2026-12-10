# CTG Factions Arid v1.6.1 test checklist

Run in Workbench (F5, Game Master world, game 1.9.0.42, all ten dependencies). Then run it on CAN2 (COE2 Persistent Ops / CPO Frontline) after Colin publishes. The previous checklist (`TEST_CHECKLIST_v1_3.md`) still applies to kit and roles.

## 0. Compile
- [ ] Reload Scripts / Ctrl+F7: 0 errors. `CTG_ARID_FrontlineLabelAlias.c` is new and has never been Workbench-compiled. If `typename.StringToEnum` does not return -1 for a missing name, or the `int` → enum assignment fails to compile, send me the Log Console line.
- [ ] Log Console: no "resource not found" for `E_SpawnPoint_CTG_ARID.et` or `Systems.conf`.

## 1. GM faction chip
- [ ] Content browser, cycle factions to **CTG_ARID**: vanilla US vehicles, compositions and buildings show, and so do RHS US (USAF/USMC/USA) ones.
- [ ] Still listed: our own CTG_ARID characters and groups.
- [ ] **Not** listed under the CTG_ARID chip: Russian, insurgent or FIA content.
- [ ] The US and USSR chips are unchanged.

## 2. Spawn point
- [ ] Content browser → Systems (or the Modded filter, or search "CTG Arid Spawn Point"): **CTG Arid Spawn Point** is listed and placeable.
- [ ] Place it. Its hover/details show faction CTG_ARID.
- [ ] As a player on CTG_ARID, the respawn map shows "CTG Arid Spawn Point" and you can spawn on it.
- [ ] A player on another faction cannot pick it.
- [ ] Save/restart in COE2: it persists like vanilla spawn points (report if it does not).

## 3. Building (Frontline / COE2 build menu)
- [ ] As a CTG_ARID commander or engineer, open the build menu at a CTG_ARID provider/base: US compositions show.
- [ ] Place one, and confirm it is accepted by the server (no "can't place" / it doesn't vanish).
- [ ] Al-Qatala still builds as before.

## 4. Mobile spawns on the dedicated server

- [ ] Run the new Arid Workshop item in place of the old Arid item and join `CTG_ARID`.
- [ ] Confirm the static CTG Arid Spawn Point works first.
- [ ] Request or build both Arid M934A1 variants. Park each truck, deploy its spawn at the rear, and respawn there. Pack the truck and confirm its spawn disappears.
- [ ] Take **AN/PRC-77 (CTG Arid)** from the arsenal, deploy it as a member of a CTG Arid group, and respawn at it from the same group. Recover the radio and confirm its spawn disappears.

## 5. Right-sleeve patches (v1.5)

- [ ] On every role: right upper sleeve shows the CTG group patch (NoMercy); right lower sleeve shows that role's Pattern 2 role patch. Left sleeve unchanged (IR Canada upper, Jump Wings P2 lower).

## 6. Radio in the AVS radio pouch (v1.6)

For each role (Sniper, Anti-Tank, Rifleman, Automatic Rifleman/C9, Breacher, Grenadier, Engineer, Combat Medic):
- [ ] Spawn the role. Open inventory: the AVS rig's **MBITR radio pouch** holds exactly one **AN/PRC-152** (`Radio_ANPRC152`, RHS Status Quo).
- [ ] The G3 shirt storage holds **no** radio (old AN/PRC-152A OLD removed). The role carries exactly one radio in total.
- [ ] The radio fits the pouch visually (no clipping through the pouch) and can be taken out and put back.
- [ ] Radio works: turn on, set channels/frequencies, talk and receive on the platoon net (48000) and other nets.
- [ ] Weight/capacity: check the character's carried weight and that no pouch or storage reports over capacity.
- [ ] Existing vest pouches unchanged (mags, frag, smoke, pistol mag).

## 7. Radio fix (v1.6.1)

For each role (Sniper, Anti-Tank, Rifleman, Automatic Rifleman/C9, Breacher, Grenadier, Engineer, Combat Medic):
- [ ] Spawn the role and open the inventory. The container **"Pouch Preset: AVS Plate carrier (6x9) #3 - coyote"** holds one AN/PRC-152 (v1.6 failed here).
- [ ] The radio is in that container's own grid (first free slot), not in one of the attached pouches.
- [ ] The G3 shirt holds no radio, and the role has exactly one radio in total.
- [ ] The radio turns on, and channels/nets work (platoon net 48000).
- [ ] If the radio is still missing: note whether it is on the ground near the spawn. Then try `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et` (the "AN/PRC-152A Radio" from the arsenal) in the same target.
