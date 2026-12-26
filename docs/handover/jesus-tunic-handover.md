# MerkGod Jesus tunic handover

Updated 2026-12-26 2:01 PM Brisbane.

## One-piece robe shirt

26 Dec 2026, 2:05 PM Brisbane: Git is installed on DESKTOP-9A5BBKB as KeybroAU. A push from the cloud VM would be attributed to Cursor, so clothing pushes to KeybrosCustomClothing must go from the PC as KeybroAU. Harri asked for custom clothing to live on that new repo rather than the WIP repo. The clothing folder list is still being checked. No clothing push yet.

26 Dec 2026, 2:01 PM Brisbane: Harri said the PC is running. DESKTOP-9A5BBKB reconnected. Mesh workers were told to save the newest candidates, without overwriting female smooth_close or male mend31, then continue the armpit and male repairs. No pack.

25 Dec 2026, 7:18 PM Brisbane: Harri said save. DESKTOP-9A5BBKB is offline, so the newest robe candidates were not copied. Store still holds only the earlier best meshes: female smooth_close A25E37C8 and male mend31 B8FFEF32. Female alternate and primary male workers errored. Reconnect the PC before the save can finish. No pack.

25 Dec 2026, 7:04 PM Brisbane: Harri asked to merge what was completed. Merged PR 68 KiwiKai Shapes, PR 79 robe hem bone weights, and PR 73 Jesus t-shirt. Not packed. PR 77 open robe front was not merged: it conflicts with main and still has the crash weights that PR 79 replaced. The one-piece robe is still unfinished and was not merged again.

25 Dec 2026, 6:44 PM Brisbane: primary male worker was idle after the mend134 fail and was resumed from mend31. Female primary worker said a smooth-bridge LOD0 kept the heart UVs and front opening, but side and back still showed protruding flaps, and it was continuing from a contour-skin candidate. Female alternate and male alternate workers were still running. No mesh has passed. No pack.

25 Dec 2026, 4:36 PM Brisbane: primary male worker judged mend134 and it failed. File `robe_onepiece_m_drape_mend134_preview.p3d`, SHA-256 `87AEA2CA2D1916D081D7229AE6FB9AFB7970AB49AD4CCFA185C5C6942BE0BF33`, 20,594,326 bytes. Back cape and Sacred Heart held. Both armpits still showed red, the lip under the heart was a torn shelf, opening edges were shredded, and the sleeve junction still had torn flaps. Not promoted. Store male_export previews were not overwritten. Next male repair stays on mend31. mend130 also failed earlier. All four mesh workers were still running. No pack.

25 Dec 2026, 3:58 PM Brisbane: primary male worker judged mend124 and it failed. File `C:\Users\harri\AppData\Local\Temp\onepiece-robe-blender-male\robe_onepiece_m_drape_mend124_preview.p3d`, SHA-256 `85DB6BF080965CE693060498A98EAA0DD7D03AFEDA107365379B2E18CE1B43AC`, 23,531,432 bytes. Back cape passed. Front, side, chest, and heart failed: shredded sleeve, open armpits, toothed lip, torn opening edges. Gray panel was gone. Store male_export previews were not overwritten. mend31 remains the most intact male base. Male repair was sent back. Female workers and the alternate male worker were still running. No pack.

25 Dec 2026, 3:14 PM Brisbane: Harri asked to push harder and allow more workers. Four mesh workers now share DESKTOP-9A5BBKB. Primary female and male workers keep their own temp folders. Alternate female work is in onepiece-robe-blender-female-alt from smooth_close. Alternate male work is in onepiece-robe-blender-male-alt from mend31. Workers must not stop Blender they did not start, and must not overwrite each other's files. No mesh has passed yet.

25 Dec 2026, 3:08 PM Brisbane: Harri asked for a status report. DESKTOP-9A5BBKB is connected and idle. Both mesh workers had stopped mid-repair with no accepted mesh. Store female_export and male_export previews are still the 24 Dec rejected copies. Saved best meshes are unchanged: female smooth_close A25E37C8, male mend31 B8FFEF32. Female rim-close still left both armpits open. Male mend113 and mend114 failed culled views; the last recorded male step started mend115, with no passing render reported. Mesh work was resumed. Do not pack unless Harri asks.

