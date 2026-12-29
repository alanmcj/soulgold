Gate_EcruteakCity_Route38_MapScripts::
	.byte 0

Route38_EventScript_Officer::
	lock
	faceplayer
	msgbox Route38_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_Text_EcruteakGateOfficer:
	.string "De onde você disse que vem?\p"
	.string "New Bark Town?\p"
	.string "O Prof. Elm mora ali,\n"
	.string "certo?\p"
	.string "Você veio de longe para\n"
	.string "chegar aqui.$"
