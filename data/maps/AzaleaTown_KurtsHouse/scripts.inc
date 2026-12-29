

AzaleaTown_KurtsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, AzaleaTown_KurtsHouse_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_KurtsHouse_OnTransition
	.byte 0

AzaleaTown_KurtsHouse_OnTransition::
	goto_if_eq VAR_AZALEA_TOWN_STATE, 3, AzaleaTown_KurtsHouse_EventScript_ReturnFromWellSetup
	end

AzaleaTown_KurtsHouse_OnFrame::
	map_script_2 VAR_AZALEA_TOWN_STATE, 3, AzaleaTown_KurtsHouse_EventScript_ReturnFromWell
	.2byte 0

AzaleaTown_KurtsHouse_EventScript_KurtBefore::
	lock
	faceplayer
	msgbox KurtsHouse_Text_KurtMakingBallsMustWait, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, AzaleaTown_KurtsHouse_EventScript_PlayerMove
	applymovement LOCALID_AZALEA_TOWN_KURT_BEFORE, AzaleaTown_KurtsHouse_Movement_KurtWalkDown
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_AZALEA_TOWN_KURT_BEFORE
	setflag FLAG_HIDE_KURT_1
	setflag FLAG_HIDE_AZALEA_TOWN_WELL_ROCKET
	setvar VAR_AZALEA_TOWN_STATE, 2
	release
	end

AzaleaTown_KurtsHouse_EventScript_PlayerMove::
	applymovement OBJ_EVENT_ID_PLAYER, AzaleaTown_KurtsHouse_Movement_Player
	waitmovement 0
	applymovement LOCALID_AZALEA_TOWN_KURT_BEFORE, AzaleaTown_KurtsHouse_Movement_KurtWalkDown
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_AZALEA_TOWN_KURT_BEFORE
	setflag FLAG_HIDE_KURT_1
	setflag FLAG_HIDE_AZALEA_TOWN_WELL_ROCKET
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_KURT_2, AzaleaTown_KurtsHouse_EventScript_Girl2
	goto_if_set FLAG_HIDE_KURT_1, AzaleaTown_KurtsHouse_EventScript_Girl3
	msgbox KurtsHouse_Text_GranddaughterSlowpokeGone, MSGBOX_DEFAULT
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl2::
	goto_if_eq VAR_AZALEA_TOWN_STATE, 3, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 4, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 5, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 6, AzaleaTown_KurtsHouse_EventScript_Girl4
	goto_if_eq VAR_AZALEA_TOWN_STATE, 8, AzaleaTown_KurtsHouse_EventScript_Girl5
	goto_if_eq VAR_AZALEA_TOWN_STATE, 9, AzaleaTown_KurtsHouse_EventScript_Girl5

	msgbox KurtsHouse_Text_GranddaughterDad, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl3::
	msgbox KurtsHouse_Text_GranddaughterLonely, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_KurtsHouse_EventScript_Girl4::
	msgbox KurtsHouse_Text_GranddaughterSlowpokeBack, MSGBOX_DEFAULT
	closemessage
	release
	end	

AzaleaTown_KurtsHouse_EventScript_Girl5::
	msgbox KurtsHouse_Text_GranddaughterSound, MSGBOX_DEFAULT
	closemessage
	release
	end	

AzaleaTown_KurtsHouse_EventScript_ReturnFromWellSetup::
	setobjectmovementtype LOCALID_AZALEA_TOWN_KURT, MOVEMENT_TYPE_FACE_DOWN
	end

AzaleaTown_KurtsHouse_EventScript_ReturnFromWell::
	lock
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox KurtsHouse_Text_KurtHonoredToMakeBalls, MSGBOX_DEFAULT
	giveitem ITEM_FAST_BALL
	setflag FLAG_DAILY_KURT_FREE_BALLS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	call KurtMakesBallsDaily
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	setvar VAR_AZALEA_TOWN_STATE, 4
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtCheckGSBall::
	checkitem ITEM_GS_BALL
	goto_if_eq VAR_RESULT, TRUE, AzaleaTown_KurtsHouse_EventScript_KurtGsBall
	return

