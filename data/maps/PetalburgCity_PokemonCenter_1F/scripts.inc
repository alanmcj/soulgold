PetalburgCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PetalburgCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

PetalburgCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_PETALBURG_CITY
	call Common_EventScript_UpdateBrineyLocation
	end

PetalburgCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_PETALBURG_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

PetalburgCity_PokemonCenter_1F_EventScript_FatMan::
	msgbox PetalburgCity_PokemonCenter_1F_Text_PCStorageSystem, MSGBOX_NPC
	end

PetalburgCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox PetalburgCity_PokemonCenter_1F_Text_OranBerryRegainedHP, MSGBOX_NPC
	end

PetalburgCity_PokemonCenter_1F_EventScript_Woman::
	lock
	faceplayer
	msgbox PetalburgCity_PokemonCenter_1F_Text_ManyTypesOfPokemon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, IsStarterInParty
	goto_if_eq VAR_RESULT, TRUE, PetalburgCity_PokemonCenter_1F_EventScript_SayStarterTypeInfo
	release
	end

PetalburgCity_PokemonCenter_1F_EventScript_SayStarterTypeInfo::
	call_if_eq VAR_STARTER_MON, 0, PetalburgCity_PokemonCenter_1F_EventScript_SayTreeckoType
	call_if_eq VAR_STARTER_MON, 1, PetalburgCity_PokemonCenter_1F_EventScript_SayTorchicType
	call_if_eq VAR_STARTER_MON, 2, PetalburgCity_PokemonCenter_1F_EventScript_SayMudkipType
	release
	end

PetalburgCity_PokemonCenter_1F_EventScript_SayTreeckoType::
	msgbox PetalburgCity_PokemonCenter_1F_Text_TreeckoIsGrassType, MSGBOX_DEFAULT
	return

PetalburgCity_PokemonCenter_1F_EventScript_SayTorchicType::
	msgbox PetalburgCity_PokemonCenter_1F_Text_TorchicIsFireType, MSGBOX_DEFAULT
	return

PetalburgCity_PokemonCenter_1F_EventScript_SayMudkipType::
	msgbox PetalburgCity_PokemonCenter_1F_Text_MudkipIsWaterType, MSGBOX_DEFAULT
	return

PetalburgCity_PokemonCenter_1F_Text_PCStorageSystem:
	.string "Esse Sistema de Armazenamento\n"
	.string "Pokémon via PC…\p"
	.string "Quem fez isso deve ser algum tipo\n"
	.string "de mago da ciência!$"

PetalburgCity_PokemonCenter_1F_Text_OranBerryRegainedHP:
	.string "Quando meu Pokémon comeu uma\n"
	.string "Oran Berry, ele recuperou PS!$"

PetalburgCity_PokemonCenter_1F_Text_ManyTypesOfPokemon:
	.string "Há muitos tipos de Pokémon.\p"
	.string "Todos os tipos têm pontos fortes e\n"
	.string "fraquezas contra outros tipos.\p"
	.string "Dependendo dos tipos de Pokémon,\n"
	.string "uma batalha pode ser fácil ou difícil.$"

PetalburgCity_PokemonCenter_1F_Text_TreeckoIsGrassType:
	.string "Por exemplo, seu Treecko\n"
	.string "é do tipo Planta.\p"
	.string "É forte contra os tipos Água e\n"
	.string "Terra.\p"
	.string "Mas é fraco contra Pokémon do\n"
	.string "tipo Fogo.$"

PetalburgCity_PokemonCenter_1F_Text_TorchicIsFireType:
	.string "Por exemplo, seu Torchic\n"
	.string "é do tipo Fogo.\p"
	.string "É forte contra os tipos Planta e\n"
	.string "Inseto.\p"
	.string "Mas é fraco contra Pokémon do\n"
	.string "tipo Água.$"

PetalburgCity_PokemonCenter_1F_Text_MudkipIsWaterType:
	.string "Por exemplo, seu Mudkip\n"
	.string "é do tipo Água.\p"
	.string "É forte contra o tipo Fogo.\p"
	.string "Mas é fraco contra Pokémon dos\n"
	.string "tipos Planta e Elétrico.$"

