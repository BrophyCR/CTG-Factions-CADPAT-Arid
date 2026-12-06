# Workshop upload — CTG Factions Arid v1.4

**This is an update to the existing CTG Factions Arid Workshop item** (addon GUID `0DC276B1CF53F956`). Do not upload it as an update to CTG Factions (addon GUID `A0A2328730495772`). If the Arid item is not published yet, create it as a new item with this GUID — still never over CTG Factions.

- Addon ID: `CTG_Factions_Arid`
- Addon GUID: `0DC276B1CF53F956`
- Title: `CTG Factions Arid`
- Version: `1.4`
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
3. Run `tools/validate_v1_3.py` (must be clean).
4. Complete `TEST_CHECKLIST_v1_3.md`.
5. Pack this addon only.

Colin publishes. Nothing is uploaded from the build machine.

## v1.4 additions
- Changelog line: v1.4: US-side content (vanilla US, RHS US) now shows under the CTG_ARID GM chip and in Frontline/COE2 building. Adds a placeable "CTG Arid Spawn Point" in Game Master. Dependencies and GUIDs unchanged.
- Before publishing, run `TEST_CHECKLIST_v1_4.md` and compile scripts (the new label-alias script has not been Workbench-compiled yet).
