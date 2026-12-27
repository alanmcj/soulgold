Route119_House_MapScripts::
	.byte 0

Route119_House_EventScript_Woman::
	msgbox Route119_House_Text_RumorAboutCaveOfOrigin, MSGBOX_NPC
	end

Route119_House_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Route119_House_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route119_House_Text_RumorAboutCaveOfOrigin:
	.string "Ouvi falar de uma caverna, a Cave\n"
	.string "Of Origin.\p"
	.string "Dizem que os espíritos de Pokémon\n"
	.string "renascem lá. Seria possível\l"
	.string "algo assim realmente acontecer?$"

Route119_House_Text_Wingull:
	.string "Wingull: Pihyoh!$"