AzaleaTown_KurtsHouse_EventScript_Kurt::
	lock
	faceplayer
	goto_if_eq VAR_AZALEA_TOWN_STATE, 8, AzaleaTown_KurtsHouse_EventScript_KurtGsBall2
	goto_if_eq VAR_AZALEA_TOWN_STATE, 9, AzaleaTown_KurtsHouse_EventScript_KurtGsBall3
	call_if_unset FLAG_CAUGHT_CELEBI, AzaleaTown_KurtsHouse_EventScript_KurtCheckGSBall
	goto KurtDaily

	AzaleaTown_KurtsHouse_EventScript_Kurt2::
		multichoice 20, 0, MULTI_KURT_BALLS, FALSE
		switch VAR_RESULT
		case 0, AzaleaTown_KurtsHouse_EventScript_Kurt_Love
		case 1, AzaleaTown_KurtsHouse_EventScript_Kurt_Lure
		case 2, AzaleaTown_KurtsHouse_EventScript_Kurt_Friend
		case 3, AzaleaTown_KurtsHouse_EventScript_Kurt_Heavy
		case 4, AzaleaTown_KurtsHouse_EventScript_Kurt_Moon
		case 5, AzaleaTown_KurtsHouse_EventScript_Kurt_Fast
		case 6, AzaleaTown_KurtsHouse_EventScript_Kurt_Level
		case 7, AzaleaTown_KurtsHouse_EventScript_KurtCancel
		case MULTI_B_PRESSED, AzaleaTown_KurtsHouse_EventScript_KurtCancel
		closemessage

AzaleaTown_KurtsHouse_EventScript_Kurt_Love::
	closemessage
	bufferitemname STR_VAR_1, ITEM_PECHA_BERRY
	checkitem ITEM_PECHA_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_LOVE_BALL, 5
	removeitem ITEM_PECHA_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end
AzaleaTown_KurtsHouse_EventScript_Kurt_Lure::
	closemessage
	bufferitemname STR_VAR_1, ITEM_RAWST_BERRY
	checkitem ITEM_RAWST_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_LURE_BALL, 5
	removeitem ITEM_RAWST_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end
AzaleaTown_KurtsHouse_EventScript_Kurt_Friend::
	closemessage
	bufferitemname STR_VAR_1, ITEM_CHERI_BERRY
	checkitem ITEM_CHERI_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_FRIEND_BALL, 5
	removeitem ITEM_CHERI_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end
AzaleaTown_KurtsHouse_EventScript_Kurt_Heavy::
	closemessage
	bufferitemname STR_VAR_1, ITEM_ORAN_BERRY
	checkitem ITEM_ORAN_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_HEAVY_BALL, 5
	removeitem ITEM_ORAN_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end
AzaleaTown_KurtsHouse_EventScript_Kurt_Moon::
	closemessage
	bufferitemname STR_VAR_1, ITEM_CHESTO_BERRY
	checkitem ITEM_CHESTO_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_MOON_BALL, 5
	removeitem ITEM_CHESTO_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end
AzaleaTown_KurtsHouse_EventScript_Kurt_Fast::
	closemessage
	bufferitemname STR_VAR_1, ITEM_ASPEAR_BERRY
	checkitem ITEM_ASPEAR_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_FAST_BALL, 5
	removeitem ITEM_ASPEAR_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end
AzaleaTown_KurtsHouse_EventScript_Kurt_Level::
	closemessage
	bufferitemname STR_VAR_1, ITEM_PERSIM_BERRY
	checkitem ITEM_PERSIM_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, AzaleaTown_KurtsHouse_EventScript_DontHaveBerry
	msgbox KurtsHouse_Text_KurtGetStarted, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtJustFinishedYourBall, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_LEVEL_BALL, 5
	removeitem ITEM_PERSIM_BERRY, 5
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox KurtsHouse_Text_KurtTurnedOutGreat, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end

