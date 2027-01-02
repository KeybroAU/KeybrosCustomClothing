// KeybrosKiwiClothing. Packed .paa files live in data\.
// Source print-layer PNGs stay in Project store media/clothing-layers/ (not packed).
// Texture basenames match Harri's clothing PAA inventory.

class CfgPatches
{
	class KeybrosKiwiClothing
	{
		units[] =
		{
			"Tshirt_keybrogaming",
			"Tshirt_AB",
			"Tshirt_black_ZEN",
			"Tshirt_chch",
			"Tshirt_HF",
			"Tshirt_kiwi",
			"Tshirt_kiwicamo",
			"Tshirt_kiwi_bush",
			"Tshirt_kiwi_swamp",
			"Tshirt_kiwi_alpine",
			"Tshirt_kiwi_coastal",
			"Tshirt_kiwi_dusk",
			"Tshirt_kiwi_volcanic",
			"Tshirt_kiwi_tussock",
			"Tshirt_kiwide_classic",
			"Tshirt_kiwide_black",
			"Tshirt_kiwide_blk2",
			"Tshirt_white",
			"Tshirt_ZenBlack",
			"Hoodie_fonterra",
			"Hoodie_kiwi_bush",
			"Hoodie_kiwi_swamp",
			"Hoodie_kiwi_alpine",
			"Hoodie_kiwi_coastal",
			"Hoodie_kiwi_dusk",
			"Hoodie_kiwi_volcanic",
			"Hoodie_kiwi_tussock",
			"BeanieHat_fonterra",
			"PlateCarrierVest_kiwicamo",
			"BallisticHelmet_kiwi",
			"TortillaBag_tortila_Kiwide",
			"Tshirt_NZHF_BushFern",
			"Tshirt_NZHF_CharcoalTrout",
			"Tshirt_NZHF_BlazeCamo",
			"Hoodie_NZHF_BushOlive",
			"Hoodie_NZHF_RustCamo",
			"HunterPants_NZHF_BushCamo",
			"CargoPants_NZHF_BackcountryOlive",
			"HuntingJacket_NZHF_SwampBush",
			"BaseballCap_NZHF_BushBlaze",
			"BeanieHat_NZHF_BlazeStripe",
			"Tshirt_NZWarriors_Home",
			"Tshirt_NZWarriors_Heritage",
			"Pants_NZWarriors_RugbyShorts_Home",
			"Pants_NZWarriors_RugbyShorts_Heritage",
			"Shoes_NZWarriors_RugbyBoots_Home",
			"Shoes_NZWarriors_RugbyBoots_Heritage",
			"Shoes_Jandals",
			"Wellies_RedBand"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] =
		{
			"DZ_Data",
			"DZ_Characters",
			"DZ_Characters_Tops",
			"DZ_Characters_Headgear",
			"DZ_Characters_Vests",
			"DZ_Characters_Backpacks",
			"DZ_Characters_Pants",
			"DZ_Characters_Shoes"
		};
	};
};

class CfgVehicles
{
	class Tshirt_ColorBase;
	class Hoodie_ColorBase;
	class BeanieHat_ColorBase;
	class TortillaBag;
	class PlateCarrierVest;
	class BallisticHelmet_ColorBase;
	class HunterPants_ColorBase;
	class CargoPants_ColorBase;
	class HuntingJacket_ColorBase;
	class BaseballCap_ColorBase;
	class ShortJeans_ColorBase;
	class AthleticShoes_ColorBase;
	class Sneakers_ColorBase;
	class Wellies_ColorBase;

	// --- T-shirts ---

