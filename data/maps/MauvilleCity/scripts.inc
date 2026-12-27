MauvilleCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MauvilleCity_OnTransition
	.byte 0

MauvilleCity_OnTransition:
	setflag FLAG_GARBAGEFLAG
	clearflag FLAG_FORCE_MIRAGE_TOWER_VISIBLE
	clearflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	clearflag FLAG_MAUVILLE_GYM_BARRIERS_STATE
	setvar VAR_GARBAGEVAR, 0
	call_if_set FLAG_GARBAGEFLAG, MauvilleCity_EventScript_MoveWattsonBackToGym
	end

MauvilleCity_EventScript_MoveWattsonBackToGym::
	clearflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_WATTSON_REMATCH_AVAILABLE
	return

MauvilleCity_EventScript_Boy::
	msgbox MauvilleCity_Text_NurseHurtMonBackToHealth, MSGBOX_NPC
	end

MauvilleCity_EventScript_Maniac::
	msgbox MauvilleCity_Text_AllSortsOfPeopleComeThrough, MSGBOX_NPC
	end

MauvilleCity_EventScript_Woman::
	msgbox MauvilleCity_Text_RydelVeryGenerous, MSGBOX_NPC
	end

MauvilleCity_EventScript_RichBoy::
	msgbox MauvilleCity_Text_PokemonCanJumpYouOnBike, MSGBOX_NPC
	end

MauvilleCity_EventScript_CitySign::
	msgbox MauvilleCity_Text_CitySign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_GymSign::
	msgbox MauvilleCity_Text_GymSign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_BikeShopSign::
	msgbox MauvilleCity_Text_BikeShopSign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_GameCornerSign::
	msgbox MauvilleCity_Text_GameCornerSign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_SchoolKidM::
	lock
	faceplayer
	goto_if_set FLAG_TV_EXPLAINED, MauvilleCity_EventScript_TVExplained
	msgbox MauvilleCity_Text_ExplainTV, MSGBOX_DEFAULT
	setflag FLAG_TV_EXPLAINED
	release
	end

MauvilleCity_EventScript_TVExplained::
	msgbox MauvilleCity_Text_BeenCheckingOutTV, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_set FLAG_DECLINED_WALLY_BATTLE_MAUVILLE, MauvilleCity_EventScript_UncleAskPlayerToBattleWally
	msgbox MauvilleCity_Text_UncleHesTooPeppy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MauvilleCity_EventScript_UncleAskPlayerToBattleWally::
	msgbox MauvilleCity_Text_UncleCanYouBattleWally, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MauvilleCity_EventScript_Wally::
	lockall
	goto_if_set FLAG_DECLINED_WALLY_BATTLE_MAUVILLE, MauvilleCity_EventScript_WallyRequestBattleAgain
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox MauvilleCity_Text_WallyWantToChallengeGym, MSGBOX_DEFAULT
	msgbox MauvilleCity_Text_UncleYourePushingIt, MSGBOX_DEFAULT
	msgbox MauvilleCity_Text_WallyWeCanBeatAnyone, MSGBOX_DEFAULT
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_Delay48
	waitmovement 0
	msgbox MauvilleCity_Text_WallyWillYouBattleMe, MSGBOX_YESNO
	goto MauvilleCity_EventScript_BattleWallyPrompt
	end

MauvilleCity_EventScript_BattleWallyPrompt::
	call_if_eq VAR_RESULT, YES, MauvilleCity_EventScript_BattleWally
	goto_if_eq VAR_RESULT, NO, MauvilleCity_EventScript_DeclineWallyBattle
	closemessage
	switch VAR_FACING
	case DIR_NORTH, MauvilleCity_EventScript_WallyAndUncleExitNorth
	case DIR_EAST, MauvilleCity_EventScript_WallyAndUncleExitEast
	end

MauvilleCity_EventScript_WallyAndUncleExitNorth::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitNorth1
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitNorth1
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitNorth1
	waitmovement 0
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 30
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerFaceUncleNorth
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleApproachPlayerNorth
	waitmovement 0
	msgbox MauvilleCity_Text_UncleVisitUsSometime, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitNorth2
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitNorth2
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitNorth2
	waitmovement 0
	goto MauvilleCity_EventScript_DefeatedWally
	end

MauvilleCity_EventScript_WallyAndUncleExitEast::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitEast1
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitEast1
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitEast1
	waitmovement 0
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 30
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleApproachPlayerEast
	waitmovement 0
	msgbox MauvilleCity_Text_UncleVisitUsSometime, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitEast2
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitEast2
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitEast2
	waitmovement 0
	goto MauvilleCity_EventScript_DefeatedWally
	end

