# Kiwi camo print layers (Keybros / Harri Evans)

GIMP-ready **photoreal NZ outdoor camo fabric bases** for DayZ tee / hoodie / pants reskins. Original colourways only — **no real brand trademarks** (no Multicam®, Realtree®, Hunting & Fishing, etc.).

Extends the existing sets in `../camo/` and `../hunting-camo/` with more distinct kiwi terrain colourways.

## Spec

| Property | Value |
|----------|-------|
| Size | 1536×1536 |
| Mode | RGBA PNG (fully opaque fabric fill; GIMP-layer friendly) |
| Style | Photoreal fabric weave / wear, outdoor hunting vibe |
| Use | Pattern-fill or clone DayZ UV islands as **base fabric** |

## GIMP stack (with existing clothing-layers)

1. Open UV / `_co` ref: `../uv/tshirt_vanilla_co_ref.jpg`
2. Pattern-fill UV islands with a file below (Multiply / Overlay vs vanilla luminance)
3. Optional: `../prints/fern-subtle-allover.png`, brand chest/sleeve, patch, zipper
4. Optional wear: `../prints/mud-dirt-wear.png`

## Colourways

| Subfolder | File | Palette / look |
|-----------|------|----------------|
| `bush/` | `kiwi-bush-fern-undergrowth.png` | Dense NZ bush greens + fern undergrowth |
| `swamp/` | `kiwi-swamp-raupo-reed.png` | Raupo / reed wetland brown–tan tangle |
| `alpine/` | `kiwi-alpine-schist.png` | High-country schist grey / snow / sage digi-organic |
| `coastal/` | `kiwi-coastal-kelp.png` | Driftwood grey, wet sand, kelp olive, sea-rock |
| `dusk/` | `kiwi-dusk-twilight.png` | Twilight mauve / charcoal / muted olive fern dusk |
| `volcanic/` | `kiwi-volcanic-scoria.png` | Scoria red-brown, ash grey, lava black, pumice |
| `tussock/` | `kiwi-tussock-gold.png` | Golden high-country tussock grass clumps |

## Related existing (do not duplicate)

- `../camo/` — woodland, arid, urban, nz-bush, snow, marsh-reed-alt, olive-fleck
- `../hunting-camo/marsh-camo-seamless.png` — primary marsh reed set + Kiwide patch stack
