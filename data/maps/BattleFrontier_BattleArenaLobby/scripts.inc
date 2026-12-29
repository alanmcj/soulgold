BattleFrontier_BattleArenaLobby_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattleArenaLobby_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BattleFrontier_BattleArenaLobby_OnWarp
	.byte 0

BattleFrontier_BattleArenaLobby_OnWarp:
	map_script_2 VAR_TEMP_1, 0, BattleFrontier_BattleArenaLobby_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattleArenaLobby_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_1, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattleArenaLobby_OnFrame:
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, 0, BattleFrontier_BattleArenaLobby_EventScript_GetChallengeStatus
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING, BattleFrontier_BattleArenaLobby_EventScript_QuitWithoutSaving
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_PAUSED, BattleFrontier_BattleArenaLobby_EventScript_ResumeChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_WON, BattleFrontier_BattleArenaLobby_EventScript_WonChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST, BattleFrontier_BattleArenaLobby_EventScript_LostChallenge
	.2byte 0

BattleFrontier_BattleArenaLobby_EventScript_GetChallengeStatus::
	frontier_getstatus
	end

BattleFrontier_BattleArenaLobby_EventScript_QuitWithoutSaving::
	lockall
	msgbox BattleFrontier_BattleArenaLobby_Text_DidntSaveBeforeShuttingDown, MSGBOX_DEFAULT
	closemessage
	arena_set ARENA_DATA_WIN_STREAK, 0
	arena_set ARENA_DATA_WIN_STREAK_ACTIVE, FALSE
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

BattleFrontier_BattleArenaLobby_EventScript_WonChallenge::
	lockall
	frontier_isbrain
	goto_if_eq VAR_RESULT, TRUE, BattleFrontier_BattleArenaLobby_EventScript_DefeatedTycoon
	msgbox BattleFrontier_BattleArenaLobby_Text_CongratsOnSevenWins, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_GiveBattlePoints

BattleFrontier_BattleArenaLobby_EventScript_DefeatedTycoon::
	msgbox BattleFrontier_BattleArenaLobby_Text_CongratsOnDefeatingTycoon, MSGBOX_DEFAULT
BattleFrontier_BattleArenaLobby_EventScript_GiveBattlePoints::
	msgbox BattleFrontier_BattleArenaLobby_Text_PleaseAcceptBattlePoints, MSGBOX_DEFAULT
	frontier_givepoints
	msgbox BattleFrontier_Text_ObtainedXBattlePoints, MSGBOX_GETPOINTS
	message BattleFrontier_BattleArenaLobby_Text_RecordAchievement
	waitmessage
	call BattleFrontier_BattleArenaLobby_EventScript_SaveAfterChallenge
	msgbox BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge2, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

BattleFrontier_BattleArenaLobby_EventScript_LostChallenge::
	lockall
	message BattleFrontier_BattleArenaLobby_Text_ThankYouWaitWhileSave
	waitmessage
	arena_set ARENA_DATA_WIN_STREAK_ACTIVE, FALSE
	call BattleFrontier_BattleArenaLobby_EventScript_SaveAfterChallenge
	msgbox BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge2, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

BattleFrontier_BattleArenaLobby_EventScript_SaveAfterChallenge::
	frontier_checkairshow
	special LoadPlayerParty
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	arena_save 0
	playse SE_SAVE
	waitse
	call BattleFrontier_EventScript_GetCantRecordBattle
	goto_if_eq VAR_RESULT, TRUE, BattleFrontier_BattleArenaLobby_EventScript_EndSaveAfterChallenge
	message BattleFrontier_BattleArenaLobby_Text_RecordLastMatch
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, BattleFrontier_BattleArenaLobby_EventScript_EndSaveAfterChallenge
	case 0, BattleFrontier_BattleArenaLobby_EventScript_RecordMatch
	case MULTI_B_PRESSED, BattleFrontier_BattleArenaLobby_EventScript_EndSaveAfterChallenge

BattleFrontier_BattleArenaLobby_EventScript_RecordMatch::
	call BattleFrontier_EventScript_SaveBattle
BattleFrontier_BattleArenaLobby_EventScript_EndSaveAfterChallenge::
	return

