TrainerHill_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerHill_Entrance_OnResume
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, TrainerHill_Entrance_OnReturn
	map_script MAP_SCRIPT_ON_TRANSITION, TrainerHill_Entrance_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, TrainerHill_Entrance_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerHill_Entrance_OnFrame
	.byte 0

TrainerHill_Entrance_OnTransition:
	setflag FLAG_GARBAGEFLAG
	getplayerxy VAR_TEMP_D, VAR_RESULT
	end

@ Unused
TrainerHill_Entrance_OnWarp:
	end

TrainerHill_Entrance_OnResume:
	trainerhill_resumetimer
	setvar VAR_TEMP_0, 0
	trainerhill_getusingereader
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_TryFaceAttendant  @ VAR_RESULT always FALSE here
	setobjectxy LOCALID_PLAYER, 9, 6
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	end

TrainerHill_Entrance_EventScript_TryFaceAttendant::
	trainerhill_getwon
	goto_if_eq VAR_RESULT, TRUE, TrainerHill_Entrance_EventScript_PlayerDontFaceAttendant
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	end

TrainerHill_Entrance_EventScript_PlayerDontFaceAttendant::
	end

TrainerHill_Entrance_OnReturn:
	addobject LOCALID_TRAINER_HILL_NURSE
	addobject LOCALID_TRAINER_HILL_ATTENDANT
	addobject LOCALID_TRAINER_HILL_MAN
	addobject LOCALID_TRAINER_HILL_GIRL
	end

TrainerHill_Entrance_OnLoad:
	call_if_eq VAR_TEMP_D, 17, TrainerHill_Entrance_EventScript_OpenCounterDoor
	end

TrainerHill_Entrance_EventScript_OpenCounterDoor::
	setmetatile 17, 10, METATILE_TrainerHill_GreenFloorTile, FALSE
	return

TrainerHill_Entrance_OnFrame:
	map_script_2 VAR_TEMP_0, 0, TrainerHill_Entrance_EventScript_ExitChallenge
	map_script_2 VAR_TEMP_D, 17, TrainerHill_Entrance_EventScript_ExitElevator
	map_script_2 VAR_TEMP_5, 1, TrainerHill_Entrance_EventScript_EntryTrigger
	map_script_2 VAR_TEMP_1, 1, TrainerHill_EventScript_WarpToEntranceCounter
	.2byte 0

TrainerHill_Entrance_EventScript_ExitElevator::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerExitElevator
	waitmovement 0
	setmetatile 17, 10, METATILE_TrainerHill_CounterDoor, TRUE
	special DrawWholeMapView
	playse SE_CLICK
	waitse
	setvar VAR_TEMP_D, 0
	releaseall
	end

TrainerHill_Entrance_EventScript_ExitChallenge::
	setvar VAR_TEMP_0, 1
	trainerhill_getstatus
	switch VAR_RESULT
	case TRAINER_NONE, TrainerHill_Entrance_EventScript_ExitChallengeLost
	case TRAINER_NONE, TrainerHill_Entrance_EventScript_ExitChallengeECard
	case TRAINER_NONE, TrainerHill_Entrance_EventScript_EndExitChallenge

TrainerHill_Entrance_EventScript_ExitChallengeLost::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	msgbox TrainerHill_Entrance_Text_TooBadTremendousEffort, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_PlayerExitChallenge

TrainerHill_Entrance_EventScript_ExitChallengeECard::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	msgbox TrainerHill_Entrance_Text_MovedReceptionHereForSwitch, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_PlayerExitChallenge::
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 0
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	releaseall
TrainerHill_Entrance_EventScript_EndExitChallenge::
	end

TrainerHill_Entrance_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_TRAINER_HILL_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

TrainerHill_Entrance_EventScript_Attendant::
	lock
	faceplayer
	trainerhill_inchallenge
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_ThanksForPlaying
	msgbox TrainerHill_Entrance_Text_HopeYouGiveItYourBest, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AttendantEnd

TrainerHill_Entrance_EventScript_ThanksForPlaying::
	msgbox TrainerHill_Entrance_Text_ThankYouForPlaying, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_AttendantEnd::
	release
	end