AzaleaTown_KurtsHouse_EventScript_DontHaveBerry::
	msgbox KurtsHouse_Text_KurtThatsALetdown, MSGBOX_DEFAULT
	closemessage
	goto AzaleaTown_KurtsHouse_EventScript_Kurt2
	release
	end
	
AzaleaTown_KurtsHouse_EventScript_KurtCancel::
	closemessage
	turnobject LOCALID_AZALEA_TOWN_KURT, DIR_NORTH
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtGsBall::
	msgbox KurtsHouse_Text_KurtWhatIsThat, MSGBOX_DEFAULT
	closemessage
	removeitem ITEM_GS_BALL
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	playse SE_BANG
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Making_Ball
	waitmovement 0
	faceplayer
	msgbox KurtsHouse_Text_KurtThisBallStartedToShake, MSGBOX_DEFAULT
	closemessage
	playse SE_M_PETAL_DANCE
	waitse
	playse SE_PIN
	applymovement LOCALID_AZALEA_TOWN_KURT, Common_Movement_ExclamationMark
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	delay 60
	waitse
	playse SE_M_PETAL_DANCE
	waitse
	applymovement LOCALID_AZALEA_TOWN_KURT, AzaleaTownKurt_Movement_Look_Around
	applymovement OBJ_EVENT_ID_PLAYER, AzaleaTownKurt_Movement_Look_Around
	waitmovement 0
	waitmovement 0
AzaleaTown_KurtsHouse_EventScript_KurtGsBall2::
	msgbox KurtsHouse_Text_Kurt_Whatwasthat, MSGBOX_DEFAULT
	setvar VAR_AZALEA_TOWN_STATE, 8
	closemessage
	release
	end

AzaleaTown_KurtsHouse_EventScript_KurtGsBall3::
	msgbox KurtsHouse_Text_Forest, MSGBOX_DEFAULT
	closemessage
	delay 30
	msgbox KurtsHouse_Text_BallAnyway, MSGBOX_DEFAULT
	closemessage
	goto KurtDaily
	release
	end
KurtsHouse_Text_BallAnyway:
	.string "Enfim, posso fazer Balls para você?$"

AzaleaTown_KurtsHouse_EventScript_OakPhoto::
	msgbox KurtsHouse_Text_OakPhoto, MSGBOX_SIGN
	closemessage
	end

AzaleaTown_KurtsHouse_EventScript_CelebiStatue::
	msgbox KurtsHouse_Text_CelebiStatue, MSGBOX_SIGN
	closemessage
	end

AzaleaTownKurt_Movement_Look_Around:
	face_left
	delay_8
	face_right
	delay_8
	face_up
	delay_8
	face_down
	delay_8
	face_left
	step_end

AzaleaTownKurt_Movement_Making_Ball:
	face_up
	walk_in_place_fast_up
	delay_8
	walk_in_place_fast_up
	delay_8
	walk_in_place_fast_up
	step_end

AzaleaTown_KurtsHouse_Movement_Player:
	face_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

AzaleaTown_KurtsHouse_Movement_KurtWalkDown:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

KurtsHouse_Text_KurtGetStarted:
	.string "Kurt: Vou começar agora mesmo!$"

KurtsHouse_Text_KurtMakingBallsMustWait:
	.string "Hm? Quem é você?\p"
	.string "{PLAYER}, hein? Quer que eu faça\n"
	.string "algumas Balls?\p"
	.string "Desculpe, mas terá que esperar.\p"
	.string "Você conhece a Team Rocket?\n"
	.string "Ah, não se preocupe.\p"
	.string "Vou te contar mesmo assim.\p"
	.string "A Team Rocket é uma gangue maligna que\n"
	.string "usa Pokémon para o trabalho sujo.\p"
	.string "Supostamente, eles se dissolveram\n"
	.string "há três anos.\p"
	.string "Enfim, eles estão no Poço,\n"
	.string "cortando caudas de Slowpoke à venda!\p"
	.string "Então vou dar uma lição de dor\n"
	.string "neles!\p"
	.string "Aguente firme, Slowpoke! O velho Kurt\n"
	.string "está a caminho!$"