BattleFrontier_BattleArenaLobby_EventScript_ResumeChallenge::
	lockall
	message BattleFrontier_BattleArenaLobby_Text_LookingForwardToArrivalSaveGame
	waitmessage
	arena_save CHALLENGE_STATUS_SAVING
	playse SE_SAVE
	waitse
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto BattleFrontier_BattleArenaLobby_EventScript_EnterChallenge

BattleFrontier_BattleArenaLobby_EventScript_Attendant::
	lock
	faceplayer
	setvar VAR_FRONTIER_FACILITY, FRONTIER_FACILITY_ARENA
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	special SavePlayerParty
	msgbox BattleFrontier_BattleArenaLobby_Text_WelcomeToBattleArena, MSGBOX_DEFAULT
BattleFrontier_BattleArenaLobby_EventScript_AskTakeChallenge::
	message BattleFrontier_BattleArenaLobby_Text_WishToTakeChallenge
	waitmessage
	multichoice 18, 8, MULTI_CHALLENGEINFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_BattleArenaLobby_EventScript_TryEnterChallenge
	case 1, BattleFrontier_BattleArenaLobby_EventScript_ExplainChallenge
	case 2, BattleFrontier_BattleArenaLobby_EventScript_CancelChallenge
	case MULTI_B_PRESSED, BattleFrontier_BattleArenaLobby_EventScript_CancelChallenge

BattleFrontier_BattleArenaLobby_EventScript_TryEnterChallenge::
	message BattleFrontier_BattleArenaLobby_Text_WhichLevelMode
	waitmessage
	multichoice 18, 8, MULTI_LEVEL_MODE, FALSE
	switch VAR_RESULT
	case FRONTIER_LEVEL_CHOICE_INNATES, BattleFrontier_BattleArenaLobby_EventScript_Innates
	case FRONTIER_LEVEL_CHOICE_INFO, BattleFrontier_BattleArenaLobby_EventScript_LevelInfo
	case FRONTIER_LEVEL_CHOICE_BGM, BattleFrontier_BattleArenaLobby_EventScript_Bgm
	case MULTI_B_PRESSED, BattleFrontier_BattleArenaLobby_EventScript_CancelChallenge
	frontier_checkineligible
	goto_if_eq VAR_0x8004, TRUE, BattleFrontier_BattleArenaLobby_EventScript_NotEnoughValidMons
	frontier_set FRONTIER_DATA_LVL_MODE, VAR_RESULT
	msgbox BattleFrontier_BattleArenaLobby_Text_SelectThreeMons, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	callnative RemoveFollowingPokemon
	call BattleFrontier_EventScript_GetLvlMode
	copyvar VAR_0x8004, VAR_RESULT
	setvar VAR_0x8005, FRONTIER_PARTY_SIZE
	special ChoosePartyForBattleFrontier
	waitstate
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleArenaLobby_EventScript_LoadPartyAndCancelChallenge
	msgbox BattleFrontier_BattleArenaLobby_Text_OkayToSave, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, BattleFrontier_BattleArenaLobby_EventScript_LoadPartyAndCancelChallenge
	case YES, BattleFrontier_BattleArenaLobby_EventScript_SaveBeforeChallenge
	case MULTI_B_PRESSED, BattleFrontier_BattleArenaLobby_EventScript_LoadPartyAndCancelChallenge

BattleFrontier_BattleArenaLobby_EventScript_LevelInfo::
	call BattleFrontier_EventScript_ShowLevelModeInfo
	goto BattleFrontier_BattleArenaLobby_EventScript_TryEnterChallenge

BattleFrontier_BattleArenaLobby_EventScript_Innates::
	call BattleFrontier_EventScript_ChooseInnates
	goto BattleFrontier_BattleArenaLobby_EventScript_TryEnterChallenge

BattleFrontier_BattleArenaLobby_EventScript_Bgm::
	call BattleFrontier_EventScript_ChooseBattleBgm
	goto BattleFrontier_BattleArenaLobby_EventScript_TryEnterChallenge

