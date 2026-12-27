Route111_WinstrateFamilysHouse_MapScripts::
	.byte 0

Route111_WinstrateFamilysHouse_EventScript_Victor::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICTOR
	msgbox Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Victoria::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICTORIA
	goto_if_set FLAG_RECEIVED_MACHO_BRACE, Route111_WinstrateFamilysHouse_EventScript_ReceivedMachoBrace
	msgbox Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MACHO_BRACE
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_ReceivedMachoBrace::
	msgbox Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Vivi::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VIVI
	msgbox Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Vicky::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICKY
	goto_if_set FLAG_TEMP_4, Route111_WinstrateFamilysHouse_EventScript_AlreadySpokenTo
	msgbox Route111_WinstrateFamilysHouse_Text_GrandsonStrong, MSGBOX_DEFAULT
	setflag FLAG_TEMP_4
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_AlreadySpokenTo::
	msgbox Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_0x8008, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou:
	.string "Você é o primeiro TREINADOR que vejo\n"
	.string "usar Pokémon com tanta maestria.\p"
	.string "Mas devo lhe dizer: meu filho é\n"
	.string "mais forte que você.\p"
	.string "Ele até fez o desafio da Liga\n"
	.string "Pokémon, fique sabendo.$"

Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace:
	.string "Usamos este Macho Brace para\n"
	.string "fortalecer nossos Pokémon de forma\l"
	.string "mais eficaz no treino.\p"
	.string "Como você venceu todos nós aqui,\n"
	.string "não sei se precisa, mas gostaríamos\l"
	.string "que ficasse com nosso Macho Brace.$"

Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles:
	.string "Quando se trata de batalhas Pokémon,\n"
	.string "costumamos ser bem apaixonados.$"

Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers:
	.string "A mamãe é mais forte que o papai.\p"
	.string "Eu sou mais forte que a mamãe.\p"
	.string "E a vovó é mais forte que eu!\p"
	.string "Mas meu irmão mais velho é ainda mais\n"
	.string "forte que a vovó.$"

Route111_WinstrateFamilysHouse_Text_GrandsonStrong:
	.string "Não há dúvida de que você é forte.\p"
	.string "Mas se batalhasse com meu neto,\n"
	.string "acabaria chorando de frustração.\p"
	.string "Ele é muito mais forte que qualquer\n"
	.string "TREINADOR que nossa família conhece.\p"
	.string "Ele deve estar desafiando o campeão\n"
	.string "da Liga Pokémon agora.\p"
	.string "Conhecendo meu neto, ele já pode ser\n"
	.string "o campeão!$"

Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort:
	.string "Meu neto deve estar desafiando o\n"
	.string "campeão da Liga Pokémon agora.\p"
	.string "Conhecendo meu neto, ele já pode ser\n"
	.string "o campeão!$"