KurtsHouse_Text_KurtHonoredToMakeBalls:
	.string "Kurt: Oi, {PLAYER}!\p"
	.string "Você agiu como um verdadeiro herói\n"
	.string "no Poço.\p"
	.string "Gosto do seu estilo!\p"
	.string "Seria uma honra fazer\n"
	.string "Balls para um treinador como você.\p"
	.string "Isto é tudo o que tenho agora, \n"
	.string "mas pegue.$"

KurtsHouse_Text_KurtBallsFromApricorns:
	.string "Kurt: Faço Balls com Berries.\p"
	.string "Colha-as das árvores e traga\n"
	.string "para mim em lotes de 5.\p"
	.string "Eu faço Balls com elas.$"

KurtsHouse_Text_KurtAskYouHaveAnApricorn:
	.string "Kurt: Você tem 5 Berries para mim?\p"
	.string "Ótimo! Vou transformá-las em Balls.$"

KurtsHouse_Text_KurtThatsALetdown:
	.string "Kurt: Não vejo 5 {STR_VAR_1}!$"

KurtsHouse_Text_KurtJustFinishedYourBall:
	.string "Kurt: Ah, {PLAYER}!\p"
	.string "Acabei de fazer sua Ball. Aqui!$"

KurtsHouse_Text_KurtTurnedOutGreat:
	.string "Kurt: Ficou ótima.\p"
	.string "Tente capturar Pokémon com ela.$"

KurtsHouse_Text_KurtWhatIsThat:
	.string "Q-que é isso?\p"
	.string "Nunca vi nada igual.\p"
	.string "Parece uma Poké Ball, mas\n"
	.string "aparenta ser outra coisa.\p"
	.string "Deixe-me examinar para você.$"

KurtsHouse_Text_KurtImCheckingItNow:
	.string "Estou examinando agora.$"

KurtsHouse_Text_KurtAhHaISee:
	.string "Ah-ha! Entendi! Então…$"

KurtsHouse_Text_KurtThisBallStartedToShake:
	.string "{PLAYER}!\p"
	.string "Esta Ball começou a tremer\n"
	.string "enquanto eu a examinava.\p"
	.string "Deve haver algo nisso!$"

KurtsHouse_Text_Kurt_Whatwasthat:
	.string "Que som foi esse?!\p"
	.string "Vamos lá fora investigar!$"

KurtsHouse_Text_GranddaughterSlowpokeGone:
	.string "Os Slowpoke sumiram… \n"
	.string "Foram levados por gente má?$"

KurtsHouse_Text_GranddaughterLonely:
	.string "O vovô foi embora… Estou tão sozinha…$"

KurtsHouse_Text_GranddaughterSlowpokeBack:
	.string "O Slowpoke que meu pai me deu voltou!\p"
	.string "A cauda dele está crescendo de novo!$"

KurtsHouse_Text_GranddaughterDad:
	.string "Meu pai trabalha na Silph, onde\n"
	.string "estuda Poké Balls.\p"
	.string "Tenho que ficar em casa\n"
	.string "com o vovô e o Slowpoke.$"

KurtsHouse_Text_GranddaughterHelp:
	.string "Agora posso ajudar o vovô!\p"
	.string "Vamos fazer boas Balls\n"
	.string "para você, então espere!$"

KurtsHouse_Text_GranddaughterFun:
	.string "É divertido fazer Balls!$"

KurtsHouse_Text_GranddaughterSound:
	.string "Esse som veio da\n"
	.string "Ilex Forest????$"

KurtsHouse_Text_Forest:
	.string "Você já verificou a Ilex Forest?\n"
	.string "Parece muito inquieta.$"

KurtsHouse_Text_Slowpoke:
	.string "Slowpoke: … Bocejo?$"

KurtsHouse_Text_OakPhoto:
	.string "…Um jovem Prof. Oak?$"

KurtsHouse_Text_CelebiStatue:
	.string "É uma estátua do protetor da\n"
	.string "floresta.$"

