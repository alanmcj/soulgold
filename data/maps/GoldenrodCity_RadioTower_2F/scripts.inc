

GoldenrodRaidoTower2_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_3 GoldenrodCity_RadioTower_2F_Text_GruntM4Seen, GoldenrodCity_RadioTower_2F_Text_GruntM4Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM4After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_4 GoldenrodCity_RadioTower_2F_Text_GruntM5Seen, GoldenrodCity_RadioTower_2F_Text_GruntM5Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM5After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_5 GoldenrodCity_RadioTower_2F_Text_GruntM6Seen, GoldenrodCity_RadioTower_2F_Text_GruntM6Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM6After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_GruntF2::
	trainerbattle_single TRAINER_GRUNT_26 GoldenrodCity_RadioTower_2F_Text_GruntF2Seen, GoldenrodCity_RadioTower_2F_Text_GruntF2Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntF2After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_SalesSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_OakTalkSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Boy::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Policeman::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_Policeman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Buena::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_2F_EventScript_Buena2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_2F_EventScript_Buena2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_2F_EventScript_Buena2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_2F_EventScript_Buena2
	goto_if_unset FLAG_ENABLE_RADIO, GoldenrodCity_RadioTower_2F_EventScript_BuenaNoRadio
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaGreeting, MSGBOX_DEFAULT
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaMenuPassword, GoldenrodCity_RadioTower_2F_Text_BuenaMenuPrizes, GoldenrodCity_RadioTower_2F_Text_BuenaMenuCancel
	switch VAR_RESULT
	case 0, GoldenrodCity_RadioTower_2F_EventScript_BuenaPassword
	case 1, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizes
	case 2, GoldenrodCity_RadioTower_2F_EventScript_BuenaDone
	case MULTI_B_PRESSED, GoldenrodCity_RadioTower_2F_EventScript_BuenaDone
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaNoRadio::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaShowPromo, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Buena2::
	msgbox RadioTower2FBuenaPasswordIsHelpText, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaPassword::
	specialvar VAR_RESULT, BuenasPassword_IsBroadcastTime
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_2F_EventScript_BuenaOffAir
	goto_if_set FLAG_DAILY_BUENA_PASSWORD, GoldenrodCity_RadioTower_2F_EventScript_BuenaAlreadyPlayed
	special BuenasPassword_BufferCurrentPassword
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_RadioTower_2F_EventScript_BuenaForgotPassword
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaJoinShow, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_BUENA, DIR_EAST
	moveobjecttocoords LOCALID_PLAYER, 28, 15, DIR_EAST
	waitmovement 0
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaEveryoneReady, MSGBOX_DEFAULT
	specialvar VAR_0x8004, BuenasPassword_GetCurrentGroup
	switch VAR_0x8004
	case 0, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskStarters
	case 1, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskMedicine
	case 2, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskBalls
	case 3, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskRouteMons
	case 4, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskNightMons
	case 5, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskTowns
	case 6, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskCategories
	case 7, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskMoves
	case 8, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskXItems
	case 9, GoldenrodCity_RadioTower_2F_EventScript_BuenaAskRadioShows
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaForgotPassword::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaForgotPassword, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskStarters::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerCyndaquil, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerTotodile, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerChikorita
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskMedicine::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPotion, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerAntidote, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerParlyzHeal
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskBalls::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPokeBall, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGreatBall, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerUltraBall
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskRouteMons::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPikachu, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerRattata, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGeodude
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskNightMons::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerHoothoot, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerSpinarak, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerDrowzee
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskTowns::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerNewBarkTown, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerCherrygroveCity, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerAzaleaTown
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskCategories::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerBugPokemon, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerBirdPokemon, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGrassPokemon
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskMoves::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerTackle, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGrowl, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerMudSlap
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskXItems::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerXAttack, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerXDefend, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerXSpeed
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaAskRadioShows::
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPokemonTalk, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPokemonMusic, GoldenrodCity_RadioTower_2F_Text_BuenaAnswerBuenasPassword
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer

GoldenrodCity_RadioTower_2F_EventScript_BuenaCheckAnswer::
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, GoldenrodCity_RadioTower_2F_EventScript_BuenaDone
	specialvar VAR_0x8004, BuenasPassword_GetCorrectAnswer
	setflag FLAG_DAILY_BUENA_PASSWORD
	goto_if_eq VAR_RESULT, VAR_0x8004, GoldenrodCity_RadioTower_2F_EventScript_BuenaCorrect
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaWrong, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaCorrect::
	addvar VAR_BUENA_POINTS, 1
	addvar VAR_BUENA_PASSWORDS_CORRECT, 1
	special Achievement_CheckAll
	buffernumberstring STR_VAR_1, VAR_BUENA_POINTS
	turnobject LOCALID_BUENA, DIR_SOUTH
	playfanfare(MUS_OBTAIN_ITEM)
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaCorrect, MSGBOX_DEFAULT
	waitfanfare
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaOffAir::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaOffAir, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaAlreadyPlayed::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAlreadyPlayed, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizes::
	buffernumberstring STR_VAR_1, VAR_BUENA_POINTS
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaPrizeIntro, MSGBOX_DEFAULT

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeMenu::
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeQuickBall, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeFullRestore, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeElixir, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeMaxElixir, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeNugget, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeExpCandyL, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeEviolite, GoldenrodCity_RadioTower_2F_Text_BuenaPrizePPMax, GoldenrodCity_RadioTower_2F_Text_BuenaPrizeAbilityPatch, GoldenrodCity_RadioTower_2F_Text_BuenaMenuCancel
	switch VAR_RESULT
	case 0, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeQuickBall
	case 1, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeFullRestore
	case 2, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeElixir
	case 3, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeMaxElixir
	case 4, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeNugget
	case 5, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeExpCandyL
	case 6, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeEviolite
	case 7, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizePPMax
	case 8, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeAbilityPatch
	case 9, GoldenrodCity_RadioTower_2F_EventScript_BuenaDone
	case MULTI_B_PRESSED, GoldenrodCity_RadioTower_2F_EventScript_BuenaDone
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeQuickBall::
	setvar VAR_0x8008, ITEM_QUICK_BALL
	setvar VAR_0x8009, 1
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeFullRestore::
	setvar VAR_0x8008, ITEM_FULL_RESTORE
	setvar VAR_0x8009, 2
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeElixir::
	setvar VAR_0x8008, ITEM_ELIXIR
	setvar VAR_0x8009, 2
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeMaxElixir::
	setvar VAR_0x8008, ITEM_MAX_ELIXIR
	setvar VAR_0x8009, 3
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeNugget::
	setvar VAR_0x8008, ITEM_NUGGET
	setvar VAR_0x8009, 3
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeExpCandyL::
	setvar VAR_0x8008, ITEM_EXP_CANDY_L
	setvar VAR_0x8009, 4
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeEviolite::
	setvar VAR_0x8008, ITEM_EVIOLITE
	setvar VAR_0x8009, 5
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizePPMax::
	setvar VAR_0x8008, ITEM_PP_MAX
	setvar VAR_0x8009, 6
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeAbilityPatch::
	setvar VAR_0x8008, ITEM_ABILITY_PATCH
	setvar VAR_0x8009, 7
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize

GoldenrodCity_RadioTower_2F_EventScript_BuenaConfirmPrize::
	bufferitemname STR_VAR_1, VAR_0x8008
	buffernumberstring STR_VAR_2, VAR_0x8009
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaConfirmPrize, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeMenu
	goto_if_lt VAR_BUENA_POINTS, VAR_0x8009, GoldenrodCity_RadioTower_2F_EventScript_BuenaNotEnoughPoints
	checkitemspace VAR_0x8008
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull
	giveitem VAR_0x8008
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull
	subvar VAR_BUENA_POINTS, VAR_0x8009
	buffernumberstring STR_VAR_1, VAR_BUENA_POINTS
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaPrizeGiven, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeMenu
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaNotEnoughPoints::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaNotEnoughPoints, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaPrizeMenu

GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaBagFull, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_2F_EventScript_BuenaDone

GoldenrodCity_RadioTower_2F_EventScript_BuenaDone::
	closemessage
	release
	end


GoldenrodCity_RadioTower_2F_EventScript_Teacher::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_2F_EventScript_Teacher2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	msgbox GoldenrodCity_RadioTower_2F_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Teacher2::
	msgbox GoldenrodCity_RadioTower_2F_Text_TeacherRockets, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Jigglypuff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JIGGLYPUFF, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_2F_Text_Jigglypuff, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RadioTower2FBuenaPasswordIsHelpText:
	.string "Buena: Senha de hoje? Ajuda, claro!$"

