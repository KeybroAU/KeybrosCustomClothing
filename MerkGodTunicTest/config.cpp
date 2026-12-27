// MerkGodTunicTest — active MerkGod clothing test pack:
// - Clean & blood-stained one-piece Jesus robes
// - Blood-stained Sacred Heart Plate Carrier & Pouches
// - UV-fixed wide-brim MerkGod Sombrero

class CfgPatches
{
	class MerkGodTunicTest
	{
		units[] =
		{
			"MerkGod_JesusOnePieceRobe",
			"MerkGod_JesusOnePieceRobeBlood",
			"MerkGod_PlateCarrierVest_Blood",
			"MerkGod_PlateCarrierPouches_Blood",
			"MerkGod_SombreroWide",
			"MerkGod_SombreroWide_Mexican",
			"MerkGod_Kilt"
		};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] =
		{
			"DZ_Data",
			"DZ_Characters",
			"DZ_Characters_Tops",
			"DZ_Characters_Pants",
			"DZ_Characters_Vests",
			"DZ_Gear_Containers",
			"DZ_Characters_Headgear"
		};
	};
};

class CfgMods
{
	class MerkGodTunicTest
	{
		dir = "MerkGodTunicTest";
		picture = "";
		action = "https://keybrogaming.com";
		hideName = 0;
		hidePicture = 1;
		name = "MerkGod Jesus Robes & Gear";
		credits = "KeybroAU / Harri";
		author = "KeybroAU";
		authorID = "0";
		version = "1.1";
		extra = 0;
		type = "mod";
	};
};

class CfgVehicles
{
	class WinterMilitaryCoat_ColorBase;
	class PlateCarrierVest;
	class PlateCarrierPouches;
	class CowboyHat_ColorBase;
	class Skirt_ColorBase;

