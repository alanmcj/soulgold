BattleFrontier_BattleTowerMultiPartnerRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattleTowerMultiPartnerRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame
	.byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_OnResume:
	pyramid_resetparty
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition:
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2
	tower_loadpartners
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_2, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_4, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_5, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_6, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_7, OBJ_EVENT_GFX_BOY_1
	setvar VAR_TEMP_1, 1
	setvar VAR_TEMP_3, 1
	setobjectxyperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, 10, 2
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp:
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom::
	lockall
	setvar VAR_TEMP_3, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom
	waitmovement 0
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit
	waitmovement 0
	copyobjectxytoperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner, MSGBOX_DEFAULT
	special HealPlayerParty
	setvar VAR_TEMP_1, 1
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom:
	walk_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit:
	walk_left
	walk_in_place_faster_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Attendant::
	lock
	faceplayer
	message BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge::
	frontier_set FRONTIER_DATA_RECORD_DISABLED, TRUE
	goto BattleFrontier_BattleTower_EventScript_WarpToLobbyLost
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator::
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 10, 1
	waitdooranim
	call BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator
	closedoor 10, 1
	waitdooranim
	warp MAP_BATTLE_FRONTIER_BATTLE_TOWER_ELEVATOR, 1, 6
	waitstate
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator::
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorEast:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorWest:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEneterElevatorWest
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator:
	walk_up
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast:
	walk_right
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEneterElevatorWest:
	walk_left
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator:
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner1::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner::
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_INTRO
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON1
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON2_ASK
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	case MULTI_B_PRESSED, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_ACCEPT
	waitmessage
	waitbuttonpress
	closemessage
	call_if_ne VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth
	removeobject VAR_LAST_TALKED
	setflag FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_TOWER_MULTI_PARTNER_ROOM, 10, 3
	waitstate
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner::
	tower_dopartnermsg PARTNER_MSGID_REJECT
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner2::
	lock
	faceplayer
	setvar VAR_TEMP_2, 1
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner3::
	lock
	faceplayer
	setvar VAR_TEMP_2, 2
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner4::
	lock
	faceplayer
	setvar VAR_TEMP_2, 3
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner5::
	lock
	faceplayer
	setvar VAR_TEMP_2, 4
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner6::
	lock
	faceplayer
	setvar VAR_TEMP_2, 5
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner7::
	lock
	faceplayer
	setvar VAR_TEMP_2, 6
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner8::
	lock
	faceplayer
	setvar VAR_TEMP_2, 7
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner:
	.string "Por favor, encontre um parceiro entre\n"
	.string "$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner:
	.string "{PLAYER}, não achou um parceiro\n"
	.string "para o seu time de dupla.\p"
	.string "Quer desistir de procurar e\n"
	.string "voltar para o balcão de recepção?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2:
	.string "Então, por favor, encontre um parceiro\n"
	.string "$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner::
	.string "Obrigado por escolher um parceiro.\p"
	.string "Agora vou levá-lo à sua\n"
	.string "Sala de Batalha Múltipla.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Intro::
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz.\n"
	.string "Pode me chamar de {STR_VAR_3}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon1::
	.string "Segui o conselho de {STR_VAR_1} e trouxe\n"
	.string "um {STR_VAR_3} com {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Por favor, deixe-me ser seu parceiro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Accept::
	.string "Obrigado!\n"
	.string "Vou me registrar agora mesmo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Reject::
	.string "Queria muito formar uma dupla\n"
	.string "com você, {PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Intro::
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz.\n"
	.string "Meu nome é {STR_VAR_3}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon1::
	.string "Segui o conselho de {STR_VAR_1}\n"
	.string "um {STR_VAR_3} com {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Por favor, vamos formar uma dupla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Accept::
	.string "Muito obrigado!\n"
	.string "Farei o registro rapidinho!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Reject::
	.string "{PLAYER}, eu esperava poder\n"
	.string "me associar a você…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Intro::
	.string "Hum, meu nome é {STR_VAR_3} e sou\n"
	.string "o {STR_VAR_1} n. {STR_VAR_2} aprendiz.\p"
	.string "Choramingo…\p"
	.string "Desculpe!\n"
	.string "Esta tensão está me fazendo chorar…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon1::
	.string "{STR_VAR_3} me aconselhou, então tenho\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Choramingo…\n"
	.string "Por favor, faça dupla comigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Accept::
	.string "Ah, sério? Você aceitou?\n"
	.string "Incrível! Alternativo! Auauau!\p"
	.string "Ah… desculpe…\n"
	.string "Estou tão feliz que estou chorando…\p"
	.string "Vou me registrar logo.\n"
	.string "Por favor, não vá embora!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Reject::
	.string "Ah, a-mas…\n"
	.string "Choro… Waaaaah!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Intro::
	.string "Olá! Eu sou {STR_VAR_3}!\n"
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon1::
	.string "{STR_VAR_3} recomendou meu time.\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1},\n"
	.string "é o que eu tenho! Legal, né?\p"
	.string "Então venha!\n"
	.string "Vamos formar um time de dupla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Accept::
	.string "Uau! Ótimo!\n"
	.string "Certo, vou me registrar, está bem?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Reject::
	.string "Ah, que pena!\n"
	.string "Eu queria fazer dupla, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Intro::
	.string "Sou {STR_VAR_3}, aprendiz n. {STR_VAR_2}\n"
	.string "do famoso {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon1::
	.string "Pedi conselho a {STR_VAR_3}.\n"
	.string "Um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon2Ask::
	.string "e um {STR_VAR_2} com {STR_VAR_1},\n"
	.string "é a minha dupla.\p"
	.string "Por favor, você faria dupla\n"
	.string "comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Accept::
	.string "Obrigado!\n"
	.string "Vou me registrar logo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Reject::
	.string "{PLAYER}, eu esperava poder entrar\n"
	.string "com você em uma dupla…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Intro::
	.string "Hum… fico sinceramente feliz que você\n"
	.string "tenha tempo para falar comigo.\p"
	.string "Eu sou {STR_VAR_3}.\n"
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon1::
	.string "{STR_VAR_3} me deu um conselho.\n"
	.string "Sou muito grato por isso.\p"
	.string "Tenho um time com um {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\n"
	.string "Sei que estou pedindo muito…\p"
	.string "Não acho que você queira,\n"
	.string "mas posso ser seu parceiro?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Accept::
	.string "Sério? Não acredito!\n"
	.string "Não acredito que você me deixa entrar!\l"
	.string "Eu… não vou decepcioná-lo!\p"
	.string "Hum… se estiver tudo bem, registro-me\n"
	.string "neste instante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Reject::
	.string "Ah…\n"
	.string "Não achei que fosse bom o suficiente…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Intro::
	.string "Olá, eu sou {STR_VAR_3}.\n"
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon1::
	.string "{STR_VAR_3} me disse que seria\n"
	.string "bom montar este time:\l"
	.string "um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon2Ask::
	.string "e um {STR_VAR_2} que sabe\n"
	.string "usar {STR_VAR_1}.\p"
	.string "Nada mau, hein?\n"
	.string "Quer que eu faça dupla com você?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Accept::
	.string "Certo, feliz em entrar!\n"
	.string "Espero que não atrapalhe para mim!\l"
	.string "Vou fazer meu registro agora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Reject::
	.string "Hã? Por que me rejeitou?\n"
	.string "Você não julga bem o caráter!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Intro::
	.string "Eu sou {STR_VAR_3} e sou Triatleta.\n"
	.string "Estou ocupado todo dia com corrida,\l"
	.string "treino e rap.\p"
	.string "Também sou o {STR_VAR_1}\n"
	.string "n. {STR_VAR_2} aprendiz.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon1::
	.string "Isto é o que {STR_VAR_3} recomendou.\n"
	.string "Um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon2Ask::
	.string "e um {STR_VAR_1}-usador\n"
	.string "{STR_VAR_2}.\p"
	.string "Eduquei eles com muito esforço,\n"
	.string "mesmo ocupado.\p"
	.string "Vamos formar uma dupla\n"
	.string "e tentar a sorte!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Accept::
	.string "Obrigado, esse é o espírito!\n"
	.string "Aguarde enquanto me registro, certo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Reject::
	.string "Tirei tempo da minha agenda cheia\n"
	.string "para estar aqui! Tenha paciência!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Intro::
	.string "Olá!\n"
	.string "Tudo bem?\p"
	.string "Eu sou {STR_VAR_3}, do {STR_VAR_1}\n"
	.string "n. {STR_VAR_2} aprendiz. Muito prazer!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon1::
	.string "Ouça, ouça! Precisa saber dos\n"
	.string "Pokémon que {STR_VAR_3} recomendou.\l"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\n"
	.string "Claro que os criei com excelência!\p"
	.string "Então, quer fazer dupla?\n"
	.string "Será ótimo, tenho certeza!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Accept::
	.string "Uau, acho que será divertido!\n"
	.string "Vou me registrar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Reject::
	.string "Ah, você é maldoso!\n"
	.string "Eu venho recomendado, sabe.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Intro::
	.string "Permiti-me apresentá-lo.\n"
	.string "Eu sou {STR_VAR_3}.\p"
	.string "Atuo como o {STR_VAR_1}\n"
	.string "n. {STR_VAR_2} aprendiz.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon1::
	.string "Busquei o conselho perspicaz de\n"
	.string "{STR_VAR_3} e criei meu time\l"
	.string "de um {STR_VAR_2} com {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon2Ask::
	.string "e um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Por favor, aceite fazer dupla comigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Accept::
	.string "Ah… estou encantado!\n"
	.string "Prometo lhe dar o meu melhor!\p"
	.string "Claro que vou nos registrar!\n"
	.string "Por favor, aguarde!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Reject::
	.string "Eu esperava entrar com você,\n"
	.string "{PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Intro::
	.string "Eita! Você falou comigo!\n"
	.string "E-estou radiante!\p"
	.string "Eu sou {STR_VAR_3}! Sou o {STR_VAR_1}\n"
	.string "n. {STR_VAR_2} aprendiz!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon1::
	.string "Segui o conselho de {STR_VAR_3} e treinei\n"
	.string "um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon2Ask::
	.string "e um {STR_VAR_1}-usador\n"
	.string "{STR_VAR_2}.\p"
	.string "Pode me realizar meu desejo?\n"
	.string "Quero ser seu parceiro de dupla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Accept::
	.string "Eita! E-estou animado!\n"
	.string "Muito obrigado!\l"
	.string "Vou nos registrar logo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Reject::
	.string "Waaah! Não sente nenhuma piedade?\n"
	.string "Mas isso deixa você mais legal…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Intro::
	.string "Iêe! Sou o {STR_VAR_1}\n"
	.string "n. {STR_VAR_2} aprendiz!\p"
	.string "{STR_VAR_3} é meu nome, olá, olá!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon1::
	.string "Meu mentor {STR_VAR_3} recomendou\n"
	.string "um {STR_VAR_1}-mestre {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon2Ask::
	.string "e um {STR_VAR_1}-mestre\n"
	.string "{STR_VAR_2}.\p"
	.string "Bom, né?\n"
	.string "Você faz dupla comigo, não faz?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Accept::
	.string "Certo, excelente!\n"
	.string "Farei o registro rapidamente!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Reject::
	.string "Gwaaah!\n"
	.string "Você é calculista, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Intro::
	.string "Ei! Há um grande problema! Hoje é\n"
	.string "o último dia da Torre de Batalha!\p"
	.string "… … … … …\n"
	.string "Estou só brincando!\p"
	.string "Me chamam de {STR_VAR_3} e eu também!\n"
	.string "Sou o {STR_VAR_1} milésimo aprendiz!\l"
	.string "Na verdade, sou o n. {STR_VAR_2}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon1::
	.string "{STR_VAR_3} me deu uns conselhos.\n"
	.string "{STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon2Ask::
	.string "{STR_VAR_2} com {STR_VAR_1}.\n"
	.string "Tenho dez de cada tipo!\l"
	.string "Na verdade, só um de cada!\p"
	.string "E aí?\n"
	.string "Quer tentar batalhas em dupla comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Accept::
	.string "Iêe!\n"
	.string "Dou um Pokémon como agradecimento!\p"
	.string "Só brincando! Mas vou mesmo fazer\n"
	.string "o registro, está bem?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Reject::
	.string "Ah, isso é frio! Destruirei\n"
	.string "a Torre de Batalha por isso!\p"
	.string "Claro que não vou!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Intro::
	.string "Ei, estou balanço e rolante!\n"
	.string "Pokémon, eu mando neles!\p"
	.string "Sou {STR_VAR_3}, o Marinheiro rapper.\n"
	.string "Não me confunda com nenhum fraco!\p"
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz.\n"
	.string "Não devia descartar tão rápido!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon1::
	.string "Segui o conselho de {STR_VAR_3},\n"
	.string "montei meu time de orgulho!\l"
	.string "Um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon2Ask::
	.string "e um {STR_VAR_1}-usador\n"
	.string "{STR_VAR_2}!\p"
	.string "Nosso encontro devemos comemorar,\n"
	.string "com vitória em dupla para celebrar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Accept::
	.string "Ei, ei, gostei do seu estilo!\n"
	.string "Vou filedar o nosso registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Reject::
	.string "Ah, ei, {PLAYER}, isso é frio!\n"
	.string "Permita-me a ousadia!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Intro::
	.string "Iê-iê-iá!\n"
	.string "Ah, não fuja! Só estava me divertindo!\p"
	.string "Olá! Eu sou {STR_VAR_3}!\n"
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon1::
	.string "{STR_VAR_3} me disse o que fazer.\n"
	.string "Então um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon2Ask::
	.string "e um {STR_VAR_1}-usador\n"
	.string "{STR_VAR_2}, eu escolhi.\p"
	.string "Então, o que me diz?\n"
	.string "Vamos, faça meu dia!\p"
	.string "Por favor, estou implorando!\n"
	.string "Deixe-me entrar, não me deixe triste!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Accept::
	.string "Iê! A sorte está comigo!\n"
	.string "Isso me deixa feliz!\p"
	.string "Antes de irmos ao combate,\n"
	.string "vou me registrar logo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Reject::
	.string "Você vai me rejeitar?\n"
	.string "{PLAYER}, está me deixando triste!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Intro::
	.string "Tosse!\p"
	.string "Ah, desculpe, estou resfriado.\n"
	.string "Meus Pokémon estão bem, contudo.\p"
	.string "Meu nome é {STR_VAR_3}, do {STR_VAR_1}\n"
	.string "n. {STR_VAR_2} aprendiz. Tosse!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon1::
	.string "Levei a sério o conselho de {STR_VAR_3}\n"
	.string "e montarei meu time\l"
	.string "de um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Treinei eles todo dia,\n"
	.string "mesmo sob vento e chuva.\p"
	.string "É por isso que estou resfriado,\n"
	.string "acho.\p"
	.string "É isso mesmo.\n"
	.string "Quer ser meu parceiro de dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Accept::
	.string "Obrigado, aprecio isso!\n"
	.string "Tosse, tosse!\l"
	.string "Aguarde enquanto me registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Reject::
	.string "Ah, não quer?\n"
	.string "{PLAYER}, seríamos um bom par.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Intro::
	.string "Ah, olá!\n"
	.string "Isso está enervante.\p"
	.string "Eu sou {STR_VAR_3}.\n"
	.string "Sou aprendiz n. {STR_VAR_2} do {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon1::
	.string "{STR_VAR_3} disse que este time é bom--\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Estou inseguro sobre isso,\n"
	.string "mas você me deixa entrar?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Accept::
	.string "Ah, nossa, obrigado!\n"
	.string "Estou tímido, mas farei o melhor!\p"
	.string "Vou cuidar do registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Reject::
	.string "Ah, por favor, não diga não!\n"
	.string "Já estou inseguro o suficiente…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Intro::
	.string "Eu sou {STR_VAR_3}, e não é mentira.\n"
	.string "Sou o {STR_VAR_1} n. {STR_VAR_2} aprendiz.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon1::
	.string "{STR_VAR_3} recomendou meu time.\p"
	.string "Como o conselho soou sincero,\n"
	.string "decidi trazer comigo\l"
	.string "meu {STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon2Ask::
	.string "meu {STR_VAR_1}-usador {STR_VAR_2}.\p"
	.string "Se possível, gostaria que me aceitasse\n"
	.string "como seu parceiro de dupla.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Accept::
	.string "Você vai mesmo me aceitar?\n"
	.string "De outro modo seria terrível.\p"
	.string "Mas como concordou, está bom.\n"
	.string "Irei registrar nós dois.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Reject::
	.string "Hm? E por que recusaria?\n"
	.string "É essa a sua ideia de brincadeira?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassIntro::
	.string "Eu sou {STR_VAR_1} e sou uma Garota!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon1::
	.string "O que tenho é um {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} e um$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon2Ask::
	.string "{STR_VAR_2} que usa {STR_VAR_1}.\n"
	.string "É o que tenho comigo.\p"
	.string "Você será meu parceiro?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassAccept::
	.string "Obrigado!\n"
	.string "Vou fazer o registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassReject::
	.string "Você não quer ser meu parceiro?\n"
	.string "Segre depois!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterIntro::
	.string "Olá!\p"
	.string "Eu sou o Jovem {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon1::
	.string "Quer saber o que tenho?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Você será meu parceiro de dupla,\n"
	.string "não será?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterAccept::
	.string "Uau!\n"
	.string "Vou me registrar, está bem?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterReject::
	.string "Ah! Se formasse dupla com\n"
	.string "meus Pokémon, seríamos imparáveis!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerIntro::
	.string "Iêe!\n"
	.string "Eu sou o Andarilho {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon1::
	.string "Sabe o que tenho comigo?\n"
	.string "meu {STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon2Ask::
	.string "meu {STR_VAR_1}-usador {STR_VAR_2}!\p"
	.string "Parece bom, hein?\n"
	.string "Quer formar uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerAccept::
	.string "Iêe!\n"
	.string "Vou fazer o registro, então.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerReject::
	.string "Gostaria de batalhar com você\n"
	.string "ao meu lado.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyIntro::
	.string "Olá!\n"
	.string "Eu sou {STR_VAR_1} e sou uma Bela!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon1::
	.string "Sabe o que venho criando?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "O que acha?\n"
	.string "Quer formar uma dupla juntos?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyAccept::
	.string "Ótimo!\n"
	.string "Vou cuidar do registro agora!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyReject::
	.string "Que decepção!\p"
	.string "Nós duas juntos--teríamos sido\n"
	.string "as melhores!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanIntro::
	.string "Eia!\p"
	.string "Sabe quem eu sou?\n"
	.string "Eu sou {STR_VAR_1}, o Pescador!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon1::
	.string "Tenho comigo um time de um\n"
	.string "{STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon2Ask::
	.string "um {STR_VAR_1}-usador {STR_VAR_2}.\p"
	.string "Então, e aí?\n"
	.string "Batalharia ao meu lado?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanAccept::
	.string "Bom, bom!\n"
	.string "Deixe comigo!\p"
	.string "Vou nos registrar agora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanReject::
	.string "Combinamos perfeitamente, também…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyIntro::
	.string "Muito prazer em conhecê-lo.\n"
	.string "Eu sou {STR_VAR_1}, uma Dama.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon1::
	.string "Estou acompanhado por um time de\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Espero agradá-lo.\n"
	.string "Pois desejo tê-lo como parceiro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyAccept::
	.string "Agradeço sinceramente.\n"
	.string "Cuidarei do registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyReject::
	.string "Tenho certeza de que se arrependerá\n"
	.string "de não me ter como parceira.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFIntro::
	.string "Eu sou a Triatleta Ciclista {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon1::
	.string "O que eu tenho…\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\n"
	.string "É a minha dupla!\p"
	.string "Por favor?\n"
	.string "Formaria uma dupla comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFAccept::
	.string "Nossa, obrigado!\n"
	.string "Vou me registrar no balcão.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFReject::
	.string "Nós duas juntas, teríamos sido\n"
	.string "bem duras de bater!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherIntro::
	.string "Oiá!\n"
	.string "Eu sou o Catador de Insetos {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon1::
	.string "Olha o que tenho!\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Então, ouça!\n"
	.string "Quer formar uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherAccept::
	.string "Entendi!\p"
	.string "Vou fazer a parte do registro\n"
	.string "no balcão.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherReject::
	.string "Ah, meus Pokémon são incríveis.\n"
	.string "Espero que não se arrependa!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMIntro::
	.string "Bom dia!\n"
	.string "Eu sou o Aluno {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon1::
	.string "O que venho criando é um\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon2Ask::
	.string "e um {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Nada mal, não acha?\n"
	.string "Gostaria de formar uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMAccept::
	.string "Muito obrigado!\n"
	.string "Vou terminar o registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMReject::
	.string "Que pena…\p"
	.string "Esperava aprender\n"
	.string "com você como seu parceiro…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyIntro::
	.string "Eia! Deixe-me dizer quem eu sou!\n"
	.string "Eu sou o Garoto Rico {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon1::
	.string "Adivinhe o que eu tenho!\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Estou disposto a lhe oferecer a chance\n"
	.string "de entrar em dupla comigo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyAccept::
	.string "Jogada inteligente!\p"
	.string "Vou concluir o processo\n"
	.string "de registro rapidinho!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyReject::
	.string "Você rejeita a mim de todos?\n"
	.string "Segre essa decisão, com certeza!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltIntro::
	.string "Hia!\n"
	.string "Eu sou o Cinto Preto {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon1::
	.string "Como companheiros, tenho\n"
	.string "um {STR_VAR_2} usando {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon2Ask::
	.string "e um {STR_VAR_2} usando\n"
	.string "{STR_VAR_1}.\p"
	.string "Por favor, conceda-me meu desejo!\n"
	.string "Deixe-me ser seu parceiro de dupla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltAccept::
	.string "Hia!\n"
	.string "Irei registrar imediatamente!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltReject::
	.string "Entendo… Espero uma oportunidade\n"
	.string "na próxima vez que nos encontrarmos…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFIntro::
	.string "Olá!\n"
	.string "Eu sou {STR_VAR_1} e sou uma Tuber!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon1::
	.string "Vou lhe dizer o que tenho.\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\n"
	.string "Posso estar no seu time de dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFAccept::
	.string "Obrigado!\n"
	.string "Vou nos registrar agora!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFReject::
	.string "Se fôssemos parceiros, poderíamos\n"
	.string "ter sido tão fortes!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacIntro::
	.string "Saudações…\n"
	.string "Eu sou a Maniaca das Hex {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon1::
	.string "Levo comigo um {STR_VAR_1}-\n"
	.string "{STR_VAR_2} junto com um$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon2Ask::
	.string "{STR_VAR_1}-usador {STR_VAR_2}…\p"
	.string "Imploro-lhe…\n"
	.string "Junte-se a mim em uma dupla…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacAccept::
	.string "Agradeço…\n"
	.string "Vou nos registrar…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacReject::
	.string "Desejei tanto entrar com você…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMIntro::
	.string "Como vai? Eu sou {STR_VAR_1},\n"
	.string "e sou um Criador de Pokémon!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon1::
	.string "Estou criando uns bons!\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "E aí?\n"
	.string "Sente vontade de formar dupla comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMAccept::
	.string "Obrigado gentilmente!\p"
	.string "Vou cuidar da parte do registro\n"
	.string "enquanto você aguarda aqui!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMReject::
	.string "Eu esperava ser\n"
	.string "seu parceiro…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFIntro::
	.string "Ora, olá!\n"
	.string "Eu sou a Triatleta {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon1::
	.string "Quer saber o que corro com?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "E aí?\n"
	.string "Quer entrar em dupla comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFAccept::
	.string "Boa!\p"
	.string "Sere rápido e resolverei\n"
	.string "o registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFReject::
	.string "Você e eu teríamos sido os melhores.\n"
	.string "Que pena…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMIntro::
	.string "Ei! Meu nome é {STR_VAR_1}!\n"
	.string "Sou um Triatleta!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon1::
	.string "Corro com meu time resistente--\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Não é nada má, hein?\n"
	.string "Devíamos entrar em dupla juntos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMAccept::
	.string "Certo!\n"
	.string "Vou me registrar num instante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMReject::
	.string "Queria muito batalhar como seu\n"
	.string "parceiro de dupla…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlIntro::
	.string "Eu sou a Garota da Batalha {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon1::
	.string "Venho endurecendo um\n"
	.string "{STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon2Ask::
	.string "um {STR_VAR_1}-usador {STR_VAR_2}!\p"
	.string "Gostou desse combinado?\n"
	.string "E se você e eu nos juntamos?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlAccept::
	.string "Ora, obrigada!\p"
	.string "Vou concluir o registro\n"
	.string "agora mesmo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlReject::
	.string "Com você, pensei que poderíamos formar\n"
	.string "a dupla definitiva…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMIntro::
	.string "Eu sou a Triatleta Ciclista {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon1::
	.string "Corro com um {STR_VAR_2}\n"
	.string "que sabe usar {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon2Ask::
	.string "e um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Poderíamos estar em dupla.\n"
	.string "Não seria ótimo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMAccept::
	.string "Obrigado!\p"
	.string "Vou nos registrar, e\n"
	.string "agora mesmo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMReject::
	.string "Ah, que pena. Teríamos sido\n"
	.string "a dupla mais dura de todas!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMIntro::
	.string "Eu?\n"
	.string "Eu sou o Tuber {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon1::
	.string "O que tenho comigo?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Ei?\n"
	.string "Você faz dupla comigo, certo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMAccept::
	.string "Certo!\p"
	.string "Vou me registrar!\n"
	.string "Vamos ser excelentes juntos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMReject::
	.string "Meus Pokémon são duros, com certeza…\n"
	.string "Que pena não querer fazer dupla.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristIntro::
	.string "Iê-iê!\n"
	.string "Chamem-me de Guitarrista {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon1::
	.string "Olha minha comitiva!\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Iê-iê! Bastante selvagem, hein?\n"
	.string "Teremos que fazer um dueto em dupla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristAccept::
	.string "Iê-iê! Assim!\n"
	.string "Farei o registro agora!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristReject::
	.string "Meus Pokémon arrastam!\n"
	.string "Segre, digo-lhe!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanIntro::
	.string "Muito prazer.\n"
	.string "Eu sou {STR_VAR_1}, um Cavalheiro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon1::
	.string "Estou acompanhado por meu fiel\n"
	.string "{STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon2Ask::
	.string "um {STR_VAR_1}-usador {STR_VAR_2}.\p"
	.string "Posso pedir que se junte a mim num\n"
	.string "acordo de parceria de dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanAccept::
	.string "Ah, agradeço sua confiança.\n"
	.string "Cuidarei do registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanReject::
	.string "Isso é realmente lamentável…\p"
	.string "Aguardarei a próxima\n"
	.string "oportunidade…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMIntro::
	.string "Olá, eu sou {STR_VAR_1},\n"
	.string "e sou um Pokéfan.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon1::
	.string "Tenho agora um {STR_VAR_2}\n"
	.string "que sabe o movimento {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Gostou do que vê?\n"
	.string "Por que não é meu parceiro de dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMAccept::
	.string "Obrigado!\n"
	.string "Cuidarei do registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMReject::
	.string "Meus Pokémon são de primeira…\n"
	.string "Que pena não apreciar isso.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMIntro::
	.string "Hm!\n"
	.string "Eu sou {STR_VAR_1} e sou um Especialista!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon1::
	.string "Os Pokémon que endureci são\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "O que diz de uma dupla comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMAccept::
	.string "Hm!\n"
	.string "Registrar-nos-ei logo!\l"
	.string "Vamos ambos dar o melhor!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMReject::
	.string "Espero que sua escolha esteja\n"
	.string "de fato correta…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFIntro::
	.string "Olá, olá.\n"
	.string "Sou {STR_VAR_1} e sou Especialista.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon1::
	.string "Criei meus Pokémon com zelo.\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}--\n"
	.string "são o que tenho.\p"
	.string "Não quer entrar em dupla comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFAccept::
	.string "Bom, bom.\n"
	.string "Cuidarei do registro logo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFReject::
	.string "Talvez possamos formar um time\n"
	.string "na próxima vez que nos encontrarmos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerIntro::
	.string "Eu sou o Domador de Dragões {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon1::
	.string "O time que venho endurecendo é\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "E aí?\n"
	.string "Quer ser meu parceiro?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerAccept::
	.string "Certo, darei o melhor!\n"
	.string "Vou me registrar agora, está bem?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerReject::
	.string "Não encontrará muitos parceiros\n"
	.string "mais duros que eu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperIntro::
	.string "Sou o Guardião de Pássaros {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon1::
	.string "Que Pokémon eu tenho?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Não acha que formaríamos uma\n"
	.string "dupla razoável?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperAccept::
	.string "Ótimo, obrigado!\n"
	.string "Cuidarei do registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperReject::
	.string "Meus Pokémon e eu somos fortes.\n"
	.string "Que decepção.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyIntro::
	.string "Eu sou o Garoto Ninja {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon1::
	.string "Meu time de Pokémon tem um\n"
	.string "{STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Vamos estar em dupla juntos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyAccept::
	.string "Uau!\n"
	.string "Deixe-me registrar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyReject::
	.string "Segre não ter meus Pokémon\n"
	.string "duros ao seu lado!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyIntro::
	.string "Olá!\n"
	.string "Eu sou a Dama com Sombrilha {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon1::
	.string "Acompanhando-me estão meus {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon2Ask::
	.string "um {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Não são bons?\n"
	.string "Gostaria de se juntar a nós em dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyAccept::
	.string "Muito obrigada!\p"
	.string "Vou me registrar no balcão.\n"
	.string "Não vamos decepcionar um ao outro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyReject::
	.string "Meus Pokémon são tremendamente fortes.\n"
	.string "Que decepção…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacIntro::
	.string "Olá.\n"
	.string "Sou {STR_VAR_1}, Maniaco por Insetos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon1::
	.string "Encontrei meus Pokémon, sim.\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}--\n"
	.string "são o que encontrei.\p"
	.string "Posso interessá-lo em formar\n"
	.string "uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacAccept::
	.string "Certo!\n"
	.string "Entendido!\p"
	.string "Não demorarei com o registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacReject::
	.string "Com os Pokémon que encontrei, não\n"
	.string "teríamos perdido…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorIntro::
	.string "Ahoy, camarada!\n"
	.string "Eu sou o Marinheiro {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon1::
	.string "Deixe-me mostrar meu orgulho!\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Claro que não vai me rejeitar.\n"
	.string "Vamos fazer dupla, certo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorAccept::
	.string "Não esperava menos!\n"
	.string "Vou me registrar agora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorReject::
	.string "Teríamos varriddo\n"
	.string "a oposição! Que pena!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorIntro::
	.string "Olá, eu sou {STR_VAR_1}.\n"
	.string "Sou um Colecionador.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon1::
	.string "As joias da minha coleção são\n"
	.string "meu {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Legal, hein?\n"
	.string "Devíamos estar num time juntos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorAccept::
	.string "Ah, sim!\p"
	.string "Bem, não vamos perder tempo.\n"
	.string "Vou registrar nós dois.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorReject::
	.string "Bem, isso é chateo.\n"
	.string "Você não aprecia meus Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMIntro::
	.string "Olá, eu sou {STR_VAR_1}.\n"
	.string "Sou um Guarda Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon1::
	.string "Acompanhando-me está um\n"
	.string "{STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Não acha que formaríamos uma\n"
	.string "dupla impressionante?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMAccept::
	.string "Isso é ótimo!\n"
	.string "Vou resolver o registro agora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMReject::
	.string "Na próxima vez, escolha meu Pokémon,\n"
	.string "ouvirá??$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFIntro::
	.string "Meu nome é {STR_VAR_1}.\n"
	.string "Sou uma Guarda Pokémon!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon1::
	.string "Vou lhe falar do meu time. Tenho\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Como seria formar uma dupla\n"
	.string "com minha pequena turma?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFAccept::
	.string "Estaremos no nosso melhor!\n"
	.string "Vou concluir o registro rapidinho!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFReject::
	.string "Espero que escolha meu Pokémon\n"
	.string "na próxima vez.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyIntro::
	.string "Muito prazer. Eu sou {STR_VAR_1}.\n"
	.string "Sou uma Dama do Aroma.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon1::
	.string "Vio comigo um {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon2Ask::
	.string "um {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Espero que lhe agradem.\n"
	.string "Gostaria de ser meu parceiro?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyAccept::
	.string "Honro-me com sua aceitação.\n"
	.string "Irei registrar-me neste instante.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyReject::
	.string "Seria maravilhoso se pudéssemos formar\n"
	.string "dupla na próxima vez que nos vermos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacIntro::
	.string "Quer saber quem eu sou?\n"
	.string "Eu sou {STR_VAR_1}, o Maniaco das Ruínas!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon1::
	.string "Os Pokémon que tenho comigo são\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Intrigante, hein?\n"
	.string "E se você e eu fazemos dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacAccept::
	.string "É uma decisão sensata!\n"
	.string "Vou fazer a papelada do registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacReject::
	.string "Hm…\n"
	.string "Acho que meus Pokémon são duros…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMIntro::
	.string "Eu sou o Treinador Descolado {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon1::
	.string "Os Pokémon que tenho agora são um\n"
	.string "{STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\n"
	.string "Legal, hein?\p"
	.string "Não acha que seria bem legal\n"
	.string "se formássemos uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMAccept::
	.string "Legal!\n"
	.string "Vou fazer o registro num instante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMReject::
	.string "Pensei que formaríamos\n"
	.string "o maior time de todos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFIntro::
	.string "Sou a Treinadora Descolada {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon1::
	.string "O time que crio tem um\n"
	.string "{STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Parece bom?\n"
	.string "E se nos tornamos parceiros de dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFAccept::
	.string "Parece ótimo!\n"
	.string "É melhor eu fazer o registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFReject::
	.string "Pensei em como seríamos\n"
	.string "um time duro…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacIntro::
	.string "Oiá!\n"
	.string "Eu sou {STR_VAR_1}, o Pokémaniaco!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon1::
	.string "O que um cara como eu tem?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1},\n"
	.string "é isso!\p"
	.string "Vamos lá!\n"
	.string "Vamos atropelar em dupla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacAccept::
	.string "Boa escolha!\n"
	.string "Vou registrar nós dois!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacReject::
	.string "Meus Pokémon são brutos!\n"
	.string "Não é minha culpa se se arrepender!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerIntro::
	.string "Eia, lá!\n"
	.string "Eu sou o Aquecedor {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon1::
	.string "Sabe o que meu treino produziu?\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "E aí, o que diz?\n"
	.string "Quer formar uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerAccept::
	.string "Certo!\n"
	.string "Vou dar prosseguimento ao registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerReject::
	.string "Prometa que fará dupla comigo\n"
	.string "na próxima vez que nos encontrarmos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperIntro::
	.string "Eu sou {STR_VAR_1} e sou um Acampante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon1::
	.string "Venho criando um {STR_VAR_1}-\n"
	.string "usador {STR_VAR_2} e um$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon2Ask::
	.string "{STR_VAR_1}-usador {STR_VAR_2}.\p"
	.string "Acha que seria divertido fazer dupla?\n"
	.string "Aposto que seria!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperAccept::
	.string "É!\n"
	.string "Lá vou eu registrar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperReject::
	.string "Na próxima vez, certo?\n"
	.string "Quero estar no seu time.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerIntro::
	.string "Olá!\n"
	.string "Sou {STR_VAR_1} e sou Piqueniqueiro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon1::
	.string "Os Pokémon que venho levando são\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Gostaria de se juntar a mim\n"
	.string "numa dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerAccept::
	.string "Ora, obrigada!\n"
	.string "Farei o registro agora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerReject::
	.string "Seria bom se eu pudesse entrar\n"
	.string "com você outra vez.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMIntro::
	.string "Eu sou o Psíquico {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon1::
	.string "A dupla que venho criando são\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Gostaria de formar uma dupla\n"
	.string "comigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMAccept::
	.string "Com certeza!\n"
	.string "Cuidarei do registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMReject::
	.string "Se nos encontrarmos de novo, é quando\n"
	.string "gostaria de fazer dupla com você.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFIntro::
	.string "Eu sou {STR_VAR_1}.\n"
	.string "Sou uma Psíquica.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon1::
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}--\n"
	.string "são meus discípulos.\p"
	.string "A ideia de formar um acordo\n"
	.string "de parceria não o intriga?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFAccept::
	.string "Obrigado.\n"
	.string "Vou tratar do registro.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFReject::
	.string "Espero que haja outra chance\n"
	.string "de formar uma aliança.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFIntro::
	.string "Eu sou a Aluna {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon1::
	.string "Um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon2Ask::
	.string "e um {STR_VAR_1}-usador\n"
	.string "{STR_VAR_2} são meu par de Pokémon.\p"
	.string "Posso ser seu parceiro em\n"
	.string "uma dupla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFAccept::
	.string "Ah, obrigado!\n"
	.string "Registrar-me-ei no balcão logo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFReject::
	.string "Por favor?\n"
	.string "Posso entrar com você na próxima vez?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFIntro::
	.string "Oiá! Meu nome é {STR_VAR_1}!\n"
	.string "Sou uma Criadora de Pokémon!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon1::
	.string "Os Pokémon que criei são um\n"
	.string "{STR_VAR_1}-usador {STR_VAR_2} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon2Ask::
	.string "um {STR_VAR_1}-usador {STR_VAR_2}.\p"
	.string "Parece interessante?\n"
	.string "E se formamos uma dupla, então?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFAccept::
	.string "Com certeza!\n"
	.string "Deixe o registro comigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFReject::
	.string "Você tem que fazer dupla comigo\n"
	.string "na próxima vez, certo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFIntro::
	.string "Eu sou {STR_VAR_1} e me orgulho de dizer\n"
	.string "que sou uma Pokéfan.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon1::
	.string "Os fofos Pokémon que criei são\n"
	.string "um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}.\p"
	.string "Não são uma graça?\n"
	.string "Devíamos montar um time!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFAccept::
	.string "Obrigada, querido!\n"
	.string "Vou a caminho do registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFReject::
	.string "Meus fofos Pokémon são os melhores,\n"
	.string "saiba. Que irritante!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFIntro::
	.string "Olá, eu sou a Nadadora {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon1::
	.string "Um {STR_VAR_1}-usador {STR_VAR_2}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon2Ask::
	.string "e um {STR_VAR_1}-usador\n"
	.string "{STR_VAR_2} são o que treinei.\p"
	.string "Você e eu, vamos formar uma dupla.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFAccept::
	.string "Isso é legal!\n"
	.string "Vou registrar nós dois.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFReject::
	.string "Se nos encontrarmos de novo, deve\n"
	.string "uma dupla a mim!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMIntro::
	.string "O que está acontecendo?\n"
	.string "Eu sou {STR_VAR_1} e sou um Triatleta.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon1::
	.string "Tenho uns Pokémon decentes.\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Seria legal se formássemos uma dupla\n"
	.string "juntos, e aí?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMAccept::
	.string "Certo!\n"
	.string "Aguarde enquanto me registro, certo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMReject::
	.string "Espero que me deixe entrar\n"
	.string "na próxima vez, e aí?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFIntro::
	.string "Eu sou a Triatleta {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon1::
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon2Ask::
	.string "outro {STR_VAR_2} que sabe\n"
	.string "usar {STR_VAR_1}. É o meu par.\p"
	.string "O que acha?\n"
	.string "Formaríamos um bom time, digo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFAccept::
	.string "Gostei dessa resposta!\n"
	.string "Vou terminar o registro rapidinho!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFReject::
	.string "Você me dará outra chance de formar\n"
	.string "uma parceria, não dará?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMIntro::
	.string "Olá, olá!\n"
	.string "Eu sou {STR_VAR_1} e sou um Nadador!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon1::
	.string "Olha o que venho criando!\n"
	.string "Um {STR_VAR_2} com {STR_VAR_1} e$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon2Ask::
	.string "um {STR_VAR_2} com {STR_VAR_1}!\p"
	.string "Legal, hein?\n"
	.string "Seria legal formar um time também!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMAccept::
	.string "Muito obrigado!\n"
	.string "Vou resolver essa questão do registro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMReject::
	.string "Se nos encontrarmos de novo, deve\n"
	.string "fazer dupla comigo. Vai fazer, certo?$"