BattleFrontier_BattleArenaLobby_EventScript_SaveBeforeChallenge::
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	frontier_set FRONTIER_DATA_SELECTED_MON_ORDER
	arena_init
	arena_set ARENA_DATA_WIN_STREAK_ACTIVE, TRUE
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	special LoadPlayerParty
	closemessage
	delay 2
	call Common_EventScript_SaveGame
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleArenaLobby_EventScript_CancelChallengeSaveFailed
BattleFrontier_BattleArenaLobby_EventScript_EnterChallenge::
	special SavePlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	msgbox BattleFrontier_BattleArenaLobby_Text_GuideYouToArena, MSGBOX_DEFAULT
	closemessage
	frontier_get FRONTIER_DATA_LVL_MODE
	call_if_eq VAR_RESULT, FRONTIER_LVL_50, BattleFrontier_BattleArenaLobby_EventScript_WalkToDoorLv50
	call_if_eq VAR_RESULT, FRONTIER_LVL_OPEN, BattleFrontier_BattleArenaLobby_EventScript_WalkToDoorLvOpen
	warp MAP_BATTLE_FRONTIER_BATTLE_ARENA_CORRIDOR, 9, 13
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

BattleFrontier_BattleArenaLobby_EventScript_ExplainChallenge::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainChallenge, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_AskTakeChallenge

BattleFrontier_BattleArenaLobby_EventScript_NotEnoughValidMons::
	switch VAR_RESULT
	case FRONTIER_LVL_50, BattleFrontier_BattleArenaLobby_EventScript_NotEnoughValidMonsLv50
	case FRONTIER_LVL_OPEN, BattleFrontier_BattleArenaLobby_EventScript_NotEnoughValidMonsLvOpen

BattleFrontier_BattleArenaLobby_EventScript_NotEnoughValidMonsLv50::
	msgbox BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsLv50, MSGBOX_DEFAULT
	call BattleFrontier_ShowCaughtBannedSpecies
	msgbox BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsEnd, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_EndCancelChallenge

BattleFrontier_BattleArenaLobby_EventScript_NotEnoughValidMonsLvOpen::
	msgbox BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsLvOpen, MSGBOX_DEFAULT
	call BattleFrontier_ShowCaughtBannedSpecies
	msgbox BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsEnd, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_EndCancelChallenge

BattleFrontier_BattleArenaLobby_EventScript_CancelChallengeSaveFailed::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	goto BattleFrontier_BattleArenaLobby_EventScript_CancelChallenge

BattleFrontier_BattleArenaLobby_EventScript_LoadPartyAndCancelChallenge::
	special LoadPlayerParty
	callnative UpdateFollowingPokemon
BattleFrontier_BattleArenaLobby_EventScript_CancelChallenge::
	msgbox BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge, MSGBOX_DEFAULT
BattleFrontier_BattleArenaLobby_EventScript_EndCancelChallenge::
	release
	end

BattleFrontier_BattleArenaLobby_EventScript_WalkToDoorLv50::
	applymovement LOCALID_ARENA_ATTENDANT, BattleFrontier_BattleArenaLobby_Movement_AttendantWalkToLeftDoor
	applymovement LOCALID_PLAYER, BattleFrontier_BattleArenaLobby_Movement_PlayerWalkToLeftDoor
	waitmovement 0
	opendoor 2, 2
	waitdooranim
	applymovement LOCALID_ARENA_ATTENDANT, BattleFrontier_BattleArenaLobby_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, BattleFrontier_BattleArenaLobby_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 2, 2
	waitdooranim
	return

BattleFrontier_BattleArenaLobby_Movement_AttendantWalkToLeftDoor:
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

BattleFrontier_BattleArenaLobby_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleArenaLobby_Movement_PlayerWalkToLeftDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

BattleFrontier_BattleArenaLobby_Movement_PlayerEnterDoor:
	walk_up
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleArenaLobby_EventScript_WalkToDoorLvOpen::
	applymovement LOCALID_ARENA_ATTENDANT, BattleFrontier_BattleArenaLobby_Movement_AttendantWalkToRightDoor
	applymovement LOCALID_PLAYER, BattleFrontier_BattleArenaLobby_Movement_PlayerWalkToRightDoor
	waitmovement 0
	opendoor 11, 2
	waitdooranim
	applymovement LOCALID_ARENA_ATTENDANT, BattleFrontier_BattleArenaLobby_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, BattleFrontier_BattleArenaLobby_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 11, 2
	waitdooranim
	return

BattleFrontier_BattleArenaLobby_Movement_AttendantWalkToRightDoor:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

BattleFrontier_BattleArenaLobby_Movement_PlayerWalkToRightDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

