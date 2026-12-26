DewfordTown_House1_MapScripts::
	.byte 0

DewfordTown_House1_EventScript_Man::
	msgbox DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Woman::
	msgbox DewfordTown_House1_Text_LifeGoesSlowlyOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox DewfordTown_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland:
	.string "Vale muito a pena viver numa\n"
	.string "ilha pequena assim, em harmonia com\l"
	.string "os Pokémon e a família.$"

DewfordTown_House1_Text_LifeGoesSlowlyOnIsland:
	.string "Deixei o grande porto de SLATEPORT\n"
	.string "quando casei, aqui neste lugar.\p"
	.string "A vida passa devagar nesta ilha\n"
	.string "pequena. Mas o mar lindo em volta\l"
	.string "--isso também é felicidade.$"

DewfordTown_House1_Text_Zigzagoon:
	.string "Zigzagoon: Guguuh!$"

