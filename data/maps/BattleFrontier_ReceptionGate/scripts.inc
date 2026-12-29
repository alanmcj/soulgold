.set LOCALID_GREETER, 1
.set LOCALID_GUIDE, 2
.set LOCALID_SCOTT, 4

BattleFrontier_ReceptionGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition
	.byte 0

BattleFrontier_ReceptionGate_OnTransition:
	setflag FLAG_VISITED_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_GREETER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter
	waitmovement 0
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene
	end

BattleFrontier_ReceptionGate_EventScript_ScottScene::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_GUIDE, Common_Movement_ExclamationMark
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott
	applymovement LOCALID_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott
	applymovement OBJ_EVENT_ID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott
	applymovement LOCALID_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	waitstate
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_Level50::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols
	case 1, BattleFrontier_ReceptionGate_EventScript_BattlePoints
	case 2, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	end

BattleFrontier_ReceptionGate_EventScript_Symbols::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay:
	.string "É sua primeira vez aqui?\n"
	.string "Por favor, venha por aqui!$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier:
	.string "O epicentro das batalhas Pokémon!\n"
	.string "Bem-vindo à Fronteira de Batalha!$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass:
	.string "Para o visitante de primeira vez,\n"
	.string "emitimos o Passaporte.\p"
	.string "Ele serve em todas as instalações\n"
	.string "da Fronteira de Batalha.\p"
	.string "Aqui está!$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass:
	.string "{PLAYER} obteve\n"
	.string "o Passaporte.$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass:
	.string "{PLAYER} adicionou o Cartão\n"
	.string "de TREINADOR ao Passaporte.$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier:
	.string "Esperamos que aproveite tudo que\n"
	.string "a Fronteira de Batalha oferece!$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame:
	.string "???: Ora, quem temos aqui?\n"
	.string "Um novo treinador, é?$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay:
	.string "Guia: Ah! Senhor Scott!\n"
	.string "Bom dia para o senhor!$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere:
	.string "Meu nome é Scott. Estou sempre\n"
	.string "buscando treinadores talentosos.\p"
	.string "E você parece ser um!\n"
	.string "Posso saber seu nome?\p"
	.string "Ah, então você é {PLAYER}{KUN}!\p"
	.string "Veio de tão longe, de Johto?\n"
	.string "Que viagem!\p"
	.string "É ótimo ver você aqui,\n"
	.string "de verdade!\p"
	.string "Espero que tire seu tempo e\n"
	.string "explore tudo.\p"
	.string "Naturalmente, espero que também\n"
	.string "viva a essência pura da batalha.\p"
	.string "Também tenho minha casa aqui, então\n"
	.string "fique à vontade para me visitar.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities:
	.string "Sou seu guia pelas diversas\n"
	.string "instalações da Fronteira de Batalha.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2:
	.string "Sobre qual gostaria de saber?$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo:
	.string "É a torre gigante considerada o\n"
	.string "símbolo da Fronteira de Batalha.\p"
	.string "Há quatro tipos de Salas de\n"
	.string "Batalha na torre: Individual, Dupla\l"
	.string "e Múltipla, e Link Múltipla.$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo:
	.string "O Domo de Batalha é o prédio\n"
	.string "grande, em forma de ovo enorme.\p"
	.string "Eventos chamados Torneios de\n"
	.string "Batalha acontecem nessa instalação.\p"
	.string "Os Torneios de Batalha são oferecidos\n"
	.string "em dois cursos: Individual e Dupla\l"
	.string "Batalha.$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo:
	.string "O Palácio de Batalha é o prédio\n"
	.string "vermelho à direita da Fronteira.\p"
	.string "Há dois tipos de Salões de\n"
	.string "Batalha, para Individual e Dupla.$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo:
	.string "A Arena de Batalha é o prédio\n"
	.string "em estilo dojo, no centro-direita\l"
	.string "da Fronteira de Batalha.\p"
	.string "Um evento chamado Torneio Set Ko\n"
	.string "acontece na Arena de Batalha.$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo:
	.string "A Fábrica de Batalha é o prédio\n"
	.string "grande mais próximo de nós.\p"
	.string "Um evento chamado Troca de\n"
	.string "Batalha é realizado lá.\p"
	.string "O evento Troca de Batalha é\n"
	.string "oferecido em dois cursos: Individual\l"
	.string "e Dupla. Batalha.$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo:
	.string "O Pike de Batalha é o prédio em\n"
	.string "forma de Pokémon, no centro-esquerda\l"
	.string "da Fronteira de Batalha.\p"
	.string "Um evento chamado Escolha de\n"
	.string "Batalha é realizado lá.$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo:
	.string "A Pirâmide de Batalha é a\n"
	.string "pirâmide enorme.\p"
	.string "Um evento chamado Missão de\n"
	.string "Batalha é realizado lá.$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo:
	.string "O Salão de Classificação fica\n"
	.string "perto da Torre de Batalha.\p"
	.string "Lá, você pode ver os recordes mais\n"
	.string "fantásticos deixados pelos TREINADORES\l"
	.string "que enfrentaram os muitos desafios\l"
	.string "da Fronteira de Batalha.$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo:
	.string "O Espaço de Troca fica perto da\n"
	.string "Torre de Batalha.\p"
	.string "Os Pontos de Batalha ganhos na\n"
	.string "Fronteira de Batalha podem ser\l"
	.string "trocados por prêmios fabulosos lá.$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules:
	.string "Sou seu guia pelas regras básicas\n"
	.string "comuns a todos os desafios\l"
	.string "oferecidos pelas instalações da\l"
	.string "Fronteira de Batalha.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat:
	.string "Sobre o que gostaria de saber?$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo:
	.string "Todos os desafios das instalações\n"
	.string "da Fronteira de Batalha vêm em\l"
	.string "dois modos: Clássico e Caos.$"