GoldenrodCity_RadioTower_2F_Text_BuenaGreeting:
	.string "Buena: Oi! Este é o estúdio do\n"
	.string "Buena's Password.\p"
	.string "O que posso fazer por você?$"

GoldenrodCity_RadioTower_2F_Text_BuenaMenuPassword:
	.string "Senha$"

GoldenrodCity_RadioTower_2F_Text_BuenaMenuPrizes:
	.string "Prêmios$"

GoldenrodCity_RadioTower_2F_Text_BuenaMenuCancel:
	.string "Cancelar$"

GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword:
	.string "Buena: Obrigada por ouvir todos os\n"
	.string "dias!\p"
	.string "Você lembra da senha de hoje?$"

GoldenrodCity_RadioTower_2F_Text_BuenaForgotPassword:
	.string "Buena: Volte depois de ouvir meu\n"
	.string "programa, certo?\p"
	.string "Até mais!$"

GoldenrodCity_RadioTower_2F_Text_BuenaJoinShow:
	.string "Buena: Ah, que maravilha! Obrigada!\p"
	.string "Qual era mesmo o seu nome?\n"
	.string "...{PLAYER}!\p"
	.string "Vamos lá, {PLAYER}. Participe do\n"
	.string "programa.$"

GoldenrodCity_RadioTower_2F_Text_BuenaEveryoneReady:
	.string "Buena: Todo mundo pronto?\p"
	.string "Quero ouvir vocês gritarem a senha\n"
	.string "de hoje para {PLAYER}!$"

GoldenrodCity_RadioTower_2F_Text_BuenaCorrect:
	.string "Buena: Iúpi! Isso mesmo! Você\n"
	.string "realmente sintonizou!\p"
	.string "Estou tão feliz! Você ganhou um\n"
	.string "ponto! Parabéns!\p"
	.string "Sintonize meu programa de novo\n"
	.string "amanhã!$"

GoldenrodCity_RadioTower_2F_Text_BuenaWrong:
	.string "Buena: Ah... Não é essa... Esqueceu\n"
	.string "a senha?$"

GoldenrodCity_RadioTower_2F_Text_BuenaOffAir:
	.string "Buena: Meu programa da senha vai ao\n"
	.string "ar todas as noites, das 18h à\l"
	.string "meia-noite!\p"
	.string "Use seu Rádio para ouvir a senha, e\n"
	.string "depois venha me ver aqui!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAlreadyPlayed:
	.string "Desculpe… Você tem só uma chance por\n"
	.string "dia.\p"
	.string "Volte amanhã para tentar de novo!$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeIntro:
	.string "Buena: Você tem {STR_VAR_1}P. Qual\n"
	.string "prêmio você quer?$"

GoldenrodCity_RadioTower_2F_Text_BuenaConfirmPrize:
	.string "Buena: Trocar {STR_VAR_2}P por\n"
	.string "{STR_VAR_1}?$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeGiven:
	.string "Buena: Aqui está!\p"
	.string "Você tem {STR_VAR_1}P restantes.\p"
	.string "Quer outro prêmio?$"

GoldenrodCity_RadioTower_2F_Text_BuenaNotEnoughPoints:
	.string "Buena: Você precisa de mais pontos\n"
	.string "para esse prêmio.$"

GoldenrodCity_RadioTower_2F_Text_BuenaBagFull:
	.string "Buena: Sua Bolsa está cheia.\p"
	.string "Libere espaço e volte!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerCyndaquil:
	.string "Cyndaquil$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerTotodile:
	.string "Totodile$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerChikorita:
	.string "Chikorita$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPotion:
	.string "Poção$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerAntidote:
	.string "Antídoto$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerParlyzHeal:
	.string "Cura Paralisia$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPokeBall:
	.string "Poké Ball$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGreatBall:
	.string "Great Ball$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerUltraBall:
	.string "Ultra Ball$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPikachu:
	.string "Pikachu$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerRattata:
	.string "Rattata$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGeodude:
	.string "Geodude$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerHoothoot:
	.string "Hoothoot$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerSpinarak:
	.string "Spinarak$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerDrowzee:
	.string "Drowzee$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerNewBarkTown:
	.string "New Bark Town$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerCherrygroveCity:
	.string "Cherrygrove City$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerAzaleaTown:
	.string "Azalea Town$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerBugPokemon:
	.string "Pokémon Inseto$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerBirdPokemon:
	.string "Pokémon Voador$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGrassPokemon:
	.string "Pokémon Planta$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerTackle:
	.string "Tackle$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerGrowl:
	.string "Growl$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerMudSlap:
	.string "Mud-Slap$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerXAttack:
	.string "X Ataque$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerXDefend:
	.string "X Defesa$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerXSpeed:
	.string "X Velocidade$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPokemonTalk:
	.string "Pokemon Talk$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerPokemonMusic:
	.string "Música Pokémon$"