BattleFrontier_BattleArenaLobby_EventScript_ShowResults::
	lockall
	frontier_results FRONTIER_FACILITY_ARENA
	waitbuttonpress
	special RemoveRecordsWindow
	releaseall
	end

BattleFrontier_BattleArenaLobby_EventScript_Youngster::
	msgbox BattleFrontier_BattleArenaLobby_Text_BadIdeaToNotAttack, MSGBOX_NPC
	end

BattleFrontier_BattleArenaLobby_EventScript_Man::
	msgbox BattleFrontier_BattleArenaLobby_Text_LandingHitsWorked, MSGBOX_NPC
	end

BattleFrontier_BattleArenaLobby_EventScript_Camper::
	msgbox BattleFrontier_BattleArenaLobby_Text_MatchWasDeclaredDraw, MSGBOX_NPC
	end

BattleFrontier_BattleArenaLobby_EventScript_Woman::
	msgbox BattleFrontier_BattleArenaLobby_Text_OrderOfMonsImportant, MSGBOX_NPC
	end

BattleFrontier_BattleArenaLobby_EventScript_RulesBoard::
	lockall
	msgbox BattleFrontier_BattleArenaLobby_Text_RulesAreListed, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_ReadRulesBoard
	end

BattleFrontier_BattleArenaLobby_EventScript_ReadRulesBoard::
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading
	waitmessage
	multichoice 17, 2, MULTI_BATTLE_ARENA_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_BattleArenaLobby_EventScript_BattleRules
	case 1, BattleFrontier_BattleArenaLobby_EventScript_MindRules
	case 2, BattleFrontier_BattleArenaLobby_EventScript_SkillRules
	case 3, BattleFrontier_BattleArenaLobby_EventScript_BodyRules
	case 4, BattleFrontier_BattleArenaLobby_EventScript_ExitRules
	case MULTI_B_PRESSED, BattleFrontier_BattleArenaLobby_EventScript_ExitRules
	end

BattleFrontier_BattleArenaLobby_EventScript_BattleRules::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainBattleRules, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_ReadRulesBoard
	end

BattleFrontier_BattleArenaLobby_EventScript_MindRules::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainMindRules, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_ReadRulesBoard
	end

BattleFrontier_BattleArenaLobby_EventScript_SkillRules::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainSkillRules, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_ReadRulesBoard
	end

BattleFrontier_BattleArenaLobby_EventScript_BodyRules::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainBodyRules, MSGBOX_DEFAULT
	goto BattleFrontier_BattleArenaLobby_EventScript_ReadRulesBoard
	end

BattleFrontier_BattleArenaLobby_EventScript_ExitRules::
	releaseall
	end

BattleFrontier_BattleArenaLobby_Text_WelcomeToBattleArena:
	.string "Onde o espírito de batalha\n"
	.string "dos TREINADORES é testado!\p"
	.string "Seja bem-vindo à Arena de Batalha!\p"
	.string "Sou seu guia para o Torneio Set Ko!$"

BattleFrontier_BattleArenaLobby_Text_WishToTakeChallenge:
	.string "Agora, você deseja fazer\n"
	.string "o desafio da Arena de Batalha?$"

BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge:
	.string "Aguardamos seu desafio\n"
	.string "noutra ocasião!$"

BattleFrontier_BattleArenaLobby_Text_ExplainChallenge:
	.string "Na Arena de Batalha, realizamos\n"
	.string "o Torneio Set Ko.\p"
	.string "Todos os participantes entram com um\n"
	.string "time de três Pokémon.\p"
	.string "Os três Pokémon devem ser alinhados\n"
	.string "na ordem em que aparecerão.\p"
	.string "Na batalha, os Pokémon aparecem\n"
	.string "um de cada vez na ordem definida.\p"
	.string "Quando um Pokémon entra, deve\n"
	.string "permanecer fora até a definição.\p"
	.string "Se uma partida não se decide em\n"
	.string "três turnos, vai para o julgamento.\p"
	.string "Se quiser interromper seu desafio,\n"
	.string "salve o jogo.\p"
	.string "Se não salvar, não poderá continuar\n"
	.string "seu desafio.\p"
	.string "Se realizar a façanha de derrotar\n"
	.string "sete TREINADORES seguidos,\l"
	.string "lhe apresentaremos Pontos de Batalha.$"