BattleFrontier_ReceptionGate_Text_Level50Info:
	.string "O modo Clássico está aberto!\n"
	.string "Todos os Pokémon serão Lv. 50.\p"
	.string "Esse modo serve como nível\n"
	.string "inicial para batalhas na Fronteira.\p"
	.string "Para começar, esperamos que\n"
	.string "faça o desafio desse modo.$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo:
	.string "O modo Caos está aberto!\n"
	.string "Todos os Pokémon serão Lv. 100.\p"
	.string "Esse modo oferece um desafio\n"
	.string "maior para treinadores experientes.\p"
	.string "Incentivamos você a entrar nesse\n"
	.string "modo se busca um desafio real!$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo:
	.string "Praticamente qualquer tipo de\n"
	.string "Pokémon pode fazer os desafios\p"
	.string "Ovos e certos tipos de Pokémon,\n"
	.string "no entanto, não são permitidos.\p"
	.string "O número de Pokémon exigido para\n"
	.string "os desafios depende da instalação.\p"
	.string "Em todas as instalações, no entanto,\n"
	.string "dois ou mais Pokémon do mesmo\l"
	.string "tipo não são permitidos.$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo:
	.string "Ao entrar num desafio numa\n"
	.string "instalação da Fronteira, os\l"
	.string "Pokémon não podem segurar o mesmo\p"
	.string "Certifique-se de que todos os\n"
	.string "Pokémon que entram no desafio\l"
	.string "estão segurando itens diferentes.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass:
	.string "Sou seu guia sobre o Passaporte.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1:
	.string "Sobre qual gostaria de saber?$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo:
	.string "Há sete instalações na\n"
	.string "Fronteira de Batalha.\p"
	.string "TREINADORES que ganham reconhecimento\n"
	.string "por suas habilidades podem ser\l"
	.string "recompensados com símbolos de\p"
	.string "Para ganhar um símbolo, os\n"
	.string "TREINADORES podem precisar derrotar\l"
	.string "outros TREINADORES seguidos e\p"
	.string "Não é nada fácil ganhar símbolos.\n"
	.string "Desejo boa sorte!$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo:
	.string "Pontos de Batalha são recompensas\n"
	.string "dadas a TREINADORES que batalharam\l"
	.string "de forma notável na Fronteira.\p"
	.string "Você pode trocar seus Pontos de\n"
	.string "Batalha por prêmios no Espaço\l"
	.string "de Troca.$"