	class MerkGod_JesusOnePieceRobe: WinterMilitaryCoat_ColorBase
	{
		scope = 2;
		displayName = "Jesus One-Piece Robe";
		descriptionShort = "Cream robe shirt with the Sacred Heart, and a red cape over the shoulders. Long at the back and sides, open at the front so a kilt can show.";
		model = "MerkGodTunicTest\data\robe_onepiece_g.p3d";
		weight = 800;
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\robe_onepiece_co.paa",
			"MerkGodTunicTest\data\robe_onepiece_co.paa",
			"MerkGodTunicTest\data\robe_onepiece_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"DZ\characters\tops\Data\WinterMilitaryCoat.rvmat",
			"MerkGodTunicTest\data\robe_onepiece.rvmat",
			"MerkGodTunicTest\data\robe_onepiece.rvmat"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 170;
					healthLevels[] =
					{
						{
							1.0,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat.rvmat",
								"MerkGodTunicTest\data\robe_onepiece.rvmat"
							}
						},
						{
							0.7,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat.rvmat",
								"MerkGodTunicTest\data\robe_onepiece.rvmat"
							}
						},
						{
							0.5,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat_damage.rvmat",
								"MerkGodTunicTest\data\robe_onepiece_damage.rvmat"
							}
						},
						{
							0.3,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat_damage.rvmat",
								"MerkGodTunicTest\data\robe_onepiece_damage.rvmat"
							}
						},
						{
							0.0,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat_destruct.rvmat",
								"MerkGodTunicTest\data\robe_onepiece_destruct.rvmat"
							}
						}
					};
				};
			};
			class GlobalArmor
			{
				class Melee
				{
					class Health { damage = 0.85; };
					class Blood { damage = 0.8; };
					class Shock { damage = 0.8; };
				};
				class Infected
				{
					class Health { damage = 0.85; };
					class Blood { damage = 0.8; };
					class Shock { damage = 0.8; };
				};
			};
		};
		class ClothingTypes
		{
			male = "MerkGodTunicTest\data\robe_onepiece_m.p3d";
			female = "MerkGodTunicTest\data\robe_onepiece_f.p3d";
		};
	};

	class MerkGod_JesusOnePieceRobeBlood: WinterMilitaryCoat_ColorBase
	{
		scope = 2;
		displayName = "Jesus One-Piece Robe (Blood)";
		descriptionShort = "Blood-stained cream robe shirt with the Sacred Heart, and a red cape over the shoulders. Long at the back and sides, open at the front so a kilt can show.";
		model = "MerkGodTunicTest\data\robe_onepiece_blood_g.p3d";
		weight = 800;
		heatIsolation = 0.7;
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\robe_onepiece_blood_co.paa",
			"MerkGodTunicTest\data\robe_onepiece_blood_co.paa",
			"MerkGodTunicTest\data\robe_onepiece_blood_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"DZ\characters\tops\Data\WinterMilitaryCoat.rvmat",
			"MerkGodTunicTest\data\robe_onepiece.rvmat",
			"MerkGodTunicTest\data\robe_onepiece.rvmat"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 170;
					healthLevels[] =
					{
						{
							1.0,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat.rvmat",
								"MerkGodTunicTest\data\robe_onepiece.rvmat"
							}
						},
						{
							0.7,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat.rvmat",
								"MerkGodTunicTest\data\robe_onepiece.rvmat"
							}
						},
						{
							0.5,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat_damage.rvmat",
								"MerkGodTunicTest\data\robe_onepiece_damage.rvmat"
							}
						},
						{
							0.3,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat_damage.rvmat",
								"MerkGodTunicTest\data\robe_onepiece_damage.rvmat"
							}
						},
						{
							0.0,
							{
								"DZ\characters\tops\Data\WinterMilitaryCoat_destruct.rvmat",
								"MerkGodTunicTest\data\robe_onepiece_destruct.rvmat"
							}
						}
					};
				};
			};
			class GlobalArmor
			{
				class Melee
				{
					class Health { damage = 0.85; };
					class Blood { damage = 0.8; };
					class Shock { damage = 0.8; };
				};
				class Infected
				{
					class Health { damage = 0.85; };
					class Blood { damage = 0.8; };
					class Shock { damage = 0.8; };
				};
			};
		};
		class ClothingTypes
		{
			male = "MerkGodTunicTest\data\robe_onepiece_blood_m.p3d";
			female = "MerkGodTunicTest\data\robe_onepiece_blood_f.p3d";
		};
	};

	class MerkGod_PlateCarrierVest_Blood: PlateCarrierVest
	{
		scope = 2;
		displayName = "Sacred Heart Plate Carrier (Blood)";
		descriptionShort = "Blood-stained white woven fabric plate carrier with the Sacred Heart on the chest and mirrored on the rear.";
		hiddenSelections[] =
		{
			"camoGround",
			"camoMale",
			"camoFemale"
		};
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\platecarrier_blood_co.paa",
			"MerkGodTunicTest\data\platecarrier_blood_co.paa",
			"MerkGodTunicTest\data\platecarrier_blood_co.paa"
		};
	};

	class MerkGod_PlateCarrierPouches_Blood: PlateCarrierPouches
	{
		scope = 2;
		displayName = "Sacred Heart Plate Carrier Pouches (Blood)";
		descriptionShort = "Blood-stained white woven fabric pouches matching the Sacred Heart Plate Carrier.";
		hiddenSelections[] =
		{
			"camoGround"
		};
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\platecarrier_blood_co.paa",
			"MerkGodTunicTest\data\platecarrier_blood_co.paa",
			"MerkGodTunicTest\data\platecarrier_blood_co.paa"
		};
	};

	class MerkGod_SombreroWide: CowboyHat_ColorBase
	{
		scope = 2;
		displayName = "MerkGod Charro Sombrero (Black)";
		descriptionShort = "Black embroidered charro sombrero with a wider brim than the vanilla cowboy hat.";
		model = "MerkGodTunicTest\data\Sombrero_g.p3d";
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\sombrero_merkgod_co.paa",
			"MerkGodTunicTest\data\sombrero_merkgod_co.paa",
			"MerkGodTunicTest\data\sombrero_merkgod_co.paa"
		};
		class ClothingTypes
		{
			male = "MerkGodTunicTest\data\Sombrero.p3d";
			female = "MerkGodTunicTest\data\Sombrero.p3d";
		};
	};

	class MerkGod_SombreroWide_Mexican: MerkGod_SombreroWide
	{
		scope = 2;
		displayName = "MerkGod Mexican Sombrero (Straw)";
		descriptionShort = "Golden woven straw Mexican sombrero with a wide brim and colorful embroidered trim.";
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\sombrero_merkgod_mexican_co.paa",
			"MerkGodTunicTest\data\sombrero_merkgod_mexican_co.paa",
			"MerkGodTunicTest\data\sombrero_merkgod_mexican_co.paa"
		};
	};

	class MerkGod_Kilt: Skirt_ColorBase
	{
		scope = 2;
		displayName = "MerkGod Highland Kilt";
		descriptionShort = "Pleated Highland tartan kilt with leather belt and sporran. Pairs with the open-front Jesus robe.";
		model = "MerkGodTunicTest\data\Skirt_Kilt.p3d";
		inventorySlot[] =
		{
			"Legs"
		};
		itemSize[] = {4, 2};
		itemsCargoSize[] = {4, 2};
		weight = 650;
		heatIsolation = 0.5;
		hiddenSelections[] =
		{
			"camoGround",
			"camoMale",
			"camoFemale",
			"personality"
		};
		hiddenSelectionsTextures[] =
		{
			"MerkGodTunicTest\data\kilt_co.paa",
			"MerkGodTunicTest\data\kilt_co.paa",
			"MerkGodTunicTest\data\kilt_co.paa"
		};
		hiddenSelectionsMaterials[] =
		{
			"MerkGodTunicTest\data\kilt.rvmat",
			"MerkGodTunicTest\data\kilt.rvmat",
			"MerkGodTunicTest\data\kilt.rvmat",
			""
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 100;
					healthLevels[] =
					{
						{
							1.0,
							{
								"MerkGodTunicTest\data\kilt.rvmat"
							}
						},
						{
							0.7,
							{
								"MerkGodTunicTest\data\kilt.rvmat"
							}
						},
						{
							0.5,
							{
								"MerkGodTunicTest\data\kilt_damage.rvmat"
							}
						},
						{
							0.3,
							{
								"MerkGodTunicTest\data\kilt_damage.rvmat"
							}
						},
						{
							0.0,
							{
								"MerkGodTunicTest\data\kilt_destruct.rvmat"
							}
						}
					};
				};
			};
			class GlobalArmor
			{
				class Melee
				{
					class Health { damage = 0.9; };
					class Blood { damage = 0.9; };
					class Shock { damage = 0.9; };
				};
				class Infected
				{
					class Health { damage = 0.9; };
					class Blood { damage = 0.9; };
					class Shock { damage = 0.9; };
				};
			};
		};
		class ClothingTypes
		{
			male = "MerkGodTunicTest\data\Skirt_Kilt_M.p3d";
			female = "MerkGodTunicTest\data\Skirt_Kilt_F.p3d";
		};
	};
};