TrainerHill_Entrance_EventScript_EntryTrigger::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	goto_if_unset FLAG_GARBAGEFLAG, TrainerHill_Entrance_EventScript_Closed
	msgbox TrainerHill_Entrance_Text_WelcomeToTrainerHill, MSGBOX_DEFAULT
	trainerhill_getsaved
	call_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_SaveGame
	trainerhill_allfloorsused
	goto_if_eq VAR_RESULT, TRUE, TrainerHill_Entrance_EventScript_AllFloorsUsed
	msgbox TrainerHill_Entrance_Text_TrainersUpToFloorX, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AskChallengeTrainers

TrainerHill_Entrance_EventScript_AllFloorsUsed::
	msgbox TrainerHill_Entrance_Text_TrainersInEveryRoom, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_AskChallengeTrainers::
	message TrainerHill_Entrance_Text_LikeToChallengeTrainers
	waitmessage
	multichoice 15, 6, MULTI_YESNOINFO, FALSE
	switch VAR_RESULT
	case 0, TrainerHill_Entrance_EventScript_ChooseChallenge
	case 1, TrainerHill_Entrance_EventScript_CancelEntry
	case 2, TrainerHill_Entrance_EventScript_Info
	case MULTI_B_PRESSED, TrainerHill_Entrance_EventScript_CancelEntry
	end

TrainerHill_Entrance_EventScript_Info::
	msgbox TrainerHill_Entrance_Text_ExplainTrainerHill, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AskChallengeTrainers
	end

TrainerHill_Entrance_EventScript_ChooseChallenge::
	multichoice 13, 2, MULTI_TAG_MATCH_TYPE, FALSE
	switch VAR_RESULT
	case 4, TrainerHill_Entrance_EventScript_CancelEntry
	case MULTI_B_PRESSED, TrainerHill_Entrance_EventScript_CancelEntry
	trainerhill_setmode VAR_RESULT
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 1
	setvar VAR_TEMP_5, 0
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	msgbox TrainerHill_Entrance_Text_TimeProgessGetSetGo, MSGBOX_DEFAULT
	trainerhill_start
	releaseall
	end

TrainerHill_Entrance_EventScript_CancelEntry::
	setvar VAR_TEMP_5, 0
	msgbox TrainerHill_Entrance_Text_PleaseVisitUsAgain, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

TrainerHill_Entrance_EventScript_SaveGame::
	msgbox TrainerHill_Entrance_Text_SaveGameBeforeEnter, MSGBOX_DEFAULT
	trainerhill_setsaved
	setvar VAR_TEMP_5, 1
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_SaveFailed
	trainerhill_setsaved
	return

TrainerHill_Entrance_EventScript_SaveFailed::
	trainerhill_clearsaved
	goto TrainerHill_Entrance_EventScript_CancelEntry
	end

TrainerHill_Entrance_EventScript_Closed::
	msgbox TrainerHill_Entrance_Text_StillGettingReady, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

TrainerHill_Entrance_Movement_PlayerFaceAttendant:
	face_right
	step_end

TrainerHill_Entrance_Movement_PushPlayerBackFromCounter:
	walk_down
	step_end

@ Unused
TrainerHill_Entrance_Movement_FaceUp:
	face_up
	step_end

TrainerHill_Entrance_Movement_PlayerExitElevator:
	walk_down
	walk_down
	step_end

TrainerHill_Entrance_EventScript_Records::
	lockall
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 0
	special ShowTrainerHillRecords
	waitstate
	releaseall
	end

TrainerHill_Entrance_EventScript_Man::
	goto_if_unset FLAG_GARBAGEFLAG, TrainerHill_Entrance_EventScript_ManTrainerHillClosed
	msgbox TrainerHill_Entrance_Text_WhatSortOfTrainersAreAhead, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_ManTrainerHillClosed::
	msgbox TrainerHill_Entrance_Text_CantWaitToTestTheWaters, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_Girl::
	goto_if_unset FLAG_GARBAGEFLAG, TrainerHill_Entrance_EventScript_GirlTrainerHillClosed
	msgbox TrainerHill_Entrance_Text_FriendsTryingToReachTimeBoardTop, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_GirlTrainerHillClosed::
	msgbox TrainerHill_Entrance_Text_DoYouKnowWhenTheyOpen, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	goto_if_set FLAG_GARBAGEFLAG, TrainerHill_Entrance_EventScript_ExpandedPokemart
	pokemart TrainerHill_Entrance_Pokemart_Basic
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TrainerHill_Entrance_Pokemart_Basic:
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