25 Dec 2026, 7:46 AM Brisbane: Harri said back to work. The saved meshes are still the unfinished set from last night. Female base is `internal/female-robe-saved/robe_onepiece_f_smooth_close.p3d` SHA-256 `A25E37C8C6AF1D2C67F35A4D5AE23166484D51738AA401981096F10104E78782` (armpits still torn). Male base is `internal/male-robe-saved/robe_onepiece_m_drape_mend31_preview.p3d` SHA-256 `B8FFEF320D8524FD12E5311D992D4FE53075F37BEE653B3D87468610D81CB198` (visual LOD only; sleeve, armpits, lip, gray front panel). Blender scripts and the live temp folders live only on the Windows PC. At 7:46 AM no personal self-hosted worker was connected. At 7:47 AM the PC worker reconnected and mesh work resumed from these saved copies: female armpits, then male sleeve, armpits, lip, gray panel, and missing LODs. Do not pack unless Harri asks.

Harri asked for a one-piece robe shirt from the standing reference: cream shirt, Sacred Heart, red cape over the shoulders, long at the back and sides. Sombrero and kilt stay finished and unchanged. The robe must not include the kilt, tartan, or sporran.

9:00 PM Brisbane save. Nothing packed, signed, pushed, published, or merged. Hem weights are not retied. Store `male_export_*` and `female_export_*` previews were left as the earlier rejected copies.

Female best mesh: `internal/female-robe-saved/robe_onepiece_f_smooth_close.p3d`, SHA-256 `A25E37C8C6AF1D2C67F35A4D5AE23166484D51738AA401981096F10104E78782`, 24,553,149 bytes. Cloth is smooth, the Sacred Heart matches the approved stamp, and the front opening is clear. Left and right armpits are still jagged strips with the red cape showing. The live `robe_onepiece_f.p3d` is still the rejected 7:50 PM export, SHA-256 `0B0ECFE7C42A01A8AE2C2BC6239951FEF21BAF45BB12F7F39272D56F88E25728`. Report: `internal/female-robe-sacred-heart.md`.

Male best mesh saved at 9:01 PM Brisbane: `internal/male-robe-saved/robe_onepiece_m_drape_mend31_preview.p3d`, SHA-256 `B8FFEF320D8524FD12E5311D992D4FE53075F37BEE653B3D87468610D81CB198`, 32,916,948 bytes. Renders are `internal/male-robe-saved/mend31_{front,side,back,chest,heart}.png`. Visual check of those renders: the back cape reads as continuous red cloth, the Sacred Heart is readable, and there is no kilt. The cream is faceted, the side sleeve is torn open, both armpits show red holes, the lip under the heart is jagged, and the front opening shows a flat gray interior panel. This mesh is not accepted. Report: `internal/male-robe-sacred-heart.md`.

PR https://github.com/KeybroAU/aotearoa-WIP/pull/78 was merged at 9:13 PM Brisbane so the work can continue tomorrow. Commit `3a75eb1e56f8151273f79b3e3d2c2320db1a010e` stored the unfinished female mesh A25E37C8 as `MerkGodTunicTest/data/robe_onepiece_f.p3d`, the unfinished male mesh B8FFEF32 as `MerkGodTunicTest/data/robe_onepiece_m.p3d`, and the current robe textures. Ground mesh was left unchanged. Not packed, signed, or published. Spawn class `MerkGod_JesusOnePieceRobe`. Mesh work on this PC stops when the machine is turned off. The saved male mesh has only the visual LOD. Preview renders were not regenerated for the merge. Tomorrow: close female armpits, then male sleeve, armpits, lip, gray front panel, and the missing male LODs, then retie hem weights. Saved copies remain in `internal/female-robe-saved/` and `internal/male-robe-saved/`.

Earlier one-piece notes from 5:37 PM Brisbane follow. They are history, not the current mesh state.

