# MerkGodTunicTest

Active 9-item MerkGod custom DayZ clothing, footwear, and tactical gear pack — **LIVE on Steam Workshop [`3861587819`](https://steamcommunity.com/sharedfiles/filedetails/?id=3861587819)** (`v11`, `ManifestID 4832958850036931572`, signed with `Keybro.bikey`), with vanilla-only DayZ dependencies:

- **`MerkGod_JesusOnePieceRobe`** — clean woven cream linen one-piece Jesus robe with the Sacred Heart emblem, draped crimson wool cape, custom cloth `.rvmat` + damage states, and open lower front so a worn kilt shows cleanly.
- **`MerkGod_JesusOnePieceRobeBlood`** — photoreal blood-stained one-piece Jesus robe (`blood-v2`).
- **`MerkGod_PlateCarrierVest_Blood`** — blood-stained white ballistic fabric Sacred Heart Plate Carrier reskin (front chest + horizontally mirrored rear plate).
- **`MerkGod_PlateCarrierPouches_Blood`** — matching blood-stained white ballistic fabric Plate Carrier Pouches reskin.
- **`MerkGod_SombreroWide`** — Black Charro wide-brim embroidered sombrero with UV-fixed top brim (`Sombrero.p3d` / `Sombrero_g.p3d`).
- **`MerkGod_SombreroWide_Mexican`** — Golden Straw Mexican wide-brim sombrero variant sharing the UV-fixed sombrero models via `hiddenSelections`.
- **`MerkGod_Kilt`** — Highland Tartan Kilt v2 with 24 sculpted knife pleats, leather belt, Celtic brass buckle, and pelvis-weighted full-dress sporran (`v9` bone-weight fix), custom 2K PBR maps + damage states, and bare-leg `personality` preservation.
- **`MerkGod_Boots`** — tall distressed brown leather boots with worn laces, thick soles, 2K PBR leather maps + damage states, vanilla military boot armor and knife slot.
- **`MerkGod_Sandals`** — weathered hand-stitched leather Jesus sandals with 2K PBR leather maps + damage states and bare-foot `personality` skin preservation.

## Active Classes (9 Items)

| Spawn class | Parent | Ground | Male | Female | Primary Texture |
|---|---|---|---|---|---|
| `MerkGod_JesusOnePieceRobe` | `WinterMilitaryCoat_ColorBase` | `MerkGodTunicTest\data\robe_onepiece_g.p3d` | `MerkGodTunicTest\data\robe_onepiece_m.p3d` | `MerkGodTunicTest\data\robe_onepiece_f.p3d` | `MerkGodTunicTest\data\robe_onepiece_co.paa` |
| `MerkGod_JesusOnePieceRobeBlood` | `WinterMilitaryCoat_ColorBase` | `MerkGodTunicTest\data\robe_onepiece_blood_g.p3d` | `MerkGodTunicTest\data\robe_onepiece_blood_m.p3d` | `MerkGodTunicTest\data\robe_onepiece_blood_f.p3d` | `MerkGodTunicTest\data\robe_onepiece_blood_co.paa` |
| `MerkGod_PlateCarrierVest_Blood` | `PlateCarrierVest` | vanilla `\DZ\characters\vests\plate_carrier_g.p3d` | vanilla `\DZ\characters\vests\plate_carrier_m.p3d` | vanilla `\DZ\characters\vests\plate_carrier_f.p3d` | `MerkGodTunicTest\data\platecarrier_blood_co.paa` |
| `MerkGod_PlateCarrierPouches_Blood` | `PlateCarrierPouches` | vanilla `\dz\characters\vests\plate_carrier_pouches_g.p3d` | — | — | `MerkGodTunicTest\data\platecarrier_blood_co.paa` |
| `MerkGod_SombreroWide` | `CowboyHat_ColorBase` | `MerkGodTunicTest\data\Sombrero_g.p3d` | `MerkGodTunicTest\data\Sombrero.p3d` | `MerkGodTunicTest\data\Sombrero.p3d` | `MerkGodTunicTest\data\sombrero_merkgod_co.paa` |
| `MerkGod_SombreroWide_Mexican` | `MerkGod_SombreroWide` | `MerkGodTunicTest\data\Sombrero_g.p3d` | `MerkGodTunicTest\data\Sombrero.p3d` | `MerkGodTunicTest\data\Sombrero.p3d` | `MerkGodTunicTest\data\sombrero_merkgod_mexican_co.paa` |
| `MerkGod_Kilt` | `Skirt_ColorBase` | `MerkGodTunicTest\data\Skirt_Kilt.p3d` | `MerkGodTunicTest\data\Skirt_Kilt_M.p3d` | `MerkGodTunicTest\data\Skirt_Kilt_F.p3d` | `MerkGodTunicTest\data\kilt_co.paa` |
| `MerkGod_Boots` | `MilitaryBoots_ColorBase` | `MerkGodTunicTest\data\jesus_boots_g.p3d` | `MerkGodTunicTest\data\jesus_boots_m.p3d` | `MerkGodTunicTest\data\jesus_boots_f.p3d` | `MerkGodTunicTest\data\jesus_boots_co.paa` |
| `MerkGod_Sandals` | `Sneakers_ColorBase` | `MerkGodTunicTest\data\jesus_sandals_g.p3d` | `MerkGodTunicTest\data\jesus_sandals_m.p3d` | `MerkGodTunicTest\data\jesus_sandals_f.p3d` | `MerkGodTunicTest\data\jesus_sandals_co.paa` |

No third-party addon dependencies are required (`DZ_Data`, `DZ_Characters`, `DZ_Characters_Tops`, `DZ_Characters_Pants`, `DZ_Characters_Shoes`, `DZ_Characters_Vests`, `DZ_Gear_Containers`, `DZ_Characters_Headgear` only).

## Pack Contents (`v11`)

- 17 binarized ODOL v56 `.p3d` models (`6` robes, `2` sombreros, `3` kilts, `3` boots, `3` sandals)
- 17 `.paa` textures + `texHeaders.bin` (`17` texture headers)
- 12 custom `.rvmat` materials (`robe_onepiece*`, `kilt*`, `jesus_boots*`, `jesus_sandals*`)
- `config.bin`, `$PBOPREFIX$`, `mod.cpp` (no raw `config.cpp` or `model.cfg` packed)

## Central Economy

`ce/types.xml` is mission-side only (mirrored at `docs/handover/merkgodtunictest-types.xml`) and contains all 9 active spawn classes above.