	class Tshirt_keybrogaming: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "KeybroGaming.com Shirt";
		descriptionShort = "Checkout Keybrogaming.com";
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_keybro_co.paa",
			"KeybrosKiwiClothing\data\tshirt_keybro_co.paa",
			"KeybrosKiwiClothing\data\tshirt_keybro_co.paa"
		};
	};

	class Tshirt_AB: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "AB T-Shirt";
		descriptionShort = "Kiwiana AB branded tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_AB_co.paa",
			"KeybrosKiwiClothing\data\tshirt_AB_co.paa",
			"KeybrosKiwiClothing\data\tshirt_AB_co.paa"
		};
	};

	// Kept at scope = 0 for persistence compatibility; active Zen tee is Tshirt_ZenBlack.
	class Tshirt_black_ZEN: Tshirt_ColorBase
	{
		scope = 0;
		displayName = "Zen Black T-Shirt";
		descriptionShort = "Zenarchist black tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_black_ZEN.paa",
			"KeybrosKiwiClothing\data\tshirt_black_ZEN.paa",
			"KeybrosKiwiClothing\data\tshirt_black_ZEN.paa"
		};
	};

	class Tshirt_chch: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Christchurch T-Shirt";
		descriptionShort = "Christchurch / CHCH branded tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_chch_co.paa",
			"KeybrosKiwiClothing\data\tshirt_chch_co.paa",
			"KeybrosKiwiClothing\data\tshirt_chch_co.paa"
		};
	};

	class Tshirt_HF: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "HF T-Shirt";
		descriptionShort = "Hardcore / HF branded tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_HF.paa",
			"KeybrosKiwiClothing\data\tshirt_HF.paa",
			"KeybrosKiwiClothing\data\tshirt_HF.paa"
		};
	};

	class Tshirt_kiwi: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi T-Shirt";
		descriptionShort = "Kiwi branded survival tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi.paa"
		};
	};

	class Tshirt_kiwicamo: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Camo T-Shirt";
		descriptionShort = "Kiwi camo patterned tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwicamo.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwicamo.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwicamo.paa"
		};
	};

	// --- Kiwi terrain camo tees (source layers: media/clothing-layers/kiwi-camo/) ---

	class Tshirt_kiwi_bush: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Bush Camo T-Shirt";
		descriptionShort = "Photoreal NZ bush fern undergrowth camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_bush_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_bush_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_bush_co.paa"
		};
	};

	class Tshirt_kiwi_swamp: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Swamp Camo T-Shirt";
		descriptionShort = "Photoreal NZ raupo reed swamp camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_swamp_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_swamp_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_swamp_co.paa"
		};
	};

	class Tshirt_kiwi_alpine: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Alpine Camo T-Shirt";
		descriptionShort = "Photoreal NZ alpine schist camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_alpine_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_alpine_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_alpine_co.paa"
		};
	};

	class Tshirt_kiwi_coastal: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Coastal Camo T-Shirt";
		descriptionShort = "Photoreal NZ coastal kelp camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_coastal_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_coastal_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_coastal_co.paa"
		};
	};

	class Tshirt_kiwi_dusk: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Dusk Camo T-Shirt";
		descriptionShort = "Photoreal NZ twilight dusk camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_dusk_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_dusk_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_dusk_co.paa"
		};
	};

	class Tshirt_kiwi_volcanic: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Volcanic Camo T-Shirt";
		descriptionShort = "Photoreal NZ volcanic scoria camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_volcanic_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_volcanic_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_volcanic_co.paa"
		};
	};

	class Tshirt_kiwi_tussock: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Tussock Camo T-Shirt";
		descriptionShort = "Photoreal NZ golden tussock camo tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwi_tussock_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_tussock_co.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwi_tussock_co.paa"
		};
	};

	// Distinct from kiwide pack class Tshirt_kiwide (uses tshirt_kiwide_co.paa).
	class Tshirt_kiwide_classic: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwide Classic T-Shirt";
		descriptionShort = "Kiwide branded tee (inventory tshirt_kiwide.paa).";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwide.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwide.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwide.paa"
		};
	};

	class Tshirt_kiwide_black: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwide Black T-Shirt";
		descriptionShort = "Kiwide black branded tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwide_black.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwide_black.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwide_black.paa"
		};
	};

	class Tshirt_kiwide_blk2: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Kiwide Black T-Shirt 2";
		descriptionShort = "Kiwide black tee variant 2.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_kiwide_blk2.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwide_blk2.paa",
			"KeybrosKiwiClothing\data\tshirt_kiwide_blk2.paa"
		};
	};

	class Tshirt_white: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "White T-Shirt";
		descriptionShort = "White Kiwiana tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_white_co.paa",
			"KeybrosKiwiClothing\data\tshirt_white_co.paa",
			"KeybrosKiwiClothing\data\tshirt_white_co.paa"
		};
	};

	class Tshirt_ZenBlack: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "Zenarchist Black T-Shirt";
		descriptionShort = "Zenarchist black branded tee.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_ZenBlack.paa",
			"KeybrosKiwiClothing\data\tshirt_ZenBlack.paa",
			"KeybrosKiwiClothing\data\tshirt_ZenBlack.paa"
		};
	};

	// --- Hoodie / headgear ---

	class Hoodie_fonterra: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Fonterra Hoodie";
		descriptionShort = "Fonterra hi-vis hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_fonterra.paa",
			"KeybrosKiwiClothing\data\hoodie_fonterra.paa",
			"KeybrosKiwiClothing\data\hoodie_fonterra.paa"
		};
	};

	// --- Kiwi terrain camo hoodies (same colourways as tee set; pants not patterned yet) ---

	class Hoodie_kiwi_bush: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Bush Camo Hoodie";
		descriptionShort = "Photoreal NZ bush fern undergrowth camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_bush_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_bush_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_bush_co.paa"
		};
	};

	class Hoodie_kiwi_swamp: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Swamp Camo Hoodie";
		descriptionShort = "Photoreal NZ raupo reed swamp camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_swamp_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_swamp_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_swamp_co.paa"
		};
	};

	class Hoodie_kiwi_alpine: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Alpine Camo Hoodie";
		descriptionShort = "Photoreal NZ alpine schist camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_alpine_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_alpine_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_alpine_co.paa"
		};
	};

	class Hoodie_kiwi_coastal: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Coastal Camo Hoodie";
		descriptionShort = "Photoreal NZ coastal kelp camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_coastal_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_coastal_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_coastal_co.paa"
		};
	};

	class Hoodie_kiwi_dusk: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Dusk Camo Hoodie";
		descriptionShort = "Photoreal NZ twilight dusk camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_dusk_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_dusk_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_dusk_co.paa"
		};
	};

	class Hoodie_kiwi_volcanic: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Volcanic Camo Hoodie";
		descriptionShort = "Photoreal NZ volcanic scoria camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_volcanic_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_volcanic_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_volcanic_co.paa"
		};
	};

	class Hoodie_kiwi_tussock: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "Kiwi Tussock Camo Hoodie";
		descriptionShort = "Photoreal NZ golden tussock camo hoodie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_kiwi_tussock_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_tussock_co.paa",
			"KeybrosKiwiClothing\data\hoodie_kiwi_tussock_co.paa"
		};
	};

	class BeanieHat_fonterra: BeanieHat_ColorBase
	{
		scope = 2;
		displayName = "Fonterra Beanie";
		descriptionShort = "Fonterra branded beanie.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\BeanieHat_fonterra.paa",
			"KeybrosKiwiClothing\data\BeanieHat_fonterra.paa",
			"KeybrosKiwiClothing\data\BeanieHat_fonterra.paa"
		};
	};

	// --- Vest / helmet / backpack ---

	class PlateCarrierVest_kiwicamo: PlateCarrierVest
	{
		scope = 2;
		displayName = "Kiwi Camo Plate Carrier";
		descriptionShort = "Kiwi camo ballistic vest / plate carrier.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\ballisticvest_kiwicamo.paa",
			"KeybrosKiwiClothing\data\ballisticvest_kiwicamo.paa",
			"KeybrosKiwiClothing\data\ballisticvest_kiwicamo.paa"
		};
	};

	// Vanilla MICH 2001-style helmet. Pack mich2001_kiwi.paa (source inventory also has mich2001_kiwi.png).
	class BallisticHelmet_kiwi: BallisticHelmet_ColorBase
	{
		scope = 2;
		displayName = "Kiwi MICH 2001 Helmet";
		descriptionShort = "Kiwi branded ballistic / MICH 2001 helmet.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\mich2001_kiwi.paa",
			"KeybrosKiwiClothing\data\mich2001_kiwi.paa",
			"KeybrosKiwiClothing\data\mich2001_kiwi.paa"
		};
	};

	// Filename keeps Harri's inventory spelling tortila_*. Distinct from kiwide::TortillaBag_kiwide.
	class TortillaBag_tortila_Kiwide: TortillaBag
	{
		scope = 2;
		displayName = "Kiwide Tortilla Bag";
		descriptionShort = "Kiwide tortilla backpack (tortila_Kiwide.paa).";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tortila_Kiwide.paa",
			"KeybrosKiwiClothing\data\tortila_Kiwide.paa",
			"KeybrosKiwiClothing\data\tortila_Kiwide.paa"
		};
	};

	// =========================================================================
	// NZ Hunting & Fishing Inspired Outdoor Clothing Pack (10 items)
	// =========================================================================

	class Tshirt_NZHF_BushFern: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "NZ Backcountry Stag & Fern Tee";
		descriptionShort = "Weathered bush-olive cotton tee with vintage Aotearoa high-country stag, Southern Alps, and silver fern screenprint.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_nzhf_bushfern_g_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzhf_bushfern_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzhf_bushfern_co.paa"
		};
	};

	class Tshirt_NZHF_CharcoalTrout: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "NZ River Angler Charcoal Tee";
		descriptionShort = "Washed heather-charcoal tee featuring a weathered South Island brown trout and braided river angler print.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_nzhf_charcoaltrout_g_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzhf_charcoaltrout_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzhf_charcoaltrout_co.paa"
		};
	};

	class Tshirt_NZHF_BlazeCamo: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "NZ Bush Camo & Blaze Tee";
		descriptionShort = "Native NZ fern undergrowth camo tee with hunter-safety blaze orange shoulder seam trim and backcountry compass crest.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_nzhf_blazecamo_g_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzhf_blazecamo_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzhf_blazecamo_co.paa"
		};
	};

	class Hoodie_NZHF_BushOlive: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "NZ Bushman Fleece Hoodie (Olive)";
		descriptionShort = "Heavyweight bush-olive brushed fleece hoodie with peat-charcoal raglan sleeves, blaze-orange zip trim, and woven Aotearoa mountain patch.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_nzhf_busholive_g_co.paa",
			"KeybrosKiwiClothing\data\hoodie_nzhf_busholive_m_co.paa",
			"KeybrosKiwiClothing\data\hoodie_nzhf_busholive_f_co.paa"
		};
	};

	class Hoodie_NZHF_RustCamo: Hoodie_ColorBase
	{
		scope = 2;
		displayName = "NZ High Country Camo Hoodie (Rust)";
		descriptionShort = "Rugged native bush-bark camo fleece hoodie with burnt rust-ochre shoulder yoke, charcoal hood and sleeves, and backcountry fern print.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hoodie_nzhf_rustcamo_g_co.paa",
			"KeybrosKiwiClothing\data\hoodie_nzhf_rustcamo_m_co.paa",
			"KeybrosKiwiClothing\data\hoodie_nzhf_rustcamo_f_co.paa"
		};
	};

	class HunterPants_NZHF_BushCamo: HunterPants_ColorBase
	{
		scope = 2;
		displayName = "NZ Bush Stalker Hunting Pants";
		descriptionShort = "Heavy ripstop native NZ fern bush-camo hunting trousers with reinforced charcoal knee pads, boot cuff guards, and trail wear.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\hunterpants_nzhf_bushcamo_co.paa",
			"KeybrosKiwiClothing\data\hunterpants_nzhf_bushcamo_co.paa",
			"KeybrosKiwiClothing\data\hunterpants_nzhf_bushcamo_co.paa"
		};
	};

	class CargoPants_NZHF_BackcountryOlive: CargoPants_ColorBase
	{
		scope = 2;
		displayName = "NZ Backcountry Ripstop Cargo Pants";
		descriptionShort = "Tough olive-drab backcountry cargo trousers with peat-charcoal reinforced knees and seat, rust-orange bartacks, and bush mud wear.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\cargopants_nzhf_olive_g_co.paa",
			"KeybrosKiwiClothing\data\cargopants_nzhf_olive_co.paa",
			"KeybrosKiwiClothing\data\cargopants_nzhf_olive_co.paa"
		};
	};

	class HuntingJacket_NZHF_SwampBush: HuntingJacket_ColorBase
	{
		scope = 2;
		displayName = "NZ Bushman Backcountry Jacket";
		descriptionShort = "Waxed olive ripstop hunting jacket with native NZ ponga-fern camo yoke and sleeves, charcoal elbow reinforcements, and blaze-orange safety piping.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\huntingjacket_nzhf_bush_co.paa",
			"KeybrosKiwiClothing\data\huntingjacket_nzhf_bush_co.paa",
			"KeybrosKiwiClothing\data\huntingjacket_nzhf_bush_co.paa"
		};
	};

	class BaseballCap_NZHF_BushBlaze: BaseballCap_ColorBase
	{
		scope = 2;
		displayName = "NZ Backcountry Bush Cap";
		descriptionShort = "Weathered olive cotton twill field cap with NZ fern camo visor brim, blaze-orange piping, and embroidered Aotearoa mountain patch.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\baseballcap_nzhf_bushblaze_co.paa",
			"KeybrosKiwiClothing\data\baseballcap_nzhf_bushblaze_co.paa",
			"KeybrosKiwiClothing\data\baseballcap_nzhf_bushblaze_co.paa"
		};
	};

	class BeanieHat_NZHF_BlazeStripe: BeanieHat_ColorBase
	{
		scope = 2;
		displayName = "NZ Bushman Merino Beanie";
		descriptionShort = "Chunky ribbed charcoal merino-wool beanie with a high-vis hunter-safety blaze-orange cuff band and woven fern tab.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\beaniehat_nzhf_blazestripe_co.paa",
			"KeybrosKiwiClothing\data\beaniehat_nzhf_blazestripe_co.paa",
			"KeybrosKiwiClothing\data\beaniehat_nzhf_blazestripe_co.paa"
		};
	};

	// =========================================================================
	// New Zealand Warriors Themed Rugby League Outfit (6 items: Home & Heritage)
	// =========================================================================

	class Tshirt_NZWarriors_Home: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "NZ Warriors Home Rugby Jersey (#7)";
		descriptionShort = "Authentic midnight-navy rugby league jersey with crimson, white, and bottle-emerald V-chevron, clean athletic cuff trim, embroidered silver-fern shield crest, and back #7.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_nzwarriors_home_g_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzwarriors_home_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzwarriors_home_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"DZ\characters\tops\Data\tshirt_ground.rvmat",
			"KeybrosKiwiClothing\data\warriors_jersey_home.rvmat",
			"KeybrosKiwiClothing\data\warriors_jersey_home.rvmat"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 50;
					healthLevels[] =
					{
						{ 1.0, { "KeybrosKiwiClothing\data\warriors_jersey_home.rvmat", "DZ\characters\tops\Data\tshirt_ground.rvmat" } },
						{ 0.7, { "KeybrosKiwiClothing\data\warriors_jersey_home.rvmat", "DZ\characters\tops\Data\tshirt_ground.rvmat" } },
						{ 0.5, { "KeybrosKiwiClothing\data\warriors_jersey_home_damage.rvmat", "DZ\characters\tops\Data\tshirt_ground_damage.rvmat" } },
						{ 0.3, { "KeybrosKiwiClothing\data\warriors_jersey_home_damage.rvmat", "DZ\characters\tops\Data\tshirt_ground_damage.rvmat" } },
						{ 0.0, { "KeybrosKiwiClothing\data\warriors_jersey_home_destruct.rvmat", "DZ\characters\tops\Data\tshirt_ground_destruct.rvmat" } }
					};
				};
			};
		};
	};

	class Tshirt_NZWarriors_Heritage: Tshirt_ColorBase
	{
		scope = 2;
		displayName = "NZ Warriors Heritage Rugby Jersey (#1)";
		descriptionShort = "Classic 1995 Auckland Warriors royal-blue and crisp off-white heritage rugby league jersey with bold emerald-green and crimson V-chevron and torso hoop, white collar, embroidered shield crest, and back #1.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\tshirt_nzwarriors_heritage_g_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzwarriors_heritage_co.paa",
			"KeybrosKiwiClothing\data\tshirt_nzwarriors_heritage_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"DZ\characters\tops\Data\tshirt_ground.rvmat",
			"KeybrosKiwiClothing\data\warriors_jersey_heritage.rvmat",
			"KeybrosKiwiClothing\data\warriors_jersey_heritage.rvmat"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 50;
					healthLevels[] =
					{
						{ 1.0, { "KeybrosKiwiClothing\data\warriors_jersey_heritage.rvmat", "DZ\characters\tops\Data\tshirt_ground.rvmat" } },
						{ 0.7, { "KeybrosKiwiClothing\data\warriors_jersey_heritage.rvmat", "DZ\characters\tops\Data\tshirt_ground.rvmat" } },
						{ 0.5, { "KeybrosKiwiClothing\data\warriors_jersey_heritage_damage.rvmat", "DZ\characters\tops\Data\tshirt_ground_damage.rvmat" } },
						{ 0.3, { "KeybrosKiwiClothing\data\warriors_jersey_heritage_damage.rvmat", "DZ\characters\tops\Data\tshirt_ground_damage.rvmat" } },
						{ 0.0, { "KeybrosKiwiClothing\data\warriors_jersey_heritage_destruct.rvmat", "DZ\characters\tops\Data\tshirt_ground_destruct.rvmat" } }
					};
				};
			};
		};
	};

	class Pants_NZWarriors_RugbyShorts_Home: ShortJeans_ColorBase
	{
		scope = 2;
		displayName = "NZ Warriors Home Rugby Shorts";
		descriptionShort = "Heavyweight midnight-navy athletic rugby league shorts with crimson, white, and emerald side stripes, taniko hem band, braided drawstrings, and thigh crest.";
		model = "KeybrosKiwiClothing\data\warriors_rugby_shorts_g.p3d";
		weight = 280;
		itemSize[] = {3, 2};
		itemsCargoSize[] = {4, 3};
		heatIsolation = 0.35;
		hiddenSelections[] =
		{
			"camoGround",
			"camoMale",
			"camoFemale",
			"personality"
		};
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\warriors_rugby_shorts_home_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_shorts_home_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_shorts_home_co.paa",
			""
		};
		hiddenSelectionsMaterials[] =
		{
			"KeybrosKiwiClothing\data\warriors_rugby_shorts.rvmat",
			"KeybrosKiwiClothing\data\warriors_rugby_shorts.rvmat",
			"KeybrosKiwiClothing\data\warriors_rugby_shorts.rvmat",
			""
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 120;
					healthLevels[] =
					{
						{ 1.0, { "KeybrosKiwiClothing\data\warriors_rugby_shorts.rvmat" } },
						{ 0.7, { "KeybrosKiwiClothing\data\warriors_rugby_shorts.rvmat" } },
						{ 0.5, { "KeybrosKiwiClothing\data\warriors_rugby_shorts_damage.rvmat" } },
						{ 0.3, { "KeybrosKiwiClothing\data\warriors_rugby_shorts_damage.rvmat" } },
						{ 0.0, { "KeybrosKiwiClothing\data\warriors_rugby_shorts_destruct.rvmat" } }
					};
				};
			};
		};
		class ClothingTypes
		{
			male = "KeybrosKiwiClothing\data\warriors_rugby_shorts_m.p3d";
			female = "KeybrosKiwiClothing\data\warriors_rugby_shorts_f.p3d";
		};
	};

	class Pants_NZWarriors_RugbyShorts_Heritage: Pants_NZWarriors_RugbyShorts_Home
	{
		scope = 2;
		displayName = "NZ Warriors Heritage Rugby Shorts";
		descriptionShort = "Classic 1995 Auckland Warriors royal-blue athletic rugby league shorts with off-white, emerald-green, and crimson side stripes, braided drawstrings, and embroidered thigh crest.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\warriors_rugby_shorts_heritage_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_shorts_heritage_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_shorts_heritage_co.paa",
			""
		};
	};

	class Shoes_NZWarriors_RugbyBoots_Home: AthleticShoes_ColorBase
	{
		scope = 2;
		displayName = "NZ Warriors Home Rugby Boots & Socks";
		descriptionShort = "Cleated black pebbled-leather rugby boots with metallic studs, white laces, and crimson/white side flashes paired with knee-high midnight-navy hooped rugby socks.";
		model = "KeybrosKiwiClothing\data\warriors_rugby_boots_g.p3d";
		weight = 680;
		itemSize[] = {4, 3};
		heatIsolation = 0.55;
		hiddenSelections[] =
		{
			"camoGround",
			"camoMale",
			"camoFemale"
		};
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\warriors_rugby_boots_home_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_boots_home_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_boots_home_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"KeybrosKiwiClothing\data\warriors_rugby_boots.rvmat",
			"KeybrosKiwiClothing\data\warriors_rugby_boots.rvmat",
			"KeybrosKiwiClothing\data\warriors_rugby_boots.rvmat"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 160;
					healthLevels[] =
					{
						{ 1.0, { "KeybrosKiwiClothing\data\warriors_rugby_boots.rvmat" } },
						{ 0.7, { "KeybrosKiwiClothing\data\warriors_rugby_boots.rvmat" } },
						{ 0.5, { "KeybrosKiwiClothing\data\warriors_rugby_boots_damage.rvmat" } },
						{ 0.3, { "KeybrosKiwiClothing\data\warriors_rugby_boots_damage.rvmat" } },
						{ 0.0, { "KeybrosKiwiClothing\data\warriors_rugby_boots_destruct.rvmat" } }
					};
				};
			};
		};
		class ClothingTypes
		{
			male = "KeybrosKiwiClothing\data\warriors_rugby_boots_m.p3d";
			female = "KeybrosKiwiClothing\data\warriors_rugby_boots_f.p3d";
		};
	};

	class Shoes_NZWarriors_RugbyBoots_Heritage: Shoes_NZWarriors_RugbyBoots_Home
	{
		scope = 2;
		displayName = "NZ Warriors Heritage Rugby Boots & Socks";
		descriptionShort = "Full-grain black leather cleated rugby boots with off-white, royal-blue, and emerald side flashes paired with 1995 Auckland Warriors royal-blue, off-white, emerald, and crimson hooped knee-high socks.";
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\warriors_rugby_boots_heritage_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_boots_heritage_co.paa",
			"KeybrosKiwiClothing\data\warriors_rugby_boots_heritage_co.paa"
		};
	};

	class Shoes_Jandals: Sneakers_ColorBase
	{
		scope = 2;
		displayName = "Jandals";
		descriptionShort = "Black rubber thong jandals. Light, loud on concrete, no warmth.";
		model = "KeybrosKiwiClothing\data\jandals_g.p3d";
		inventorySlot[] =
		{
			"Feet"
		};
		itemSize[] = {3, 2};
		weight = 280;
		heatIsolation = 0.05;
		varWetMax = 0.35;
		durability = 0.25;
		repairableWithKits[] = {5};
		repairCosts[] = {20};
		hiddenSelections[] =
		{
			"camoGround",
			"camoMale",
			"camoFemale",
			"personality"
		};
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\jandals_co.paa",
			"KeybrosKiwiClothing\data\jandals_co.paa",
			"KeybrosKiwiClothing\data\jandals_co.paa",
			""
		};
		hiddenSelectionsMaterials[] =
		{
			"KeybrosKiwiClothing\data\jandals.rvmat",
			"KeybrosKiwiClothing\data\jandals.rvmat",
			"KeybrosKiwiClothing\data\jandals.rvmat",
			""
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 70;
					healthLevels[] =
					{
						{ 1.0, { "KeybrosKiwiClothing\data\jandals.rvmat" } },
						{ 0.7, { "KeybrosKiwiClothing\data\jandals.rvmat" } },
						{ 0.5, { "KeybrosKiwiClothing\data\jandals_damage.rvmat" } },
						{ 0.3, { "KeybrosKiwiClothing\data\jandals_damage.rvmat" } },
						{ 0.0, { "KeybrosKiwiClothing\data\jandals_destruct.rvmat" } }
					};
				};
			};
		};
		class ClothingTypes
		{
			male = "KeybrosKiwiClothing\data\jandals_m.p3d";
			female = "KeybrosKiwiClothing\data\jandals_f.p3d";
		};
	};

	class Wellies_RedBand: Wellies_ColorBase
	{
		scope = 2;
		displayName = "Red Band Gumboots";
		descriptionShort = "Black rubber farm gumboots with a red cuff band and red sole. No brand marks.";
		visibilityModifier = 0.85;
		hiddenSelectionsTextures[] =
		{
			"KeybrosKiwiClothing\data\wellies_redband_co.paa",
			"KeybrosKiwiClothing\data\wellies_redband_co.paa",
			"KeybrosKiwiClothing\data\wellies_redband_co.paa"
		};
	};
};
