FortreeCity_House5_MapScripts::
	.byte 0

FortreeCity_House5_EventScript_PokefanF::
	msgbox FortreeCity_House5_Text_TreeHousesAreGreat, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Man::
	msgbox FortreeCity_House5_Text_AdaptedToNature, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House5_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House5_Text_TreeHousesAreGreat:
	.string "Casas-árvores de Fortree são ótimas!\p"
	.string "acho que é a cidade número um para\n"
	.string "viver junto com Pokémon.$"

FortreeCity_House5_Text_AdaptedToNature:
	.string "Pokémon e pessoas se adaptaram\n"
	.string "à natureza para sobreviver.\p"
	.string "Não é preciso fazer a natureza\n"
	.string "se adequa ao modo que queremos viver.$"

FortreeCity_House5_Text_Zigzagoon:
	.string "Zigzagoon: Bufuu!$"