GoldenrodCity_RadioTower_2F_Text_BuenaAnswerBuenasPassword:
	.string "Buena's Password$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeQuickBall:
	.string "Rápida Ball{CLEAR_TO 0x60}1P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeFullRestore:
	.string "Restaura Tudo{CLEAR_TO 0x60}2P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeElixir:
	.string "Elixir{CLEAR_TO 0x60}2P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeMaxElixir:
	.string "Máx. Elixir{CLEAR_TO 0x60}3P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeNugget:
	.string "Pepita{CLEAR_TO 0x60}3P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeExpCandyL:
	.string "Doce Exp. L{CLEAR_TO 0x60}4P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeEviolite:
	.string "Eviolita{CLEAR_TO 0x60}5P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizePPMax:
	.string "PP Máx{CLEAR_TO 0x60}6P$"

GoldenrodCity_RadioTower_2F_Text_BuenaPrizeAbilityPatch:
	.string "Patch Habilid.{CLEAR_TO 0x60}7P$"

GoldenrodCity_RadioTower_2F_Text_SuperNerd:
	.string "Você pode ouvir o rádio em qualquer\n"
	.string "lugar. Sintonize!$"

GoldenrodCity_RadioTower_2F_Text_Policeman:
	.string "Acesso restrito além deste ponto.$"

GoldenrodCity_RadioTower_2F_Text_Teacher:
	.string "Canções de ninar no rádio podem\n"
	.string "fazer os Pokémon dormir.$"

GoldenrodCity_RadioTower_2F_Text_TeacherRockets:
	.string "Por que eles iam querer tomar a\n"
	.string "Torre de Rádio?$"

GoldenrodCity_RadioTower_2F_Text_Jigglypuff:
	.string "Jigglypuff: Jiggly…$"

GoldenrodCity_RadioTower_2F_Text_BlackBelt1:
	.string "Desculpe. Apenas pessoal autorizado\n"
	.string "além deste ponto.\p"
	.string "Não era assim antes.\p"
	.string "Tem algo errado com o Diretor…$"

GoldenrodCity_RadioTower_2F_Text_BlackBelt2:
	.string "Pode olhar à vontade em qualquer\n"
	.string "lugar.\p"
	.string "O Diretor está simpático de novo,\n"
	.string "como era antes.$"

GoldenrodCity_RadioTower_2F_Text_GruntM4Seen:
	.string "Três anos atrás, a Team Rocket foi\n"
	.string "forçada a se dissolver.\p"
	.string "Mas estamos voltando por aqui!$"

GoldenrodCity_RadioTower_2F_Text_GruntM4Beaten:
	.string "Gwah! Não venha com gracinhas!$"

GoldenrodCity_RadioTower_2F_Text_GruntM4After:
	.string "Não vamos deixar você arruinar\n"
	.string "nossos planos para o nosso retorno!$"

GoldenrodCity_RadioTower_2F_Text_GruntM5Seen:
	.string "Somos a Team Rocket, os exploradores\n"
	.string "dos Pokémon!\p"
	.string "Adoramos ser malvados! Com medo?$"

GoldenrodCity_RadioTower_2F_Text_GruntM5Beaten:
	.string "Você acha que é um herói?$"

GoldenrodCity_RadioTower_2F_Text_GruntM5After:
	.string "Nem sempre somos malvados. Só\n"
	.string "fazemos o que queremos.$"

GoldenrodCity_RadioTower_2F_Text_GruntM6Seen:
	.string "Ei, ei! Saia do nosso caminho!$"

GoldenrodCity_RadioTower_2F_Text_GruntM6Beaten:
	.string "Arggh. Eu desisto.$"