BattleFrontier_BattleArenaLobby_Text_OkayToSave:
	.string "Antes de levá-lo à Arena\n"
	.string "de Batalha, deve salvar. Tudo bem?$"

BattleFrontier_BattleArenaLobby_Text_WhichLevelMode:
	.string "A Arena oferece dois níveis\n"
	.string "de desafio, Clássico e Caos.\l"
	.string "Qual é a sua escolha?$"

BattleFrontier_BattleArenaLobby_Text_SelectThreeMons:
	.string "Muito bem, agora selecione\n"
	.string "seus três Pokémon, por favor.$"

BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsLvOpen:
	.string "Meu caro desafiante!\p"
	.string "Você não tem os três Pokémon\n"
	.string "exigidos para a entrada.\p"
	.string "Para se qualificar, deve trazer três\n"
	.string "tipos diferentes de Pokémon.\p"
	.string "Também não devem portar os mesmos\n"
	.string "tipos de itens.\p"
	.string "Ovos{STR_VAR_1}.$"

BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsEnd:
	.string "Quando fizer suas preparações,\n"
	.string "volte, por favor.$"

BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsLv50:
	.string "Meu caro desafiante!\p"
	.string "Você não tem os três Pokémon\n"
	.string "exigidos para a entrada.\p"
	.string "Para se qualificar, deve trazer três\n"
	.string "tipos diferentes de Pokémon.\p"
	.string "Os três Pokémon diferentes\n"
	.string "devem ser todos aptos a entrar.\p"
	.string "Também não devem portar os mesmos\n"
	.string "tipos de itens.\p"
	.string "Ovos{STR_VAR_1}.$"

BattleFrontier_BattleArenaLobby_Text_GuideYouToArena:
	.string "Agora vou guiá-lo\n"
	.string "à Arena de Batalha.$"

BattleFrontier_BattleArenaLobby_Text_DidntSaveBeforeShuttingDown:
	.string "Meu caro desafiante!\p"
	.string "Você não salvou o jogo antes\n"
	.string "de fechar, não foi?\p"
	.string "É lamentável, mas isso resultou\n"
	.string "na sua desqualificação\l"
	.string "do desafio.\p"
	.string "Pode, claro, começar um novo\n"
	.string "desafio.$"

BattleFrontier_BattleArenaLobby_Text_CongratsOnSevenWins:
	.string "Parabenizamos por sua esplêndida\n"
	.string "7 vitórias seguidas sobre TREINADORES!$"

BattleFrontier_BattleArenaLobby_Text_RecordAchievement:
	.string "Sua conquista será registrada.\n"
	.string "Aguarde enquanto salvo o jogo.$"

@ Unused
BattleFrontier_BattleArenaLobby_Text_PresentYouWithPrize:
	.string "Em comemoração à sequência de\n"
	.string "7 vitórias, apresentamos este prêmio.$"

@ Unused
BattleFrontier_BattleArenaLobby_Text_ReceivedPrize:
	.string "{PLAYER} recebeu o prêmio\n"
	.string "{STR_VAR_1}.$"

@ Unused
BattleFrontier_BattleArenaLobby_Text_BagFullReturnForPrize:
	.string "Hã?\n"
	.string "Sua Bolsa parece estar cheia.\p"
	.string "Recomendo limpar espaço e\n"
	.string "voltar para receber seu prêmio.$"

BattleFrontier_BattleArenaLobby_Text_ThankYouWaitWhileSave:
	.string "Muito obrigado por participar!\p"
	.string "Aguarde enquanto salvo o jogo.$"

BattleFrontier_BattleArenaLobby_Text_AwaitAnotherChallenge2:
	.string "Aguardamos seu desafio\n"
	.string "noutra ocasião!$"

BattleFrontier_BattleArenaLobby_Text_LookingForwardToArrivalSaveGame:
	.string "Aguardamos ansiosamente\n"
	.string "sua chegada.\p"
	.string "Antes de levá-lo à Arena\n"
	.string "de Batalha, devo salvar o jogo.\l"
	.string "Aguarde, por favor.$"

BattleFrontier_BattleArenaLobby_Text_RecordLastMatch:
	.string "Devo registrar sua última partida\n"
	.string "da Arena de Batalha no seu Passaporte?$"

BattleFrontier_BattleArenaLobby_Text_BadIdeaToNotAttack:
	.string "Perdi por decisão do Árbitro…\p"
	.string "Não acho que foi boa ideia usar só\n"
	.string "movimentos defensivos e não atacar…$"

