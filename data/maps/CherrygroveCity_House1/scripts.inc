CherrygroveCity_House1_MapScripts::
	.byte 0

CherrygroveCity_House1_EventScript_Baldingman::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House1_EventScript_Kid::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_PokefanM:
	.string "Você quer ver o quanto é bom\n"
	.string "como treinador Pokémon?\p"
	.string "É melhor visitar os Ginásios\n"
	.string "Pokémon de toda Johto e reunir\l"
	.string "Distintivos.$"

CherrygroveCity_GymSpeechHouse_Text_BugCatcher:
	.string "Quando eu crescer, vou me tornar\n"
	.string "Líder de Ginásio!\p"
	.string "Faço meus Pokémon lutarem com os\n"
	.string "do meu amigo para deixá-los\l"
	.string "mais fortes!$"
