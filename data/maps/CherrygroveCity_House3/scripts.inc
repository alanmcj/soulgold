CherrygroveCity_House3_MapScripts::
	.byte 0

CherrygroveCity_House3_EventScript_Boy::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House3_EventScript_Girl::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Youngster:
	.string "Pokémon ganham experiência em\n"
	.string "batalha e mudam de forma.$"

CherrygroveCity_EvolutionHouse_Text_Lass:
	.string "Pokémon mudam?\p"
	.string "Eu ficaria chocada se algum fizesse\n"
	.string "isso!$"
