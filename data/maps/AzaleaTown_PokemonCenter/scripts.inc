.set LOCALID_NURSE, 1

AzaleaTown_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_Pokecenter_OnTransition
	.byte 0

AzaleaTown_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_AZALEA_TOWN
	end

AzaleaPokeCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_PokefanF::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_Gentleman:
	.string "Seus Pokémon conhecem golpes de HM?\p"
	.string "Esses golpes podem ser usados mesmo se\n"
	.string "o Pokémon estiver desmaiado.$"

AzaleaPokecenter_Text_UnusedPCExplanation:
	.string "Esse tal de Bill criou o sistema\n"
	.string "para guardar Pokémon no PC.\p"
	.string "O PC do Bill pode guardar até 30\n"
	.string "Pokémon por Box.$"

AzaleaPokecenter_Text_FishingGuru:
	.string "O PC do Bill pode guardar até 30\n"
	.string "Pokémon por Box.$"

AzaleaPokecenter_Text_PokefanF:
	.string "Você conhece as Berries?\p"
	.string "Abra uma delas, esvazie e\n"
	.string "encaixe um dispositivo especial.\p"
	.string "Assim dá para capturar Pokémon.\p"
	.string "Antes das Poké Balls serem criadas,\n"
	.string "todo mundo usava Berries.$"
