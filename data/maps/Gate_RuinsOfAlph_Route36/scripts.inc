Gate_RuinsOfAlph_Route36_MapScripts::
	.byte 0

Gate_RuinsOfAlph_Route36_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_Officer:
	.string "Ruínas de Alph\p"
	.string "Ponto turístico de ver e tocar\p"
	.string "Tente deslizar as placas!$"

Gate_RuinsOfAlph_Route36_Text_PokefanM:
	.string "Você estuda as Ruínas?\p"
	.string "Vejo um cientista surgindo.$"

Gate_RuinsOfAlph_Route36_Text_Youngster:
	.string "Há desenhos nas placas\n"
	.string "de pedra.\p"
	.string "Tentei movê-las.\n"
	.string "Fico pensando o que são.$"