GoldenrodCity_RadioTower_2F_Text_GruntM6After:
	.string "Nossos Executivos estão tentando\n"
	.string "tomar este lugar.\p"
	.string "Eles têm algum grande plano. Será\n"
	.string "que é o quê?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2Seen:
	.string "Hahaha!\p"
	.string "Que chato. Foi fácil demais tomar\n"
	.string "este lugar!\p"
	.string "Vamos, me divirta!$"

GoldenrodCity_RadioTower_2F_Text_GruntF2Beaten:
	.string "Q-quem é você?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2After:
	.string "Você me venceu, e eu não vou\n"
	.string "esquecer isso!$"

GoldenrodCity_RadioTower_2F_Text_BuenaShowPromo:
	.string "Buena: Meu programa da senha vai ao\n"
	.string "ar todas as noites, das 18h à\l"
	.string "meia-noite!\p"
	.string "Sintonize com seu Pokégear, e depois\n"
	.string "venha me ver aqui!$"

GoldenrodCity_RadioTower_2F_Text_SalesSign:
	.string "2F Vendas$"

GoldenrodCity_RadioTower_2F_Text_OakTalkSign:
	.string "Pokémon Talk do Prof. Oak\p"
	.string "O programa mais quente do ar!$"

GoldenrodCity_RadioTower_2F_Text_PokemonRadioSign:
	.string "Rádio Pokémon, em qualquer lugar e a\n"
	.string "qualquer hora$"

GoldenrodCity_RadioTower_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, GoldenrodCity_RadioTower_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

GoldenrodCity_RadioTower_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	goto_if_set FLAG_IS_CHAMPION, GoldenrodCity_RadioTower_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	setflag FLAG_HIDE_POSTGAME_OAK
	return

GoldenrodCity_RadioTower_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	clearflag FLAG_HIDE_POSTGAME_OAK
	return


GoldenrodCity_RadioTower_2F_EventScript_Oak::
	lock
	faceplayer
	specialvar VAR_0x8007, ScriptGetJohtoPokedexInfo
	buffernumberstring STR_VAR_1, VAR_0x8005
	buffernumberstring STR_VAR_2, VAR_0x8006
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_0
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_1
	special ShowJohtoPokedexRatingMessage
	waitmessage
	waitbuttonpress
	compare VAR_0x8007, FALSE
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_Oak_2
	goto_if_set FLAG_ARCEUS_EGG_GIVE, GoldenrodCity_RadioTower_2F_EventScript_Oak_5
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_3
	giveegg SPECIES_ARCEUS
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_Oak_8
	setflag FLAG_ARCEUS_EGG_GIVE
	playfanfare MUS_OBTAIN_ITEM
	message GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_5
	waitfanfare
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_Oak_11
GoldenrodCity_RadioTower_2F_EventScript_Oak_10:
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_7
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Oak_2:
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Oak_5:
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_2
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Oak_8:
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_4
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Oak_11:
	msgbox GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_6
	goto GoldenrodCity_RadioTower_2F_EventScript_Oak_10


GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_0:
	.string "Oak: Que bom ver você, {PLAYER}!\p"
	.string "Como está indo sua Pokédex? Deixe-me\n"
	.string "dar uma olhada.$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_1:
	.string "Você já viu {STR_VAR_1} Pokémon, e\n"
	.string "capturou {STR_VAR_2} Pokémon.\p"
	.string "Aqui está minha avaliação da Pokédex\n"
	.string "de Johto:$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_2:
	.string "Oak: Sua Pokédex de Johto completa\n"
	.string "me enche de orgulho.\p"
	.string "Cuide bem daquele Ovo!$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_3:
	.string "Oak: Ah! Você completou a Pokédex de\n"
	.string "Johto!\p"
	.string "Esta é uma façanha magnífica!\p"
	.string "Quero que fique com este Ovo Pokémon\n"
	.string "muito especial.$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_4:
	.string "Oak: Oh! Não há espaço na sua equipe\n"
	.string "nem no PC.\p"
	.string "Volte depois de liberar espaço, e eu\n"
	.string "lhe darei o Ovo.$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_5:
	.string "{PLAYER} recebeu um Ovo Especial do\n"
	.string "Prof. Oak!$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_6:
	.string "Sua equipe estava cheia, então o Ovo\n"
	.string "foi enviado para o seu PC.$"

GoldenrodCity_RadioTower_2F_EventScript_Oak_Text_7:
	.string "Oak: Mal posso esperar para ver o\n"
	.string "que você vai descobrir. Cuide bem\l"
	.string "dele!$"
