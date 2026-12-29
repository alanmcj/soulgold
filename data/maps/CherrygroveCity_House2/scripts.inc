CherrygroveCity_House2_MapScripts::
	.byte 0

CherrygroveCity_House2_EventScript_GuideGent::
	lock
	faceplayer
	msgbox CherrygroveCity_GuideHouse_Text_GuideGent, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GuideHouse_Text_GuideGent:
	.string "Quando eu era garoto, era um\n"
	.string "treinador e tanto!\p"
	.string "Aqui vai um conselho:\n"
	.string "Capture muitos Pokémon!\p"
	.string "Trate todos com carinho!$"
