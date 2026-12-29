Gate_Route29_Route46_MapScripts::
	.byte 0

Gate_Route29_Route46_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Officer:
	.string "Não dá para subir beiradas.\p"
	.string "Mas dá para pular de cima\n"
	.string "deles e cortar caminho.$"

Gate_Route29_Route46_Text_Youngster:
	.string "Diferentes tipos de Pokémon\n"
	.string "aparecem daqui pra frente.\p"
	.string "Se quiser capturar todos,\n"
	.string "precisa procurar em tudo.$"
