BattleFrontier_Lounge3_MapScripts::
	.byte 0

	.set BET_AMOUNT_5,  5
	.set BET_AMOUNT_10, 10
	.set BET_AMOUNT_15, 15

BattleFrontier_Lounge3_EventScript_Gambler::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_GAMBLER, BattleFrontier_Lounge3_EventScript_AlreadyMetGambler
	call BattleFrontier_Lounge3_EventScript_CountSilverSymbols
	goto_if_le VAR_0x8004, 2, BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols
	setflag FLAG_MET_BATTLE_FRONTIER_GAMBLER
	msgbox BattleFrontier_Lounge3_Text_YouLookToughExplainGambling, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_AskToEnterChallenge::
	special ShowFrontierGamblerLookingMessage
	waitmessage
	waitbuttonpress
	msgbox BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	msgbox BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	special ShowBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_ChooseBetAmount::
	multichoice 20, 4, MULTI_FRONTIER_GAMBLER_BET, FALSE
	copyvar VAR_FRONTIER_GAMBLER_AMOUNT_BET, VAR_RESULT
	switch VAR_RESULT
	case FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_Bet5
	case FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_Bet10
	case FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_Bet15
	case FRONTIER_GAMBLER_BET_CANCEL, BattleFrontier_Lounge3_EventScript_CancelBet
	case MULTI_B_PRESSED, BattleFrontier_Lounge3_EventScript_CancelBet
	end

BattleFrontier_Lounge3_EventScript_Bet5::
	setvar VAR_0x8008, BET_AMOUNT_5
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet10::
	setvar VAR_0x8008, BET_AMOUNT_10
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet15::
	setvar VAR_0x8008, BET_AMOUNT_15
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_TryPlaceBet::
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge3_EventScript_PlaceBet
	msgbox BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints, MSGBOX_DEFAULT
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_PlaceBet::
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_Lounge3_Text_ThanksOffYouGo, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FinishBet
	end

BattleFrontier_Lounge3_EventScript_FinishBet::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	special CloseBattlePointsWindow
	release
	end

BattleFrontier_Lounge3_EventScript_CountSilverSymbols::
	setvar VAR_0x8004, 0
	call_if_set FLAG_SYS_TOWER_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_DOME_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PALACE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_ARENA_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_FACTORY_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PIKE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PYRAMID_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	return

BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount::
	addvar VAR_0x8004, 1
	return

BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols::
	msgbox BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_AlreadyMetGambler::
	msgbox BattleFrontier_Lounge3_Text_Oh, MSGBOX_DEFAULT
	goto_if_ge VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_CheckBetResults
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_CheckBetResults::
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WON, BattleFrontier_Lounge3_EventScript_WonChallenge
	goto BattleFrontier_Lounge3_EventScript_LostChallenge
	end

BattleFrontier_Lounge3_EventScript_WonChallenge::
	msgbox BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints, MSGBOX_DEFAULT
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_RewardBet5
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_RewardBet10
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_RewardBet15
	msgbox BattleFrontier_Lounge3_Text_ObtainedBattlePoints, MSGBOX_GETPOINTS
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_LostChallenge::
	msgbox BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_RewardBet5::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_5 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_5 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet10::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_10 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_10 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet15::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_15 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_15 * 2)
	return

BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge3_EventScript_DeclineChallenge::
	msgbox BattleFrontier_Lounge3_Text_NotInterested, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge3_EventScript_CancelBet::
	special CloseBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_DeclineChallenge
	end

BattleFrontier_Lounge3_EventScript_Man::
	msgbox BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges, MSGBOX_NPC
	end

BattleFrontier_Lounge3_EventScript_Woman::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_BackedWrongTrainer, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FatMan::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_TrainerGoodButRattled, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere::
	.string "…O que você quer?\p"
	.string "Não vê que estamos meio ocupados?\n"
	.string "O seu assunto não pode esperar?$"

BattleFrontier_Lounge3_Text_YouLookToughExplainGambling::
	.string "…Hã?\n"
	.string "Você me parece um TREINADOR duro.\p"
	.string "Heheh…\n"
	.string "Olhe, tenho uma proposta.\p"
	.string "Temos um pequeno grupo aqui,\n"
	.string "e fazemos um pequeno jogo com o que\l"
	.string "acontece na Fronteira de Batalha.\p"
	.string "As regras são bem simples.\p"
	.string "Primeiro, escolhemos uma das\n"
	.string "instalações da Fronteira de Batalha.\p"
	.string "Depois, cada um escolhe um TREINADOR\n"
	.string "diferente que está fazendo o desafio\l"
	.string "daquela instalação e apostamos\p"
	.string "com nossos Pontos de Batalha. Quem\n"
	.string "apostou no TREINADOR com o melhor\l"
	.string "Pontos de Batalha do pote.\p"
	.string "Simples, não?\n"
	.string "Então, enfim…$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerSingle::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai desafiar as Salas de\l"
	.string "Batalha Individual da Torre.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerDouble::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai desafiar as Salas de\l"
	.string "Batalha Dupla da Torre.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerMulti::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai desafiar as Salas de\l"
	.string "Batalha Múltipla da Torre.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeSingle::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar no Torneio de\l"
	.string "Batalha Individual do Domo.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeDouble::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar no Torneio de\l"
	.string "Batalha Dupla do Domo.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactorySingle::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar no Torneio de Troca\l"
	.string "de Batalha Individual da Fábrica.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactoryDouble::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar no Torneio de Troca\l"
	.string "de Batalha Dupla da Fábrica.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceSingle::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai desafiar os Salões de\l"
	.string "Batalha Individual do Palácio.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceDouble::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai desafiar os Salões de\l"
	.string "Batalha Dupla do Palácio.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattleArena::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar no Torneio\l"
	.string "Set Ko da Arena.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePike::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar na Escolha de\l"
	.string "Batalha do Pike.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePyramid::
	.string "Estou procurando um TREINADOR que\n"
	.string "vai entrar na Missão de\l"
	.string "Batalha da Pirâmide.\p"
	.string "Mas, até agora, não vi um TREINADOR\n"
	.string "com essa qualidade de vencer.$"

BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe::
	.string "Vou cuidar para que você também\n"
	.string "se beneficie.\l"
	.string "Que tal entrar nesse evento por mim?$"

BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints::
	.string "Certo, isso é perfeito.\n"
	.string "Então, eh… Que tal me emprestar\l"
	.string "alguns Pontos de Batalha?\p"
	.string "Confie em mim, mostrarei minha\n"
	.string "gratitude depois.$"

BattleFrontier_Lounge3_Text_HowMuchCanYouSpot::
	.string "Ótimo, ótimo!\n"
	.string "Então, quanto pode me emprestar?$"

BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints::
	.string "Ah, não, não, não!\n"
	.string "Você não tem Pontos de Batalha\p"
	.string "o suficiente! Não fique enrolando\n"
	.string "e desperdiçando o tempo de todos!$"

BattleFrontier_Lounge3_Text_ThanksOffYouGo::
	.string "Heheh! Muito obrigado!\n"
	.string "Então, vá lá!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerSingle::
	.string "Vá para as Salas de Batalha\n"
	.string "Individual da Torre, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerDouble::
	.string "Vá para as Salas de Batalha\n"
	.string "Dupla da Torre, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerMulti::
	.string "Vá para as Salas de Batalha\n"
	.string "Múltipla da Torre, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeSingle::
	.string "Vá para o Torneio de Batalha\n"
	.string "Individual do Domo, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeDouble::
	.string "Vá para o Torneio de Batalha\n"
	.string "Dupla do Domo, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleFactorySingle::
	.string "Vá para o Torneio de Troca\n"
	.string "de Batalha Individual da Fábrica!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleFactoryDouble::
	.string "Vá para o Torneio de Troca\n"
	.string "de Batalha Dupla da Fábrica!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceSingle::
	.string "Vá para os Salões de Batalha\n"
	.string "Individual do Palácio, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceDouble::
	.string "Vá para os Salões de Batalha\n"
	.string "Dupla do Palácio, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattleArena::
	.string "Vá para o Torneio Set Ko\n"
	.string "da Arena, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattlePike::
	.string "Vá para a Escolha de Batalha\n"
	.string "do Pike, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_GetToBattlePyramid::
	.string "Vá para a Missão de Batalha\n"
	.string "da Pirâmide, rápido!\p"
	.string "É uma situação de vencer ou nada!\n"
	.string "Não desperdice sua chance!\l"
	.string "O futuro de nós dois depende de você!$"

BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints::
	.string "Ah, é você…\n"
	.string "Boa tentativa…\p"
	.string "Lhe custa dizer, mas não posso\n"
	.string "devolver seus Pontos de Batalha…\p"
	.string "Acho que teremos que deixar isso\n"
	.string "nos motivar a tentar mais na próxima!$"

BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints::
	.string "Ah, sim!\\n"
	.string "Olá, campeão!\\p"
	.string "Sabia que você conseguiria!\\n"
	.string "Sabia que você faria!\\l"
	.string "Somos ambos grandes vencedores!\\p"
	.string "Devolvo seus Pontos de Batalha e,\\n"
	.string "claro, um extra meu!$"

BattleFrontier_Lounge3_Text_ObtainedBattlePoints::
	.string "{PLAYER} obteve\\n"
	.string "{STR_VAR_1} Pontos de Batalha.$"

BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge::
	.string "Se topar outro desafio,\\n"
	.string "lembre-se de mim!$"

BattleFrontier_Lounge3_Text_NotInterested::
	.string "Não interessado?! Não deveria\\n"
	.string "ter tanto medo de tentar!$"

BattleFrontier_Lounge3_Text_Oh::
	.string "Oh…$"

BattleFrontier_Lounge3_Text_BackedWrongTrainer::
	.string "Apostei no TREINADOR errado de novo!\\p"
	.string "Talvez devesse batalhar normalmente\\n"
	.string "como todo mundo…$"

BattleFrontier_Lounge3_Text_TrainerGoodButRattled::
	.string "Aquele TREINADOR…\\p"
	.string "É bom, mas se agita também\\n"
	.string "facilmente para sobreviver ao Domo…$"

BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne::
	.string "Risos!\\n"
	.string "Reconheço um vencedor quando vejo!$"

BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges::
	.string "Aqueles TREINADORES…\\n"
	.string "O que eles estão fazendo?\\l"
	.string "Deveriam estar fazendo desafios.$"
