FortreeCity_House4_MapScripts::
	.byte 0

FortreeCity_House4_EventScript_Woman::
	msgbox FortreeCity_House4_Text_BringsWorldCloserTogether, MSGBOX_NPC
	end

FortreeCity_House4_EventScript_Boy::
	lockall
	goto_if_set FLAG_RECEIVED_MENTAL_HERB, FortreeCity_House4_EventScript_ReceivedMentalHerb
	goto_if_set FLAG_GARBAGEFLAG, FortreeCity_House4_EventScript_WingullReturned
	goto_if_set FLAG_WINGULL_SENT_ON_ERRAND, FortreeCity_House4_EventScript_WingullOnErrand
	msgbox FortreeCity_House4_Text_GoBirdPokemon, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_WINGULL_SENT_ON_ERRAND
	clearflag FLAG_GARBAGEFLAG
	applymovement LOCALID_FORTREE_HOUSE_WINGULL, FortreeCity_House4_Movement_WingullExit
	waitmovement 0
	removeobject LOCALID_FORTREE_HOUSE_WINGULL
	releaseall
	end

FortreeCity_House4_EventScript_WingullOnErrand::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox FortreeCity_House4_Text_AskedWingullToRunErrand, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_House4_EventScript_WingullReturned::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox FortreeCity_House4_Text_WelcomeWingullTakeMentalHerb, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GARBAGEFLAG
	releaseall
	end

FortreeCity_House4_EventScript_ReceivedMentalHerb::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox FortreeCity_House4_Text_FriendsFarAwayThanksToWingull, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_House4_Movement_WingullExit:
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_down
	delay_8
	step_end

FortreeCity_House4_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox FortreeCity_House4_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House4_Text_BringsWorldCloserTogether:
	.string "Estando juntos com Pokémon,\n"
	.string "as pessoas fazem cada vez mais amigos.\p"
	.string "E isso aproxima o mundo,\n"
	.string "acho isso maravilhoso!$"

FortreeCity_House4_Text_GoBirdPokemon:
	.string "Lá!\n"
	.string "Vamos, Pokémon alado!$"

FortreeCity_House4_Text_AskedWingullToRunErrand:
	.string "Heheh, pedi ao meu Wingull que fizesse\n"
	.string "um favor para mim.$"

FortreeCity_House4_Text_WelcomeWingullTakeMentalHerb:
	.string "Bom!\n"
	.string "Volte bem, Wingull!\p"
	.string "Hã? O que é isso?\n"
	.string "O que ele está segurando?\p"
	.string "Uma Mental Herb?\n"
	.string "Ele deve ter pegado em algum lugar.\p"
	.string "Mas eu não sou TREINADOR, então pode\n"
	.string "ficar com ela.$"

FortreeCity_House4_Text_FriendsFarAwayThanksToWingull:
	.string "Graças ao meu Wingull, tenho amigos\n"
	.string "que moram longe.$"

FortreeCity_House4_Text_Wingull:
	.string "Wingull: Pihyoh!$"