BattleFrontier_BattleArenaLobby_Text_LandingHitsWorked:
	.string "Venceu no julgamento!\p"
	.string "Acertar golpes consistentemente no\n"
	.string "Pokémon do oponente funcionou!$"

BattleFrontier_BattleArenaLobby_Text_MatchWasDeclaredDraw:
	.string "Nossa partida foi declarada empate.\p"
	.string "Quando acabou o tempo, tanto meus\n"
	.string "Pokémon quanto os do oponente tinham\l"
	.string "quase a mesma Hp restante.$"

BattleFrontier_BattleArenaLobby_Text_OrderOfMonsImportant:
	.string "Na Arena de Batalha, a ordem dos\n"
	.string "Pokémon é totalmente importante.\p"
	.string "Por exemplo, se seu primeiro Pokémon\n"
	.string "tem certas desvantagens de tipo,\l"
	.string "tente fazer seu segundo Pokémon ser\l"
	.string "aquele com movimentos superefetivos\l"
	.string "contra o primeiro.\p"
	.string "Acho que será uma boa maneira de\n"
	.string "montar um time eficaz.$"

BattleFrontier_BattleArenaLobby_Text_RulesAreListed:
	.string "As regras do Set Ko estão listadas.$"

BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading:
	.string "Qual tópico você quer ler?$"

BattleFrontier_BattleArenaLobby_Text_ExplainBattleRules:
	.string "O Torneio Set Ko tem regras\n"
	.string "especiais, ao contrário das comuns.\p"
	.string "Primeiro, uma batalha durar apenas\n"
	.string "três turnos.\p"
	.string "Se o resultado não se decide após\n"
	.string "três turnos, vai para o julgamento.\p"
	.string "O Árbitro escolherá o vencedor\n"
	.string "pelo modo como os Pokémon batalharam.\p"
	.string "Além disso, um Pokémon não pode ser\n"
	.string "substituído até o fim da batalha.$"

BattleFrontier_BattleArenaLobby_Text_ExplainMindRules:
	.string "O primeiro fator: “Mente”.\n"
	.string "Avalia o quão agressivos\l"
	.string "foram os batalhadores.\p"
	.string "O julgamento se baseia na frequência\n"
	.string "com que os TREINADORES ordenaram o uso\l"
	.string "de movimentos ofensivos.$"

BattleFrontier_BattleArenaLobby_Text_ExplainSkillRules:
	.string "O segundo fator: “Arte”.\n"
	.string "Avalia a eficácia com que\l"
	.string "foram usados os movimentos.\p"
	.string "Se um movimento funcionou,\n"
	.string "a nota de Arte sobe.\p"
	.string "Se um movimento falhou, a nota de\n"
	.string "Arte é reduzida.\p"
	.string "Se foi um movimento ofensivo, a nota\n"
	.string "de Arte sobe se o movimento foi\l"
	.string "“supereficaz” e desce se foi\l"
	.string "“não muito eficaz”.\p"
	.string "A nota de Arte não sobe para\n"
	.string "movimentos como Proteger e Detector.\p"
	.string "Se o oponente usou Proteger ou\n"
	.string "Detector, e seu Pokémon falhou em\l"
	.string "acertar, sua nota de Arte\l"
	.string "não desce.$"

BattleFrontier_BattleArenaLobby_Text_ExplainBodyRules:
	.string "O terceiro fator: “Corpo”.\n"
	.string "Baseia-se em quanto Hp restou\l"
	.string "no fim de uma batalha.\p"
	.string "A nota considera quanto Hp um Pokémon\n"
	.string "tinha no início da batalha e o que\l"
	.string "restou no fim.$"

BattleFrontier_BattleArenaLobby_Text_CongratsOnDefeatingTycoon:
	.string "Uma vitória arrebatada do Magnata\n"
	.string "da Arena e varrida de 7 TREINADORES!\p"
	.string "Parabenizamos por seu desafio\n"
	.string "esplêndido!$"

BattleFrontier_BattleArenaLobby_Text_PleaseAcceptBattlePoints:
	.string "Meu caro desafiante!\n"
	.string "Em reconhecimento ao infatigável\l"
	.string "aceite estes Ponto(s) de Batalha.$"
