RustboroCity_DevonCorp_3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_3F_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, RustboroCity_DevonCorp_3F_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RustboroCity_DevonCorp_3F_OnFrame
	.byte 0

RustboroCity_DevonCorp_3F_OnTransition:
	call_if_eq VAR_GARBAGEVAR, 0, RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos
	end

RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos::
	setobjectxyperm LOCALID_DEVON_CORP_3F_EMPLOYEE, 3, 2
	setobjectmovementtype LOCALID_DEVON_CORP_3F_EMPLOYEE, MOVEMENT_TYPE_FACE_LEFT
	return

RustboroCity_DevonCorp_3F_OnWarp:
	map_script_2 VAR_GARBAGEVAR, 0, RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast
	.2byte 0

RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast::
	turnobject LOCALID_PLAYER, DIR_EAST
	end

RustboroCity_DevonCorp_3F_OnFrame:
	map_script_2 VAR_GARBAGEVAR, 0, RustboroCity_DevonCorp_3F_EventScript_MeetPresident
	.2byte 0

RustboroCity_DevonCorp_3F_EventScript_MeetPresident::
	lockall
	msgbox RustboroCity_DevonCorp_3F_Text_ThisIs3rdFloorWaitHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen
	waitmovement 0
	delay 80
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_WordWithPresidentComeWithMe, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_FOLLOW_ME, FALSE
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident
	applymovement LOCALID_PLAYER, RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_PleaseGoAhead, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk
	applymovement LOCALID_PLAYER, RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor, MSGBOX_DEFAULT
	giveitem ITEM_LETTER
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneWantYouToHaveThis, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message RustboroCity_DevonCorp_3F_Text_ReceivedPokenav
	waitfanfare
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_RECEIVED_POKENAV
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneExplainPokenavRestUp, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneGoWithCautionAndCare, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 1
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 1
	setvar VAR_GARBAGEVAR, 6
	releaseall
	end

RustboroCity_DevonCorp_3F_Movement_Unused:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_left
	step_end

RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_left
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk:
	delay_16
	walk_in_place_faster_down
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk:
	delay_16
	delay_16
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

RustboroCity_DevonCorp_3F_EventScript_MrStone::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_EXP_SHARE, RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor
	goto_if_set FLAG_DELIVERED_STEVEN_LETTER, RustboroCity_DevonCorp_3F_EventScript_GiveExpShare
	msgbox RustboroCity_DevonCorp_3F_Text_CountingOnYou, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_GiveExpShare::
	msgbox RustboroCity_DevonCorp_3F_Text_ThankYouForDeliveringLetter, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_EXP_SHARE
	msgbox RustboroCity_DevonCorp_3F_Text_ExplainExpShare, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor::
	msgbox RustboroCity_DevonCorp_3F_Text_NotFamiliarWithTrends, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls
	msgbox RustboroCity_DevonCorp_3F_Text_VisitCaptSternShipyard, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls::
	msgbox RustboroCity_DevonCorp_3F_Text_RepeatAndTimerHugelyPopular, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_3F_EventScript_RareRocksDisplay::
	msgbox RustboroCity_DevonCorp_3F_Text_RareRocksDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor:
	.string "Sou Mr. Stone, o presidente da\n"
	.string "Devon Corporation.\p"
	.string "Acabei de receber notícias suas!\p"
	.string "Você salvou nossa equipe não uma,\n"
	.string "mas duas vezes!\p"
	.string "Tenho um favor a pedir a uma pessoa\n"
	.string "incrível como você.\p"
	.string "Soube que você vai entregar um\n"
	.string "pacote no Shipyard de Slateport.\p"
	.string "Bem, no caminho, poderia passar em\n"
	.string "Dewford Town?\p"
	.string "Esperava que você entregasse uma\n"
	.string "Letter ao Steven, em Dewford.$"

RustboroCity_DevonCorp_3F_Text_MrStoneWantYouToHaveThis:
	.string "Mr. Stone: Agora, saiba que sou\n"
	.string "um grande presidente.\p"
	.string "Então, jamais seria tão mesquinho de\n"
	.string "pedir um favor sem dar nada em troca.\p"
	.string "Por isso quero que fique com isto!$"

RustboroCity_DevonCorp_3F_Text_ReceivedPokenav:
	.string "{PLAYER} recebeu um PokéNav.$"

