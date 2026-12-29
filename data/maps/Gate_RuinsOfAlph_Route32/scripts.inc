Gate_RuinsOfAlph_Route32_MapScripts::
	.byte 0


Gate_RuinsOfAlph_Route32_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route32_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route32_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route32_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route32_Text_PokefanM:
	.string "Você estuda as Ruínas?\n"
	.string "Vejo um cientista surgindo.$"

Gate_RuinsOfAlph_Route32_Text_Youngster:
	.string "Há desenhos nas placas\n"
	.string "de pedra.\p"
	.string "Tentei movê-las.\n"
	.string "Fico pensando o que são.$"