MauvilleCity_EventScript_DefeatedWally::
	removeobject LOCALID_MAUVILLE_WALLY
	removeobject LOCALID_MAUVILLE_WALLYS_UNCLE
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	clearflag FLAG_GARBAGEFLAG
	setflag FLAG_DEFEATED_WALLY_MAUVILLE
	setvar VAR_WALLY_CALL_STEP_COUNTER, 0
	setflag FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL
	call_if_eq VAR_FACING, DIR_NORTH, MauvilleCity_EventScript_ScottApproachPlayerNorth
	call_if_eq VAR_FACING, DIR_EAST, MauvilleCity_EventScript_ScottApproachPlayerEast
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox MauvilleCity_Text_ScottYouDidntHoldBack, MSGBOX_DEFAULT
	closemessage
	addvar VAR_SCOTT_STATE, 1
	call_if_eq VAR_FACING, DIR_NORTH, MauvilleCity_EventScript_ScottExitNorth
	call_if_eq VAR_FACING, DIR_EAST, MauvilleCity_EventScript_ScottExitEast
	removeobject LOCALID_MAUVILLE_SCOTT
	releaseall
	end

MauvilleCity_EventScript_ScottApproachPlayerNorth::
	addobject LOCALID_MAUVILLE_SCOTT
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottApproachPlayerNorth
	waitmovement 0
	return

MauvilleCity_EventScript_ScottApproachPlayerEast::
	setobjectxyperm LOCALID_MAUVILLE_SCOTT, 12, 13
	addobject LOCALID_MAUVILLE_SCOTT
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottApproachPlayerEast
	waitmovement 0
	return

MauvilleCity_EventScript_ScottExitNorth::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchScottExitNorth
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottExitNorth
	waitmovement 0
	return

MauvilleCity_EventScript_ScottExitEast::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchScottExitEast
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottExitEast
	waitmovement 0
	return

MauvilleCity_EventScript_BattleWally::
	msgbox MauvilleCity_Text_WallyHereICome, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLY_MAUVILLE, MauvilleCity_Text_WallyDefeat
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox MauvilleCity_Text_WallyIllGoBackToVerdanturf, MSGBOX_DEFAULT
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MauvilleCity_Text_ThankYouNotEnoughToBattle, MSGBOX_DEFAULT
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox MauvilleCity_Text_UncleNoNeedToBeDown, MSGBOX_DEFAULT
	return

MauvilleCity_EventScript_DeclineWallyBattle::
	setflag FLAG_DECLINED_WALLY_BATTLE_MAUVILLE
	msgbox MauvilleCity_Text_WallyMyUncleWontKnowImStrong, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_WallyRequestBattleAgain::
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MauvilleCity_Text_WallyPleaseBattleMe, MSGBOX_YESNO
	goto MauvilleCity_EventScript_BattleWallyPrompt
	end

MauvilleCity_Movement_WallyExitNorth1:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	step_end

MauvilleCity_Movement_WallyExitEast1:
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_WallyExitNorth2:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	delay_8
	step_end

MauvilleCity_Movement_WallyExitEast2:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	delay_8
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitNorth2:
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitEast2:
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchScottExitNorth:
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchScottExitEast:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitEast1:
	delay_16
	walk_in_place_faster_down
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitNorth1:
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_WallysUncleExitNorth1:
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

MauvilleCity_Movement_WallysUncleExitEast1:
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_PlayerFaceUncleNorth:
	delay_16
	delay_8
	delay_4
	walk_in_place_faster_down
	step_end

MauvilleCity_Movement_WallysUncleApproachPlayerNorth:
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

MauvilleCity_Movement_WallysUncleApproachPlayerEast:
	walk_right
	walk_up
	step_end

MauvilleCity_Movement_WallysUncleExitNorth2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_WallysUncleExitEast2:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_ScottApproachPlayerNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

MauvilleCity_Movement_ScottApproachPlayerEast:
	walk_up
	walk_up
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

MauvilleCity_Movement_ScottExitNorth:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_ScottExitEast:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_EventScript_Wattson::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, MauvilleCity_EventScript_ReceivedThunderbolt
	goto_if_eq VAR_NEW_MAUVILLE_STATE, 2, MauvilleCity_EventScript_CompletedNewMauville
	goto_if_set FLAG_GOT_BASEMENT_KEY_FROM_WATTSON, MauvilleCity_EventScript_BegunNewMauville
	msgbox MauvilleCity_Text_WattsonNeedFavorTakeKey, MSGBOX_DEFAULT
	giveitem ITEM_BASEMENT_KEY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BASEMENT_KEY_FROM_WATTSON
	msgbox MauvilleCity_Text_WattsonWontBeChallenge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_BegunNewMauville::
	msgbox MauvilleCity_Text_WattsonWontBeChallenge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_CompletedNewMauville::
	msgbox MauvilleCity_Text_WattsonThanksTakeTM, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GARBAGEFLAG
	msgbox MauvilleCity_Text_WattsonYoungTakeCharge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_ReceivedThunderbolt::
	msgbox MauvilleCity_Text_WattsonYoungTakeCharge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_RegisterWallyCall::
	lockall
	pokenavcall MauvilleCity_Text_WallyPokenavCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MauvilleCity_Text_RegisteredWally, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WALLY_MATCH_CALL
	clearflag FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL
	releaseall
	end