TrainerHill_Entrance_EventScript_ExpandedPokemart::
	pokemart TrainerHill_Entrance_Pokemart_Expanded
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TrainerHill_Entrance_Pokemart_Expanded:
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

TrainerHill_Entrance_Text_StillGettingReady:
	.string "Esta é a Colina dos Treinadores,\n"
	.string "onde você pode aproveitar batalhas\l"
	.string "em dupla com muitos treinadores.\p"
	.string "Infelizmente, ainda estamos\n"
	.string "preparando tudo. Volte depois!$"

TrainerHill_Entrance_Text_WelcomeToTrainerHill:
	.string "Bem-vindo!\p"
	.string "Esta é a Colina dos Treinadores,\n"
	.string "onde você pode aproveitar batalhas\l"
	.string "em dupla com muitos treinadores!$"

TrainerHill_Entrance_Text_SaveGameBeforeEnter:
	.string "É a sua primeira visita aqui?\p"
	.string "Antes de entrar, por favor, salve\n"
	.string "seu jogo.$"

TrainerHill_Entrance_Text_TrainersUpToFloorX:
	.string "Vejamos… Os treinadores daqui agora\n"
	.string "são…\p"
	.string "Até o andar número {STR_VAR_1}.$"

TrainerHill_Entrance_Text_TrainersInEveryRoom:
	.string "Vejamos… Os treinadores daqui agora\n"
	.string "são…\p"
	.string "Parece haver treinadores reunidos em\n"
	.string "todas as salas.$"

TrainerHill_Entrance_Text_LikeToChallengeTrainers:
	.string "Quer desafiar os treinadores que\n"
	.string "estão esperando?$"

TrainerHill_Entrance_Text_TimeProgessGetSetGo:
	.string "Vou cronometrar seu progresso. Boa\n"
	.string "sorte!\p"
	.string "Preparar…\p"
	.string "Atenção…\p"
	.string "Já!$"

TrainerHill_Entrance_Text_PleaseVisitUsAgain:
	.string "Volte nos visitar de novo!$"

TrainerHill_Entrance_Text_TooBadTremendousEffort:
	.string "Que pena.\p"
	.string "Acho que você se esforçou muito nas\n"
	.string "batalhas.\p"
	.string "Volte e tente de novo!$"

TrainerHill_Entrance_Text_HopeYouGiveItYourBest:
	.string "Espero que dê o seu melhor.$"

TrainerHill_Entrance_Text_MovedReceptionHereForSwitch:
	.string "Quando os treinadores trocam de\n"
	.string "lugar, o movimento pode ficar\l"
	.string "caótico.\p"
	.string "Para evitar a debandada, mudamos o\n"
	.string "balcão de recepção para cá.\p"
	.string "Peço desculpas pelo transtorno.$"

TrainerHill_Entrance_Text_ThankYouForPlaying:
	.string "Obrigado por jogar!$"

TrainerHill_Entrance_Text_ExplainTrainerHill:
	.string "Aqui na Colina dos Treinadores\n"
	.string "realizamos um evento chamado Time\l"
	.string "Attack.\p"
	.string "É uma corrida que mede quanto tempo\n"
	.string "você leva para chegar até nosso dono\l"
	.string "no telhado, saindo deste balcão.\p"
	.string "Os melhores tempos são exibidos no\n"
	.string "Time Board. Tente competir com seus\l"
	.string "amigos.\p"
	.string "Nas batalhas de treinador pelo\n"
	.string "caminho, não são concedidos Pontos\l"
	.string "de Exp. nem dinheiro.$"