24 Dec 12:36 PM Brisbane: front is cut open below the Sacred Heart so a worn kilt can show. No kilt mesh on the robe. Latest male export is `C:\Users\harri\AppData\Local\Temp\onepiece-robe-blender-male\robe_onepiece_m.p3d`, SHA-256 `6081E0C48178A3E64D5472F859A6755813F561592AAA9922F9397BC205FA14C8`, 27,710,004 bytes, exported 3:46:54 PM Brisbane. Front opening is clear and the heart is whole, but the male back and side still show a shredded faceted red cape, so that mesh is being fixed again. Latest female export is `C:\Users\harri\AppData\Local\Temp\onepiece-robe-blender-female\robe_onepiece_f.p3d`, SHA-256 `9E1C9C61D929A23EA4E3A6EE1A071523F96756934E81EA885997F7CB2446F0CE`, 24,090,696 bytes, exported 12:33:30 PM Brisbane. Female opening is clear from below the chest through the hem. Heart UVs were restamped onto the cream chest. Harri asked to fix the heart and rebuild the image if needed. A rebuilt transparent heart is at `media/jesus-tunic/one-piece-robe/sacred-heart.png` and stamped on both `robe_onepiece_co.png` and `robe_onepiece_blood_co.png`. The chest heart reads whole, with flames, thorns, and rays, and no cross, matching the standing reference. Harri said the heart looks good and asked to make the full robe look as realistic as possible. Photoreal cream, cape, and blood textures were copied to the store at 4:12 PM Brisbane. Heart pixels stayed unchanged. Blood stayed dark red and off the cape. Female front and back read as woven linen and red wool, but the chest still has pale mottling and the side hood weave is stretched. Male photoreal renders still show the broken cape and chest gap. Those fixes are in progress. Blood is dark red on the cream. The 4:07 PM male previews are in `media/jesus-tunic/one-piece-robe/male_export_*.png`. Female hood and sleeve UVs were changed at 4:24:38 PM Brisbane. Latest female export SHA-256 `615B5A6D249FA459C8CF9DE4028890E047FCC6A8D611D20E13DB359C7146D690`, 24,096,108 bytes. Side weave is less stretched, but `female_export_front.png` shows a washed, distorted Sacred Heart. At 4:50 PM Brisbane the female worker had re-rendered with the current store texture and said the heart matches the approved stamp, while the sleeve cuff and hood join still show gaps. That re-render is not copied to the store yet. At 4:56 PM Brisbane the chest mottling cleanup finished on female mesh 9E1C9C61. The pale chest blotches are gone on heart_f_front.png, and the heart and cape pixels stayed unchanged. The live female export at 4:55 PM, SHA-256 2948728A9DFEBE7F4BCA39041E278B0081DCD63917B55BF0DF7E74B58D6066DB, still shows a washed, distorted heart. At 5:37:30 PM Brisbane the male mesh was exported again, SHA-256 70C24542B4B5A588BFB268552244C81D3D7271E831677160BE21D202BF8FFD0D, 33,990,864 bytes. The store previews still show a flat torn cape, holes in the cream sleeves, and a jagged cream lip under the heart, so that mesh was sent back. An earlier 5 to 6 PM Brisbane finish is no longer realistic. Previous good female SHA was `9E1C9C61D929A23EA4E3A6EE1A071523F96756934E81EA885997F7CB2446F0CE`. Hem weights on the new meshes are not retied yet. Nothing packed, merged, signed, or published.

PR https://github.com/KeybroAU/aotearoa-WIP/pull/78 is open on `cursor/one-piece-robe-c58f`. Latest pushed commit is `59103e0`. Not merged, packed, signed, or published. Spawn class `MerkGod_JesusOnePieceRobe`.

`59103e0` keeps the cream front, a readable heart, cream sides and back, and a woven cloth. It still misses the reference: the red over the shoulders is flat rectangular slabs, the side has a detached red strip, and the back red is a straight rectangular panel. Sent back to smooth the cape. Previews: `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/one-piece-robe/`.

Earlier handover text below is from the coat-robe work and is out of date on PR 75, which later merged.