MauvilleCity_Text_UncleHesTooPeppy:
	.string "Tio: É por causa dos Pokémon que\n"
	.string "esse menino ficou animado, acho…\l"
	.string "Mas ele ficou animado demais…$"

MauvilleCity_Text_WallyWantToChallengeGym:
	.string "Wally: Ah, tio, por favor?\p"
	.string "Quero desafiar este GINÁSIO e ver\n"
	.string "o quanto eu melhorei.\p"
	.string "Por favor? Posso, por favor?$"

MauvilleCity_Text_UncleYourePushingIt:
	.string "Tio: Calma aí, Wally.\p"
	.string "Desde que começou a viver com\n"
	.string "Pokémon, você ficou bem forte.\p"
	.string "Mas não acha que está exagerando\n"
	.string "ao desafiar um GINÁSIO de repente?$"

MauvilleCity_Text_WallyWeCanBeatAnyone:
	.string "Wally: Não estou exagerando.\p"
	.string "Se eu unir forças com Ralts,\n"
	.string "podemos vencer qualquer um!$"

MauvilleCity_Text_WallyWillYouBattleMe:
	.string "Wally: Oh! Oi, {PLAYER}!\p"
	.string "Fiquei bem mais forte desde\n"
	.string "que nos conhecemos.\p"
	.string "{PLAYER}, quero que você e meu tio\n"
	.string "entendam isso.\p"
	.string "{PLAYER}, por favor, você batalha\n"
	.string "comigo?$"

MauvilleCity_Text_WallyMyUncleWontKnowImStrong:
	.string "Wally: Oh… Se você não batalhar,\n"
	.string "{PLAYER}, meu tio não vai saber que\l"
	.string "fiquei muito forte.$"

MauvilleCity_Text_UncleCanYouBattleWally:
	.string "Tio: {PLAYER}{KUN}, não é?\n"
	.string "Em nome do Wally, posso pedir que\l"
	.string "batalhe com ele só desta vez?\p"
	.string "Acho que ele não vai ouvir a razão\n"
	.string "do jeito que está agora.$"

MauvilleCity_Text_WallyPleaseBattleMe:
	.string "Wally: {PLAYER}, por favor!\n"
	.string "Batalhe comigo, por favor.$"

MauvilleCity_Text_WallyHereICome:
	.string "Wally: {PLAYER}, obrigado.\p"
	.string "Certo… Lá vou eu!$"

MauvilleCity_Text_WallyDefeat:
	.string "Wally: … … … … … … …\p"
	.string "… … … … … … … …\p"
	.string "Eu perdi…$"

MauvilleCity_Text_WallyIllGoBackToVerdanturf:
	.string "Wally: Tio…\n"
	.string "Vou voltar para Verdanturf…$"

MauvilleCity_Text_ThankYouNotEnoughToBattle:
	.string "{PLAYER}, obrigado.\n"
	.string "Ser TREINADOR é difícil, né?\p"
	.string "Não basta só ter Pokémon e fazê-\n"
	.string "los batalhar. Não é isso que\l"
	.string "significa ser TREINADOR de verdade.$"

MauvilleCity_Text_UncleNoNeedToBeDown:
	.string "Tio: Wally, não precisa ficar tão\n"
	.string "para baixo.\p"
	.string "Ora, o que impede você de ficar\n"
	.string "cada vez mais forte?\p"
	.string "Vamos, vamos para casa.\n"
	.string "Todos estão esperando por você.$"

MauvilleCity_Text_UncleVisitUsSometime:
	.string "Tio: {PLAYER}{KUN}, agora percebi\n"
	.string "que você é o TREINADOR que cuidou\l"
	.string "do Wally quando ele capturou\l"
	.string "seu Pokémon.\p"
	.string "Por que não nos visita em\n"
	.string "Verdanturf um dia?\l"
	.string "Tenho certeza de que ele gostaria.$"


MauvilleCity_Text_WallyPokenavCall:
	.string "… … … … … …\n"
	.string "… … … … … Beep!\p"
	.string "Wally: Oh, olá, {PLAYER}!\p"
	.string "Só queria contar que meu tio\n"
	.string "me comprou um POKéNAV!\p"
	.string "Agora posso falar com você\n"
	.string "a qualquer hora, {PLAYER}!\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"

