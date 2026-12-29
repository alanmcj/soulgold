BattleFrontier_BattlePyramidFloor_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattlePyramidFloor_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePyramidFloor_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattlePyramidFloor_OnTransition
	.byte 0

BattleFrontier_BattlePyramidFloor_OnFrame:
	map_script_2 VAR_TEMP_A, 1, BattleFrontier_BattlePyramid_EventScript_WarpToLobby
	map_script_2 VAR_TEMP_D, 1, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight
	map_script_2 VAR_TEMP_PLAYING_PYRAMID_MUSIC, 0, BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic
	map_script_2 VAR_TEMP_F, 1, BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName
	.2byte 0

BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight::
	lockall
	@ pyramid_updatelight, cant use macro because it straddles the loop
	setvar VAR_0x8004, BATTLE_PYRAMID_FUNC_UPDATE_LIGHT
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, PYRAMID_LIGHT_INCR_RADIUS
	setvar VAR_0x8007, SE_SAVE
	setvar VAR_RESULT, 0
BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop::
	special CallBattlePyramidFunction
	delay 2
	goto_if_ne VAR_RESULT, 2, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop
	setvar VAR_TEMP_D, 0
	releaseall
	end

BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName::
	special ShowMapNamePopup
	setvar VAR_TEMP_F, 0
	end

BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic::
	playbgm MUS_B_PYRAMID, FALSE
	setvar VAR_TEMP_PLAYING_PYRAMID_MUSIC, 1
	end

BattleFrontier_BattlePyramidFloor_OnResume:
	pyramid_setfloorpal
	frontier_getstatus
	switch VAR_TEMP_CHALLENGE_STATUS
	case 0, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	case CHALLENGE_STATUS_SAVING, BattleFrontier_BattlePyramid_EventScript_ScheduleWarpToLobby
	case CHALLENGE_STATUS_PAUSED, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	frontier_get FRONTIER_DATA_BATTLE_OUTCOME
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, BattleFrontier_BattlePyramid_EventScript_ScheduleWarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, BattleFrontier_BattlePyramid_EventScript_ScheduleWarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_FORFEITED, BattleFrontier_BattlePyramid_EventScript_ScheduleWarpToLobbyLost
	frontier_isbattletype BATTLE_TYPE_TRAINER  @ VAR_RESULT seems to be ignored here
	setvar VAR_TEMP_D, 1
BattleFrontier_BattlePyramidFloor_EventScript_ResetParty::
	pyramid_resetparty
	end

BattleFrontier_BattlePyramid_EventScript_ScheduleWarpToLobbyLost::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST
	pyramid_set PYRAMID_DATA_TRAINER_FLAGS, 255
BattleFrontier_BattlePyramid_EventScript_ScheduleWarpToLobby::
	setvar VAR_TEMP_A, 1
	end

BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST
	pyramid_set PYRAMID_DATA_TRAINER_FLAGS, 255
BattleFrontier_BattlePyramid_EventScript_WarpToLobby::
	setvar VAR_TEMP_A, 0
	pyramid_updatelight 0, PYRAMID_LIGHT_SET_RADIUS
	pyramid_clearhelditems
	special HealPlayerParty
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_LOBBY, 7, 13
	waitstate
	end

BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge::
	pyramid_save CHALLENGE_STATUS_SAVING
	special SavePlayerParty
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	pyramid_settrainers
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_OnTransition:
	call BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius::
	pyramid_updatelight 32, PYRAMID_LIGHT_SET_RADIUS
	return

BattlePyramid_WarpToNextFloor::
	call BattleFrontier_EventScript_IncrementWinStreak
	frontier_get FRONTIER_DATA_BATTLE_NUM  @ Floor number
	addvar VAR_RESULT, 1
	frontier_set FRONTIER_DATA_BATTLE_NUM, VAR_RESULT
	goto_if_eq VAR_RESULT, 7, BattlePyramid_WarpToTop
	pyramid_seedfloor
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_RESULT, 0
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR, 1, 1
	waitstate
	end

BattlePyramid_WarpToTop::
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP, 17, 17
	waitstate
	end

@ TRAINER_PHILLIP is used as a placeholder
BattlePyramid_TrainerBattle::
	facilitytrainerbattle FACILITY_BATTLE_PYRAMID
	pyramid_showhint
	waitmessage
	waitbuttonpress
	closemessage
	releaseall
	end

BattlePyramid_FindItemBall::
	pyramid_setitem
	callstd STD_FIND_ITEM
	goto_if_eq VAR_0x8007, 0, BattlePyramid_FindItemBallEnd
	pyramid_hideitem
BattlePyramid_FindItemBallEnd::
	end

BattlePyramid_Retire::
	goto BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost

@ Also used by Trainer Hill
BattleFacility_TrainerBattle_PlaceholderText:
	.string "Esta é uma mensagem de exemplo.$"

