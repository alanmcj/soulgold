VioletCity_House2_MapScripts::
	.byte 0

VioletCity_House2_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VioletCity_NicknameHouse_Text_Bird, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_NicknameHouse_Text_Teacher:
	.string "Ela usa os nomes das suas\n"
	.string "comidas favoritas.\p"
	.string "Para os apelidos que ela dá aos\n"
	.string "seus Pokémon, quero dizer.$"

VioletCity_NicknameHouse_Text_Lass:
	.string "Eu chamo meu Pidgey de Morango!$"

VioletCity_NicknameHouse_Text_Bird:
	.string "Morango: Pijji!$"