RustboroCity_DevonCorp_3F_Text_MrStoneExplainPokenavRestUp:
	.string "Mr. Stone: Esse aparelho…\p"
	.string "É um Pokémon Navigator, ou PokéNav,\n"
	.string "para abreviar.\p"
	.string "É uma ferramenta indispensável para\n"
	.string "qualquer TREINADOR em aventura.\p"
	.string "Ele tem um mapa da região de Hoenn.\p"
	.string "Você pode ver onde ficam Dewford e\n"
	.string "Slateport com facilidade!\p"
	.string "A propósito, ouvi que criminosos\n"
	.string "sinistros--Magma e Aqua, creio--\l"
	.string "têm causado problemas por toda parte.\p"
	.string "Acho melhor você descansar bem\n"
	.string "antes de seguir seu caminho.$"

RustboroCity_DevonCorp_3F_Text_MrStoneGoWithCautionAndCare:
	.string "Mr. Stone: Bem, {PLAYER}{KUN},\n"
	.string "vá com cautela e cuidado!$"

RustboroCity_DevonCorp_3F_Text_CountingOnYou:
	.string "Mr. Stone: Conto com você!$"

RustboroCity_DevonCorp_3F_Text_ThankYouForDeliveringLetter:
	.string "Mr. Stone: Você entregou minha Letter?\n"
	.string "Muito obrigado!\p"
	.string "Esta é minha forma de agradecer.\n"
	.string "Deve ajudar você, um TREINADOR.$"

RustboroCity_DevonCorp_3F_Text_ExplainExpShare:
	.string "Mr. Stone: Um Pokémon segurando esse\n"
	.string "Exp. Share receberá parte dos\l"
	.string "Exp Points da batalha.\p"
	.string "Ele ganhará Exp Points mesmo sem\n"
	.string "ter batalhado de verdade.\p"
	.string "Diria que o Exp. Share é bem útil\n"
	.string "para treinar Pokémon fracos.$"

RustboroCity_DevonCorp_3F_Text_NotFamiliarWithTrends:
	.string "Mr. Stone: Desde jovem, mergulhei\n"
	.string "no trabalho.\p"
	.string "Por isso, não conheço bem as\n"
	.string "tendências e esse tipo de coisa.\p"
	.string "Mas os jovens todos querem ser\n"
	.string "TREINADORES na Liga Pokémon?$"

RustboroCity_DevonCorp_3F_Text_ThisIs3rdFloorWaitHere:
	.string "Este é o terceiro andar da\n"
	.string "Devon Corporation.\p"
	.string "O escritório do nosso presidente\n"
	.string "fica neste andar.\p"
	.string "Enfim, nem sei dizer o quanto sou\n"
	.string "grato pelo que você fez.\p"
	.string "Hã… A propósito, aquele pacote que\n"
	.string "você recuperou para nós…\p"
	.string "Será que você poderia entregá-lo no\n"
	.string "Shipyard, em Slateport?\p"
	.string "Seria horrível se aqueles ladrões\n"
	.string "tentassem pegá-lo de novo.\p"
	.string "Hã… Hehehe, então, hã, posso contar\n"
	.string "com você para fazer isso por mim?\p"
	.string "Ah, é verdade.\n"
	.string "Pode esperar aqui um segundo?$"

RustboroCity_DevonCorp_3F_Text_WordWithPresidentComeWithMe:
	.string "Nosso presidente gostaria de\n"
	.string "falar com você.\p"
	.string "Venha comigo, por favor.$"

RustboroCity_DevonCorp_3F_Text_PleaseGoAhead:
	.string "Por favor, pode ir.$"

RustboroCity_DevonCorp_3F_Text_VisitCaptSternShipyard:
	.string "Se visitar o Shipyard em Slateport,\n"
	.string "vá ver o Capt. Stern.$"

RustboroCity_DevonCorp_3F_Text_RepeatAndTimerHugelyPopular:
	.string "Novos produtos da Devon, Repeat Ball\n"
	.string "e Timer Ball, ficaram muito\l"
	.string "populares entre TREINADORES.$"

RustboroCity_DevonCorp_3F_Text_RareRocksDisplay:
	.string "É uma coleção de pedras e rochas\n"
	.string "raras reunida pelo presidente.$"