gText_BattlePyramidConfirmRest::
	.string "Sua jornada na Pirâmide será\n"
	.string "salva para que possa desistir por\l"
	.string "enquanto. Está bem?$"

gText_BattlePyramidConfirmRetire::
	.string "Tem certeza de que quer desistir\n"
	.string "da sua jornada na Pirâmide?$"

BattlePyramid_Text_ExitHintUp1::
	.string "A saída deste andar é para\n"
	.string "aquela direção: {UP_ARROW}}$"

BattlePyramid_Text_ExitHintLeft1::
	.string "A saída deste andar é para\n"
	.string "aquela direção: {LEFT_ARROW}}$"

BattlePyramid_Text_ExitHintRight1::
	.string "A saída deste andar é para\n"
	.string "aquela direção: {RIGHT_ARROW}}$"

BattlePyramid_Text_ExitHintDown1::
	.string "A saída deste andar é para\n"
	.string "aquela direção: {DOWN_ARROW}}$"

BattlePyramid_Text_ExitHintUp2::
	.string "A saída deste andar é para o\n"
	.string "{UP_ARROW}} naquela direção.$"

BattlePyramid_Text_ExitHintLeft2::
	.string "A saída deste andar é para o\n"
	.string "{LEFT_ARROW}} naquela direção.$"

BattlePyramid_Text_ExitHintRight2::
	.string "A saída deste andar é para o\n"
	.string "{RIGHT_ARROW}} naquela direção.$"

BattlePyramid_Text_ExitHintDown2::
	.string "A saída deste andar é para o\n"
	.string "{DOWN_ARROW}} naquela direção.$"

BattlePyramid_Text_ExitHintUp3::
	.string "A saída deste andar é ali\n"
	.string "na direção {UP_ARROW}}.$"

BattlePyramid_Text_ExitHintLeft3::
	.string "A saída deste andar é ali\n"
	.string "na direção {LEFT_ARROW}}.$"

BattlePyramid_Text_ExitHintRight3::
	.string "A saída deste andar é ali\n"
	.string "na direção {RIGHT_ARROW}}.$"

BattlePyramid_Text_ExitHintDown3::
	.string "A saída deste andar é ali\n"
	.string "na direção {DOWN_ARROW}}.$"

BattlePyramid_Text_ExitHintUp4::
	.string "A saída deste andar é nesta\n"
	.string "direção: {UP_ARROW}}$"

BattlePyramid_Text_ExitHintLeft4::
	.string "A saída deste andar é nesta\n"
	.string "direção: {LEFT_ARROW}}$"

BattlePyramid_Text_ExitHintRight4::
	.string "A saída deste andar é nesta\n"
	.string "direção: {RIGHT_ARROW}}$"

BattlePyramid_Text_ExitHintDown4::
	.string "A saída deste andar é nesta\n"
	.string "direção: {DOWN_ARROW}}$"

BattlePyramid_Text_ExitHintUp5::
	.string "A saída?\n"
	.string "é na direção {UP_ARROW}}.$"

BattlePyramid_Text_ExitHintLeft5::
	.string "A saída?\n"
	.string "é na direção {LEFT_ARROW}}.$"

BattlePyramid_Text_ExitHintRight5::
	.string "A saída?\n"
	.string "é na direção {RIGHT_ARROW}}.$"

BattlePyramid_Text_ExitHintDown5::
	.string "A saída?\n"
	.string "é na direção {DOWN_ARROW}}.$"

BattlePyramid_Text_ExitHintUp6::
	.string "A saída, por fim, é para o\n"
	.string "{UP_ARROW}}, naquela direção.$"

BattlePyramid_Text_ExitHintLeft6::
	.string "A saída, por fim, é para o\n"
	.string "{LEFT_ARROW}}, naquela direção.$"

BattlePyramid_Text_ExitHintRight6::
	.string "A saída, por fim, é para o\n"
	.string "{RIGHT_ARROW}}, naquela direção.$"

BattlePyramid_Text_ExitHintDown6::
	.string "A saída, por fim, é para o\n"
	.string "{DOWN_ARROW}}, naquela direção.$"

BattlePyramid_Text_EightItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há oito itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_SevenItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há sete itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_SixItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há seis itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_FiveItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há cinco itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_FourItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há quatro itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_ThreeItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há três itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_TwoItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Há dois itens restantes para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_OneItemRemaining1::
	.string "Está procurando itens?\p"
	.string "Há um item restante para\n"
	.string "ser encontrado.$"

BattlePyramid_Text_ZeroItemsRemaining1::
	.string "Está procurando itens?\p"
	.string "Não há mais nada para\n"
	.string "ser encontrado!$"