KurtMakesBallsDaily::
	msgbox KurtMakesBallsDaily_Text_0
	closemessage
	return


KurtDaily::
	goto_if_set FLAG_DAILY_KURT_FREE_BALLS, KurtDaily_2
	msgbox KurtDaily_Text_1
	compare VAR_KURT_PROFICIENCY, 4
	goto_if_ge KurtDaily_5
	random 15
KurtDaily_4:
	switch VAR_RESULT
	case 0, KurtDaily_10
	case 1, KurtDaily_11
	case 2, KurtDaily_12
	case 3, KurtDaily_13
	case 4, KurtDaily_14
	case 5, KurtDaily_15
	case 6, KurtDaily_16
	case 7, KurtDaily_17
	case 8, KurtDaily_18
	case 9, KurtDaily_19
	case 10, KurtDaily_20
	case 11, KurtDaily_21
	case 12, KurtDaily_22
	case 13, KurtDaily_23
	case 14, KurtDaily_24
	case 15, KurtDaily_25
KurtDaily_8:
	setflag FLAG_DAILY_KURT_FREE_BALLS
	compare VAR_KURT_PROFICIENCY, 255
	goto_if_lt KurtDaily_27
KurtDaily_26:
	release
	end

KurtDaily_2:
	msgbox KurtDaily_Text_0
	release
	end

KurtDaily_5:
	random 16
	goto KurtDaily_4

KurtDaily_10:
	giveitem ITEM_LUXURY_BALL, 5
	goto KurtDaily_8

KurtDaily_11:
	giveitem ITEM_LEVEL_BALL, 5
	goto KurtDaily_8

KurtDaily_12:
	giveitem ITEM_LURE_BALL, 5
	goto KurtDaily_8

KurtDaily_13:
	giveitem ITEM_MOON_BALL, 5
	goto KurtDaily_8

KurtDaily_14:
	giveitem ITEM_FRIEND_BALL, 5
	goto KurtDaily_8

KurtDaily_15:
	giveitem ITEM_LOVE_BALL, 5
	goto KurtDaily_8

KurtDaily_16:
	giveitem ITEM_FAST_BALL, 5
	goto KurtDaily_8

KurtDaily_17:
	giveitem ITEM_HEAVY_BALL, 5
	goto KurtDaily_8

KurtDaily_18:
	giveitem ITEM_DREAM_BALL, 5
	goto KurtDaily_8

KurtDaily_19:
	giveitem ITEM_SAFARI_BALL, 5
	goto KurtDaily_8

KurtDaily_20:
	giveitem ITEM_SPORT_BALL, 5
	goto KurtDaily_8

KurtDaily_21:
	giveitem ITEM_PARK_BALL, 5
	goto KurtDaily_8

KurtDaily_22:
	giveitem ITEM_BEAST_BALL, 5
	goto KurtDaily_8

KurtDaily_23:
	giveitem ITEM_CHERISH_BALL, 5
	goto KurtDaily_8

KurtDaily_24:
	giveitem ITEM_STRANGE_BALL, 5
	goto KurtDaily_8

KurtDaily_25:
	msgbox KurtDaily_Text_2
	giveitem ITEM_MASTER_BALL, 1
	setflag FLAG_KURT_CRAFTED_MASTER_BALL
	special Achievement_CheckAll
	goto KurtDaily_8

KurtDaily_27:
	addvar VAR_KURT_PROFICIENCY, 1
	goto KurtDaily_26


KurtMakesBallsDaily_Text_0:
	.string "Vou dar qualquer Poké Ball excedente\n"
	.string "que eu criar todo dia. Passe aqui!$"

KurtDaily_Text_0:
	.string "Volte amanhã, quando eu tiver feito\n"
	.string "mais algumas.$"

KurtDaily_Text_1:
	.string "Aqui está o que fiz para você hoje.\n"
	.string "Passe aqui amanhã para mais.$"

KurtDaily_Text_2:
	.string "Esta é uma verdadeira obra-prima!\p"
	.string "Mal acredito que consegui\n"
	.string "fazê-la.$"
