# CTG Factions Arid v1.5 test checklist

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
