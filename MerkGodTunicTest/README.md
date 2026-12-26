# MerkGodTunicTest

Active MerkGod clothing test pack (Steam Workshop item `3861587819`), covering five finished items with vanilla-only DayZ dependencies:

- **`MerkGod_JesusOnePieceRobe`** — clean cream robe shirt with the Sacred Heart and a long red cape over the shoulders, open at the front from the belt down so a kilt and legs can show.
- **`MerkGod_JesusOnePieceRobeBlood`** — blood-stained duplicate of the finished one-piece robe.
- **`MerkGod_PlateCarrierVest_Blood`** — blood-stained white woven Sacred Heart Plate Carrier reskin (front chest + horizontally mirrored rear plate).
- **`MerkGod_PlateCarrierPouches_Blood`** — matching blood-stained white woven Plate Carrier Pouches reskin.
- **`MerkGod_SombreroWide`** — wide-brim embroidered MerkGod sombrero with the UV-fixed top brim layout (`Sombrero.p3d` / `Sombrero_g.p3d`).

## Active Classes

| Spawn class | Parent | Ground | Male | Female | Texture |
|---|---|---|---|---|---|
| `MerkGod_JesusOnePieceRobe` | `WinterMilitaryCoat_ColorBase` | `MerkGodTunicTest\data\robe_onepiece_g.p3d` | `MerkGodTunicTest\data\robe_onepiece_m.p3d` | `MerkGodTunicTest\data\robe_onepiece_f.p3d` | `MerkGodTunicTest\data\robe_onepiece_co.paa` |
| `MerkGod_JesusOnePieceRobeBlood` | `WinterMilitaryCoat_ColorBase` | `MerkGodTunicTest\data\robe_onepiece_blood_g.p3d` | `MerkGodTunicTest\data\robe_onepiece_blood_m.p3d` | `MerkGodTunicTest\data\robe_onepiece_blood_f.p3d` | `MerkGodTunicTest\data\robe_onepiece_blood_co.paa` |
| `MerkGod_PlateCarrierVest_Blood` | `PlateCarrierVest` | vanilla `\DZ\characters\vests\plate_carrier_g.p3d` | vanilla `\DZ\characters\vests\plate_carrier_m.p3d` | vanilla `\DZ\characters\vests\plate_carrier_f.p3d` | `MerkGodTunicTest\data\platecarrier_blood_co.paa` |
| `MerkGod_PlateCarrierPouches_Blood` | `PlateCarrierPouches` | vanilla `\dz\characters\vests\plate_carrier_pouches_g.p3d` | — | — | `MerkGodTunicTest\data\platecarrier_blood_co.paa` |
| `MerkGod_SombreroWide` | `CowboyHat_ColorBase` | `MerkGodTunicTest\data\Sombrero_g.p3d` | `MerkGodTunicTest\data\Sombrero.p3d` | `MerkGodTunicTest\data\Sombrero.p3d` | `MerkGodTunicTest\data\sombrero_merkgod_co.paa` |

No third-party addon dependencies are required (`DZ_Data`, `DZ_Characters`, `DZ_Characters_Tops`, `DZ_Characters_Vests`, `DZ_Gear_Containers`, `DZ_Characters_Headgear` only).

## Pack

Pack only the active `.p3d` and `.paa` files listed above (do not pack PNG sources or legacy coat drafts).

## Central Economy

`ce/types.xml` is mission-side only and contains only the 5 active spawn classes above.