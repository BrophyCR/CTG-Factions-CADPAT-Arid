# Workshop upload — CTG Factions Arid v1.7

**This is an update to the existing CTG Factions Arid Workshop item** (addon GUID `0DC276B1CF53F956`). Do not upload it as an update to CTG Factions (addon GUID `A0A2328730495772`). If the Arid item is not published yet, create it as a new item with this GUID — still never over CTG Factions.

- Addon ID: `CTG_Factions_Arid`
- Addon GUID: `0DC276B1CF53F956`
- Title: `CTG Factions Arid`
- Version: `1.7`
- Visibility: unpublished until Colin finishes `TEST_CHECKLIST_v1_4.md` and `TEST_CHECKLIST_v1_3.md` (especially auto-registration with no manual FactionManager edit).

## Dependencies (same ten as CTG Factions v1.10). Do not add CTG Factions.

- Arma Reforger (`58D0FB3206B6F859`)
- RHS Status Quo (`595F2BF2F44836FB`)
- RHS CP01 (`1337C0DE5DABBEEF`)
- RHS CP02 (`BADC0DEDABBEDA5E`)
- Extra Camo Pack (`62E76AB6CC8DFD39`)
- CTG Patches (`D71456F1A4DA54A6`) — v1.7+ (Pattern 2). Use v1.9.
- JMPanzerabwehr (`6AA0BCDF0F8993F6`)
- RES M870 (`6AD4F0AC7F9235FA`)
- RES XM2010 (`6A9D6B8C6A185D5E`)
- FN Minimi Para (`6ACD37795C231521`)

## Before upload

1. Reimport the three faction PNGs if `.edds` are missing (GUIDs reused from v1.1).
2. Compile scripts.
3. Run `tools/validate_v1_6_1.py` (must be clean).
4. Complete `TEST_CHECKLIST_v1_6_1.md`.
5. Pack this addon only.

Colin publishes. Nothing is uploaded from the build machine.

## v1.4 additions
- Changelog line: v1.4: US-side content (vanilla US, RHS US) now shows under the CTG_ARID GM chip and in Frontline/COE2 building. Adds a placeable "CTG Arid Spawn Point" in Game Master. Dependencies and GUIDs unchanged.
- Before publishing, run `TEST_CHECKLIST_v1_4.md` and compile scripts (the new label-alias script has not been Workbench-compiled yet).

## v1.5 additions
- Changelog line: v1.5: right-sleeve patches swapped (CTG group patch upper, role patch lower). Adds mobile spawns: CTG Arid M934A1 command trucks and a deployable AN/PRC-77 radio spawn. Dependencies and GUIDs unchanged.
- Workshop description credit (add to the item description): The mobile spawn code (command-truck mobile assembly and deployable AN/PRC-77 radio spawn) is adapted from CPO Factions by JDripstein, under the Arma Public License (APL).
- Before publishing, compile scripts (`CTG_ARID_MobileAssembly.c` is new) and run `TEST_CHECKLIST_v1_5.md`, including the dedicated-server mobile spawn test.

## v1.6 additions
- Changelog line: v1.6: every role carries one AN/PRC-152 (`Radio_ANPRC152`, RHS Status Quo) in the AVS radio pouch (MBITR); the old AN/PRC-152A (OLD) in the shirt is removed. Dependencies and GUIDs unchanged.

## v1.6.1 additions
- Changelog line: v1.6.1: fixes the v1.6 radio. Every role now gets one AN/PRC-152 in the AVS pouch preset's own storage (inventory container "Pouch Preset: AVS Plate carrier (6x9) #3 - coyote"). Dependencies and GUIDs unchanged.

## v1.7 additions
- New dependencies (both were missing): **Pronto Hub `631A9C6C92283C44`** and **Prontos Attachments `64656BF043969017`**. The addon now has 12 dependencies.
- Changelog line: v1.7: every role carries the AN/PRC-152A (OLD) in the shirt again (fixes the missing radio). Black C79 Elcan replaces the ACOG on every role and goes on the AR. Every vest mag pouch filled with 5.56 PMAGs. New dependencies: Pronto Hub, Prontos Attachments.
- Before publishing, run `tools/validate_v1_7.py` (in `/workspace/ctg_factions_arid/tools/`, outside the addon) and `TEST_CHECKLIST_v1_7.md`.