BattlePyramid_Text_EightItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há oito itens\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_SevenItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há sete itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_SixItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há seis itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_FiveItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há cinco itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_FourItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há quatro itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_ThreeItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há três itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_TwoItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há dois itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_OneItemRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Há um itens restantes\n"
	.string "espalhados por aqui.$"

BattlePyramid_Text_ZeroItemsRemaining2::
	.string "Já que você venceu, conto um\n"
	.string "segredo!\p"
	.string "Não há mais nada\n"
	.string "espalhado por aqui.$"

BattlePyramid_Text_EightItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há oito itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_SevenItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há sete itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_SixItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há seis itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_FiveItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há cinco itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_FourItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há quatro itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_ThreeItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há três itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_TwoItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há dois itens restantes\n"
	.string "para serem encontrados neste andar.$"

BattlePyramid_Text_OneItemRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que há um item restante\n"
	.string "para ser encontrado neste andar.$"

BattlePyramid_Text_ZeroItemsRemaining3::
	.string "Como está seu estoque de itens?\p"
	.string "Acho que não há mais itens\n"
	.string "para serem encontrados neste andar.\l"
	.string "Cuide-se bem!$"

BattlePyramid_Text_EightItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais oito\n"
	.string "itens no chão.$"

BattlePyramid_Text_SevenItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais sete\n"
	.string "itens no chão.$"

BattlePyramid_Text_SixItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais seis\n"
	.string "itens no chão.$"

BattlePyramid_Text_FiveItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais cinco\n"
	.string "itens no chão.$"

BattlePyramid_Text_FourItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais quatro\n"
	.string "itens no chão.$"

BattlePyramid_Text_ThreeItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais três\n"
	.string "itens no chão.$"

BattlePyramid_Text_TwoItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há mais dois\n"
	.string "itens no chão.$"

BattlePyramid_Text_OneItemRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que há só mais um\n"
	.string "item no chão.$"

BattlePyramid_Text_ZeroItemsRemaining4::
	.string "Você é forte e merece uma\n"
	.string "dica!\p"
	.string "Parece que não há mais\n"
	.string "itens no chão.$"

BattlePyramid_Text_EightItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há oito itens…$"

BattlePyramid_Text_SevenItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há sete itens…$"

BattlePyramid_Text_SixItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há seis itens…$"

BattlePyramid_Text_FiveItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há cinco itens…$"

BattlePyramid_Text_FourItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há quatro itens…$"

BattlePyramid_Text_ThreeItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há três itens…$"

BattlePyramid_Text_TwoItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há dois itens…$"

BattlePyramid_Text_OneItemRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há um itens…$"

BattlePyramid_Text_ZeroItemsRemaining5::
	.string "Neste andar da Pirâmide,\n"
	.string "ouvi dizer que há nenhum itens…$"

BattlePyramid_Text_EightItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há oito itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_SevenItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há sete itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_SixItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há seis itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_FiveItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há cinco itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_FourItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há quatro itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_ThreeItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há três itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_TwoItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há dois itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_OneItemRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há um itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_ZeroItemsRemaining6::
	.string "Está procurando itens?\p"
	.string "Ainda há nenhum itens para\n"
	.string "serem encontrados.$"

BattlePyramid_Text_SevenTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há sete TREINADORES\n"
	.string "duros além de mim!$"

BattlePyramid_Text_SixTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há seis TREINADORES\n"
	.string "duros além de mim!$"

BattlePyramid_Text_FiveTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há cinco TREINADORES\n"
	.string "duros além de mim!$"

BattlePyramid_Text_FourTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há quatro TREINADORES\n"
	.string "duros além de mim!$"

BattlePyramid_Text_ThreeTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há três TREINADORES\n"
	.string "duros além de mim!$"

BattlePyramid_Text_TwoTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há dois TREINADORES\n"
	.string "duros além de mim!$"

BattlePyramid_Text_OneTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Mas ainda há um TREINADOR\n"
	.string "duro além de mim!$"

BattlePyramid_Text_ZeroTrainersRemaining1::
	.string "Você foi incrível!\p"
	.string "Não há mais ninguém\n"
	.string "que possa vencer você!$"

BattlePyramid_Text_SevenTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há sete TREINADORES!\n"
	.string "Alguém vai humilhar você!$"

BattlePyramid_Text_SixTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há seis TREINADORES!\n"
	.string "Alguém vai humilhar você!$"

BattlePyramid_Text_FiveTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há cinco TREINADORES!\n"
	.string "Alguém vai humilhar você!$"

BattlePyramid_Text_FourTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há quatro TREINADORES!\n"
	.string "Alguém vai humilhar você!$"

BattlePyramid_Text_ThreeTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há três TREINADORES!\n"
	.string "Alguém vai humilhar você!$"

BattlePyramid_Text_TwoTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há dois TREINADORES!\n"
	.string "Alguém vai humilhar você!$"