MauvilleCity_Text_RegisteredWally:
	.string "Wally foi registrado\n"
	.string "no POKéNAV.$"

MauvilleCity_Text_ScottYouDidntHoldBack:
	.string "Scott: Hehe…\n"
	.string "Eu estava assistindo à batalha!\p"
	.string "Você é amigo daquele menino,\n"
	.string "o Wally, não é?\p"
	.string "Mas você não pegou leve e o\n"
	.string "venceu de forma impressionante.\p"
	.string "Isso! É assim que é uma batalha\n"
	.string "Pokémon de verdade!\p"
	.string "Eu idolatro TREINADORES assim!\p"
	.string "… … … … … …\n"
	.string "Estarei torcendo por você!$"

MauvilleCity_Text_WattsonNeedFavorTakeKey:
	.string "Wattson: Oh, {PLAYER}{KUN}!\n"
	.string "Você parece cheio de energia!\l"
	.string "Isso é bom, wahahahaha!\p"
	.string "Pronto! Decidi!\n"
	.string "Preciso de um favor, {PLAYER}{KUN}!\p"
	.string "Mauville City tem um setor\n"
	.string "subterrâneo chamado New Mauville.\p"
	.string "{PLAYER}{KUN}, quero que vá lá e\n"
	.string "desligue o Gerador.\p"
	.string "O Gerador anda meio descontrolado.\n"
	.string "Está ficando perigoso.\p"
	.string "Tome, esta é a Chave para entrar\n"
	.string "em New Mauville.$"

MauvilleCity_Text_WattsonWontBeChallenge:
	.string "Wattson: Não se preocupe.\n"
	.string "Não será um desafio para você.\p"
	.string "A entrada de New Mauville fica a\n"
	.string "um Surf da ROTA 110.\p"
	.string "É isso, você tem minha confiança!\n"
	.string "Wahahahaha!$"

MauvilleCity_Text_WattsonThanksTakeTM:
	.string "Wattson: Wahahahaha!\p"
	.string "Eu sabia, {PLAYER}{KUN}! Fiz a\n"
	.string "escolha certa ao pedir a você!\p"
	.string "Meu agradecimento: um TM com\n"
	.string "Thunderbolt!\p"
	.string "Vamos, você merece!$"

MauvilleCity_Text_WattsonYoungTakeCharge:
	.string "Wattson: Wahahahaha!\p"
	.string "Fico feliz demais ao ver os jovens\n"
	.string "assumindo a responsabilidade!$"

MauvilleCity_Text_NurseHurtMonBackToHealth:
	.string "Sabe, é legal ter batalhas\n"
	.string "Pokémon e tal…\p"
	.string "Mas se seu Pokémon se machucar,\n"
	.string "você precisa cuidar dele.$"

MauvilleCity_Text_AllSortsOfPeopleComeThrough:
	.string "As estradas da cidade vão para\n"
	.string "norte, sul, leste e oeste.\p"
	.string "Por isso, todo tipo de gente\n"
	.string "passa por aqui.$"

MauvilleCity_Text_RydelVeryGenerous:
	.string "Você já foi à Rydel's Cycles?\p"
	.string "Rydel, o dono, é um homem muito\n"
	.string "generoso.$"

MauvilleCity_Text_PokemonCanJumpYouOnBike:
	.string "Mesmo andando de Bike, Pokémon\n"
	.string "selvagens podem te atacar.$"

MauvilleCity_Text_CitySign:
	.string "Cidade MAUVILLE\n"
	.string "“A cidade brilhante da diversão!”$"

MauvilleCity_Text_GymSign:
	.string "GINÁSIO Pokémon de Mauville\n"
	.string "LÍDER: Wattson\l"
	.string "“O homem alegremente eletrizante!”$"

MauvilleCity_Text_BikeShopSign:
	.string "“Pedale no cascalho e agite sua\n"
	.string "alma!”\l"
	.string "Rydel's Cycles$"

MauvilleCity_Text_GameCornerSign:
	.string "“O lugar de diversão de todos!”\n"
	.string "Goldenrod Game Corner$"

MauvilleCity_Text_ExplainTV:
	.string "Oi, você assiste TV?\p"
	.string "Adicionaram vários programas\n"
	.string "legais novos recentemente.\p"
	.string "TV é demais. Já vi meus amigos\n"
	.string "na TV do nada.\p"
	.string "E, às vezes, colocam você na TV\n"
	.string "sem avisar.\p"
	.string "Queria aparecer na TV um dia.\p"
	.string "Por isso, acho que você deve\n"
	.string "assistir TV sempre que puder.$"

MauvilleCity_Text_BeenCheckingOutTV:
	.string "Oi, tem assistido TV?$"
