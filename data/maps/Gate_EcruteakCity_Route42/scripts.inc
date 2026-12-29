Gate_EcruteakCity_Route42_MapScripts::
	.byte 0

Gate_EcruteakCity_Route42_EventScript_Policeman::
	lock
	faceplayer
	msgbox Route42_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route42_Text_EcruteakGateOfficer:
	.string "O Monte Mortar é um labirinto\n"
	.string "lá dentro.\p"
	.string "Cuidado. Não se perca\n"
	.string "por ali.$"

