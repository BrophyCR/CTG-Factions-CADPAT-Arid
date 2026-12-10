# CTG Factions Arid v1.7 test checklist

Run in Workbench (F5, Game Master world, all **twelve** dependencies, including Pronto Hub and Prontos Attachments). Then on CAN1/CAN2 after Colin publishes. Earlier checklists still apply to groups, the GM chip, the static spawn point and mobile spawns.

## 0. Compile and dependencies
- [ ] Workbench lists 12 dependencies, none missing (the previous ten + Pronto Hub `631A9C6C92283C44` + Prontos Attachments `64656BF043969017`).
- [ ] Reload Scripts / Ctrl+F7: 0 errors.
- [ ] Log Console: no "resource not found" for the C79, M203 child or C9 child.

## 1. Armour vest
- [ ] Every role wears the REC PC Gen III OD armour vest with the coyote AVS rig (unchanged).

## 2. Right-sleeve patches
- [ ] Every role: right upper = CTG group patch (NoMercy); right lower = role patch P2 (unchanged from v1.5).

## 3. Pouches and 5.56 mags (all 8 roles)
- [ ] All five double-M4 pouches on the AVS rig hold 2× PMAG 30rd 5.56 on every role, including AR and Sniper.
- [ ] AR: 5 M249 200-rd boxes still in the backpack.
- [ ] Sniper: 20 XM2010 mags in the backpack. Count them; missing ones mean the pack is full.
- [ ] Check the weight bar for AR and Sniper.

## 4. Radio
- [ ] Every role has exactly one AN/PRC-152A in the G3 CADPAT MT role shirt storage (same as Green). The vest rig has no radio.

## 5. Black C79 Elcan
- [ ] CTG Arid M4 (Rifleman, Medic, Engineer, Breacher, Anti-Tank): black C79, no ACOG.
- [ ] Grenadier M4A1 M203: black C79, no ACOG; M203 works.
- [ ] **AR Minimi: black C79.** If missing/floating, send the optic slot component ID from `LMG_minimi_black.et` in Workbench.

## 6. Mobile spawns
- [ ] Both CTG Arid M934A1 command trucks deploy/pack a spawn; AN/PRC-77 (CTG Arid) works (unchanged from v1.5).

## 7. ACM vehicles
- [ ] With CTG ACM Vehicles to US loaded: CTG Arid Vehicle Depot and GM vehicle list still show the ACM vehicles plus the two Arid command trucks.