Robe preview renders are on main under `MerkGodTunicTest/previews/` (PR https://github.com/KeybroAU/aotearoa-WIP/pull/76, merge `1713e06da9aa61c163cb8bcc54d97ae41dda89ad`). MerkGodTunicTest is packed, Keybro-signed, published at https://steamcommunity.com/sharedfiles/filedetails/?id=3861587819, and added to the aotearoav2 test server mod list. The test server was not running. CE types are not registered in the mission. Details: robe-workshop-handover.md.

## Current state

Harri asked to add the blood stains to the tunics as separate p3ds. The three clean cream robes with the red stole and Sacred Heart stay. Blood-stained versions are separate p3d files and spawn classes for winter, kameez, and lab, covering male, female, and ground.

Blood stains come from the Jesus tunic art: `layers-flat/tunic-body.png` for the body and `layers-flat/tunic-sleeve-right.png` for the sleeves. The red stole and Sacred Heart stay on the blood skins.

Vanilla `P:\` files were not overwritten. Clean robe p3ds and clean skins were not rewritten.

Local branch `cursor/jesus-robe-coats-f2e9` in `C:\Users\harri\aotearoa-WIP` has commits `e39e476` (stole) and `e9ec52f` (blood). Push from this PC hung on the GitHub credential prompt, so the push did not finish. The updated addon is copied to the Project store at `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/MerkGodTunic/`.

PR https://github.com/KeybroAU/aotearoa-WIP/pull/75 is the robes PR. It is still open and unmerged. Its GitHub head is still `53daad9` because the push failed. Do not merge it unless Harri asks.

PR https://github.com/KeybroAU/aotearoa-WIP/pull/73 was left unchanged. Not merged.

## Clean spawn classes

Load `@MerkGodTunic`. Kameez needs `DZ_Characters_Nasdara_Tops`.

| Spawn class | Parent | Ground | Male | Female | Texture |
|---|---|---|---|---|---|
| `MerkGod_JesusRobeWinter` | `WinterMilitaryCoat_ColorBase` | `MerkGodTunic\data\robe_winter_g.p3d` | `MerkGodTunic\data\robe_winter_m.p3d` | `MerkGodTunic\data\robe_winter_f.p3d` | `MerkGodTunic\data\robe_winter_co.paa` |
| `MerkGod_JesusRobeKameez` | `KameezShirt_ColorBase` | `MerkGodTunic\data\robe_kameez_g.p3d` | `MerkGodTunic\data\robe_kameez_m.p3d` | `MerkGodTunic\data\robe_kameez_f.p3d` | `MerkGodTunic\data\robe_kameez_co.paa` |
| `MerkGod_JesusRobeLab` | `LabCoat` | `MerkGodTunic\data\robe_lab_g.p3d` | `MerkGodTunic\data\robe_lab_m.p3d` | `MerkGodTunic\data\robe_lab_f.p3d` | `MerkGodTunic\data\robe_lab_co.paa` |

## Blood spawn classes

| Spawn class | Parent | Ground | Male | Female | Texture |
|---|---|---|---|---|---|
| `MerkGod_JesusRobeWinterBlood` | `WinterMilitaryCoat_ColorBase` | `MerkGodTunic\data\robe_winter_blood_g.p3d` | `MerkGodTunic\data\robe_winter_blood_m.p3d` | `MerkGodTunic\data\robe_winter_blood_f.p3d` | `MerkGodTunic\data\robe_winter_blood_co.paa` |
| `MerkGod_JesusRobeKameezBlood` | `KameezShirt_ColorBase` | `MerkGodTunic\data\robe_kameez_blood_g.p3d` | `MerkGodTunic\data\robe_kameez_blood_m.p3d` | `MerkGodTunic\data\robe_kameez_blood_f.p3d` | `MerkGodTunic\data\robe_kameez_blood_co.paa` |
| `MerkGod_JesusRobeLabBlood` | `LabCoat` | `MerkGodTunic\data\robe_lab_blood_g.p3d` | `MerkGodTunic\data\robe_lab_blood_m.p3d` | `MerkGodTunic\data\robe_lab_blood_f.p3d` | `MerkGodTunic\data\robe_lab_blood_co.paa` |

Blood p3ds are copies of the clean robe meshes. Only the robe skin path was rewritten. Kameez underwear and personality textures stay on the blood kameez models. `model.cfg` has matching blood model classes.

## Previews

Clean stole renders stay in `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/`.

Blood renders and skins:

- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/winter_blood_front.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/winter_blood_front_f.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/winter_blood_back.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/kameez_blood_front.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/kameez_blood_front_f.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/kameez_blood_back.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/lab_blood_front.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/lab_blood_front_f.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/lab_blood_back.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/robe_winter_blood_co.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/robe_kameez_blood_co.png`
- `/cursor/stores/bc-c4db33bf-33f8-4084-b78f-d5357c9288eb/media/jesus-tunic/robes/robe_lab_blood_co.png`

## What was done

The stole pass painted the red stole onto all three clean skins and kept the Sacred Heart.

This pass baked separate blood skins from the tunic stains, copied each clean p3d to a blood p3d, and added the three blood spawn classes. Ground models use the same blood skin as the worn models.

On the kameez, a side edge of the front stole can still show from the back because a few side faces share the front UV.

## Wear test still needed

DayZ was not launched. Check in game:

- Male and female wear of all six classes
- Clean robes still cream, with the red stole and Sacred Heart
- Blood robes show the tunic stains, and still keep the red stole and Sacred Heart
- Ankle hem while standing, walking, and crouching
- Sleeve width and hand clipping
- Kameez side edge of the stole from the back
- Ground / inventory models and pickup
- Kameez personality skin at the neck and wrists

Do not merge PR #73 or PR #75 unless Harri asks.