BattlePyramid_Text_OneTrainersRemaining2::
	.string "Isto é tão frustrante!\p"
	.string "Mas ainda há um TREINADOR!\n"
	.string "Ele vai humilhar você!$"

BattlePyramid_Text_ZeroTrainersRemaining2::
	.string "Você foi incrível!\p"
	.string "Não há mais ninguém\n"
	.string "aqui que possa vencer você!$"

BattlePyramid_Text_SevenTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há sete TREINADORES\n"
	.string "restantes. Um deles vai vencer você!$"

BattlePyramid_Text_SixTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há seis TREINADORES\n"
	.string "restantes. Um deles vai vencer você!$"

BattlePyramid_Text_FiveTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há cinco TREINADORES\n"
	.string "restantes. Um deles vai vencer você!$"

BattlePyramid_Text_FourTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há quatro TREINADORES\n"
	.string "restantes. Um deles vai vencer você!$"

BattlePyramid_Text_ThreeTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há três TREINADORES\n"
	.string "restantes. Um deles vai vencer você!$"

BattlePyramid_Text_TwoTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há dois TREINADORES\n"
	.string "restantes. Um deles vai vencer você!$"

BattlePyramid_Text_OneTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Mas ainda há um TREINADOR\n"
	.string "restante. Ele vai vencer você!$"

BattlePyramid_Text_ZeroTrainersRemaining3::
	.string "Ah, como isso é decepcionante!\p"
	.string "Não há mais ninguém\n"
	.string "aqui.$"

BattlePyramid_Text_SevenTrainersRemaining4::
	.string "Ainda há sete TREINADORES\n"
	.string "aqui que podem vencer você.$"

BattlePyramid_Text_SixTrainersRemaining4::
	.string "Ainda há seis TREINADORES\n"
	.string "aqui que podem vencer você.$"

BattlePyramid_Text_FiveTrainersRemaining4::
	.string "Ainda há cinco TREINADORES\n"
	.string "aqui que podem vencer você.$"

BattlePyramid_Text_FourTrainersRemaining4::
	.string "Ainda há quatro TREINADORES\n"
	.string "aqui que podem vencer você.$"

BattlePyramid_Text_ThreeTrainersRemaining4::
	.string "Ainda há três TREINADORES\n"
	.string "aqui que podem vencer você.$"

BattlePyramid_Text_TwoTrainersRemaining4::
	.string "Ainda há dois TREINADORES\n"
	.string "aqui que podem vencer você.$"

BattlePyramid_Text_OneTrainersRemaining4::
	.string "Ainda há um TREINADOR\n"
	.string "aqui que pode vencer você.$"

BattlePyramid_Text_ZeroTrainersRemaining4::
	.string "Não há mais ninguém\n"
	.string "aqui…$"

BattlePyramid_Text_SevenTrainersRemaining5::
	.string "Você tem jeito de vencer os sete\n"
	.string "TREINADORES que restam.$"

BattlePyramid_Text_SixTrainersRemaining5::
	.string "Você tem jeito de vencer os seis\n"
	.string "TREINADORES que restam.$"

BattlePyramid_Text_FiveTrainersRemaining5::
	.string "Você tem jeito de vencer os cinco\n"
	.string "TREINADORES que restam.$"

BattlePyramid_Text_FourTrainersRemaining5::
	.string "Você tem jeito de vencer os quatro\n"
	.string "TREINADORES que restam.$"

BattlePyramid_Text_ThreeTrainersRemaining5::
	.string "Você tem jeito de vencer os três\n"
	.string "TREINADORES que restam.$"

BattlePyramid_Text_TwoTrainersRemaining5::
	.string "Você tem jeito de vencer os dois\n"
	.string "TREINADORES que restam.$"

BattlePyramid_Text_OneTrainersRemaining5::
	.string "Você tem jeito de vencer o TREINADOR\n"
	.string "que resta.$"

BattlePyramid_Text_ZeroTrainersRemaining5::
	.string "Sua habilidade é irrepreensível.\p"
	.string "Não há mais TREINADORES aqui\n"
	.string "que tenham chance de vencer você.$"

BattlePyramid_Text_SevenTrainersRemaining6::
	.string "Ainda restam sete TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_SixTrainersRemaining6::
	.string "Ainda restam seis TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_FiveTrainersRemaining6::
	.string "Ainda restam cinco TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_FourTrainersRemaining6::
	.string "Ainda restam quatro TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_ThreeTrainersRemaining6::
	.string "Ainda restam três TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_TwoTrainersRemaining6::
	.string "Ainda restam dois TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_OneTrainersRemaining6::
	.string "Ainda restam um TREINADORES\n"
	.string "aqui.$"

BattlePyramid_Text_ZeroTrainersRemaining6::
	.string "Não há mais TREINADORES\n"
	.string "aqui que possam enfrentar você agora…$"