@ Unused
TrainerHill_Entrance_Text_NeedAtLeastTwoPokemon:
	.string "Oh, sinto muito, mas você parece ter\n"
	.string "só um Pokémon com você.\p"
	.string "Você precisa de pelo menos dois\n"
	.string "Pokémon para entrar neste evento.$"

TrainerHill_Roof_Text_YouFinallyCameBravo:
	.string "Hm! Hm!\p"
	.string "Você finalmente veio! Sim, você\n"
	.string "chegou!\p"
	.string "Espere! Não diga nada! Eu sei por\n"
	.string "que você veio até aqui sozinho!\p"
	.string "Você queria me ver, o dono da Colina\n"
	.string "dos Treinadores, porque…\p"
	.string "Quer formar uma dupla comigo! Uhuu!\p"
	.string "…Ah? Não é isso?\p"
	.string "Enfim, eu vi você subindo. Batalhas\n"
	.string "maravilhosas! Bravo, de fato!$"

TrainerHill_Roof_Text_HaveTheMostMarvelousGift:
	.string "Para alguém maravilhoso como você,\n"
	.string "tenho o presente mais maravilhoso!$"

TrainerHill_Roof_Text_FullUpBeBackLaterForThis:
	.string "Oh, não, estou cheio de coisas! Você\n"
	.string "volta depois para pegar isto!$"

TrainerHill_Roof_Text_GotHereMarvelouslyQuickly:
	.string "Opa, espere aí! Você por acaso\n"
	.string "chegou aqui maravilhosamente rápido?\p"
	.string "Que esplêndido! Você não precisava\n"
	.string "ter se apressado tanto para me ver!\p"
	.string "Isso é tão encantador. Vou mandar\n"
	.string "atualizar o Time Board na recepção!$"

TrainerHill_Roof_Text_YouWerentVeryQuick:
	.string "Mas, oh… Você não foi muito rápido\n"
	.string "para chegar.$"

TrainerHill_Roof_Text_ArriveZippierNextTime:
	.string "Talvez me agradasse mais se você\n"
	.string "chegasse mais rápido da próxima vez.\p"
	.string "Aí eu ficaria feliz em formar uma\n"
	.string "dupla com você!\p"
	.string "Até nos vermos de novo, amigo!$"

@ Unused
TrainerHill_Roof_Text_BuiltTrainerHillToFindPartner:
	.string "Eu construí a Colina dos Treinadores\n"
	.string "por um único motivo!\p"
	.string "Encontrar o parceiro mais adequado\n"
	.string "para formar uma dupla comigo!$"

TrainerHill_Entrance_Text_ChallengeTime:
	.string "{STR_VAR_1} min.\n"
	.string "{STR_VAR_2}.{STR_VAR_3} seg.$"

TrainerHill_Entrance_Text_WhatSortOfTrainersAreAhead:
	.string "Quem sabe que tipos de treinadores e\n"
	.string "combinações de Pokémon estão à\l"
	.string "frente?\p"
	.string "Só sei que vou derrubar quem ficar\n"
	.string "no meu caminho!$"

TrainerHill_Entrance_Text_CantWaitToTestTheWaters:
	.string "Ouvi dizer que treinadores fortes\n"
	.string "vêm para a Colina de todo lugar.\p"
	.string "Mal posso esperar para testar as\n"
	.string "águas!\p"
	.string "Vou derrubar quem ficar no meu\n"
	.string "caminho!$"

TrainerHill_Entrance_Text_FriendsTryingToReachTimeBoardTop:
	.string "Está vendo o Time Board ali?\p"
	.string "Meus amigos e eu estamos tentando\n"
	.string "ver quem chega ao topo no menor\l"
	.string "tempo.$"

TrainerHill_Entrance_Text_DoYouKnowWhenTheyOpen:
	.string "Você sabe quando eles vão abrir este\n"
	.string "lugar?\p"
	.string "Estou esperando aqui para ser o\n"
	.string "primeiro desafiante de todos!$"

TrainerHill_Elevator_Text_ReturnToReception:
	.string "Gostaria de voltar ao balcão de\n"
	.string "recepção?$"
