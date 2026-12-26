OldaleTown_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OldaleTown_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

OldaleTown_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_OLDALE_TOWN
	call Common_EventScript_UpdateBrineyLocation
	end

OldaleTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_OLDALE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

OldaleTown_PokemonCenter_1F_EventScript_Gentleman::
	msgbox OldaleTown_PokemonCenter_1F_Text_TrainersCanUsePC, MSGBOX_NPC
	end

OldaleTown_PokemonCenter_1F_EventScript_Boy::
	msgbox OldaleTown_PokemonCenter_1F_Text_PokemonCentersAreGreat, MSGBOX_NPC
	end

OldaleTown_PokemonCenter_1F_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, OldaleTown_PokemonCenter_1F_EventScript_WirelessClubAvailable
	msgbox OldaleTown_PokemonCenter_1F_Text_WirelessClubNotAvailable, MSGBOX_DEFAULT
	release
	end

OldaleTown_PokemonCenter_1F_EventScript_WirelessClubAvailable::
	msgbox OldaleTown_PokemonCenter_1F_Text_TradedInWirelessClub, MSGBOX_DEFAULT
	release
	end

OldaleTown_PokemonCenter_1F_Text_TrainersCanUsePC:
	.string "Aquele PC ali no canto é para\n"
	.string "qualquer TREINADOR Pokémon usar.\p"
	.string "Naturalmente, isso quer dizer que\n"
	.string "você também pode usá-lo.$"

OldaleTown_PokemonCenter_1F_Text_PokemonCentersAreGreat:
	.string "O CENTRO Pokémon é ótimo!\p"
	.string "Dá para usar os serviços à vontade,\n"
	.string "e tudo de graça.\l"
	.string "Nunca precisa se preocupar!$"

OldaleTown_PokemonCenter_1F_Text_WirelessClubNotAvailable:
	.string "O CLUBE SEM FIO Pokémon do segundo\n"
	.string "andar foi construído há pouco tempo.\p"
	.string "Mas dizem que ainda estão fazendo\n"
	.string "ajustes.$"

OldaleTown_PokemonCenter_1F_Text_TradedInWirelessClub:
	.string "O CLUBE SEM FIO Pokémon do segundo\n"
	.string "andar foi construído há pouco tempo.\p"
	.string "Eu já fiz uma troca lá.$"

