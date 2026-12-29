

NewBarkTown_Lab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NewBarkTown_Lab_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NewBarkTown_Lab_OnFrame
	.byte 0

NewBarkTown_Lab_OnTransition::
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 6, NewBarkTown_Lab_EventScript_ElmAtComputer
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 2, NewBarkTown_Lab_EventScript_ElmAtComputer
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 3, NewBarkTown_Lab_EventScript_ElmAtComputer
	end
	
NewBarkTown_Lab_OnFrame::
	map_script_2 VAR_NEWBARKTOWN_LABSTATE, 4, NewBarkTown_Lab_EventScript_PoliceEpisode
	.2byte 0

NewBarkTown_Lab_EventScript_ElmAtComputer::
	setobjectxyperm LOCALID_ELM, 3, 2
	setobjectmovementtype LOCALID_ELM, MOVEMENT_TYPE_FACE_UP
	end

NewBarkTown_Lab_EventScript_TriggerStartLabLeft::	
	lock
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_WalkRight
	waitmovement 0
	goto NewBarkTown_Lab_EventScript_TriggerStartLab
	end

NewBarkTown_Lab_EventScript_TriggerStartLabRight::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_WalkLeft
	waitmovement 0
	goto NewBarkTown_Lab_EventScript_TriggerStartLab
	end

NewBarkTown_Lab_EventScript_TriggerStartLab::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_LabMovement_WalkToElm
	waitmovement 0
	goto NewBarkTown_Lab_EventScript_ElmIntro
	end

NewBarkTown_EventScript_Aide1::
	lock
	faceplayer
	msgbox NewBarkTown_Lab_Text_AideAlwaysBusy, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_Aide2::
	lock
	faceplayer
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 5, NewBarkTown_EventScript_Aide2Testimony
	msgbox NewBarkTown_Lab_Text_AideSave, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_Aide2Testimony::
	msgbox NewBarkTown_Lab_Text_AideTheftTestimony, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_Elm::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_NEWBARKTOWN_LAB_AIDE, NewBarkTown_Lab_EventScript_ElmAideIsWaiting
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 7, NewBarkTown_Lab_EventScript_ElmMasterBall
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 8, NewBarkTown_Lab_EventScript_ElmKimono
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 9, NewBarkTown_Lab_EventScript_ElmLeague
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 10, NewBarkTown_Lab_EventScript_ElmPostgameHint

	goto_if_set FLAG_SHOWN_ELM_TOGEPI, NewBarkTown_Lab_EventScript_Elm_CallMe
	call_if_unset FLAG_SHOWN_ELM_TOGEPI, NewBarkTown_Lab_EventScript_Elm_Check_Togepi
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 1, NewBarkTown_Lab_EventScript_Elm_Check_WhereIsEgg
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 5, NewBarkTown_Lab_EventScript_ElmState5

	goto_if_ge VAR_NEWBARKTOWN_LABSTATE, 6, NewBarkTown_Lab_EventScript_ElmState5
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 2, CopNewBarkTown_Lab_EventScript_ElmState2
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 3, CopNewBarkTown_Lab_EventScript_ElmState2
	goto_if_set FLAG_SYS_POKEMON_GET, NewBarkTown_Lab_EventScript_MrPokemon
	goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 1, NewBarkTown_Lab_EventScript_ElmChoosePokemon
	end

NewBarkTown_Lab_EventScript_ElmAideIsWaiting::
	msgbox NewBarkTown_Lab_Text_ElmAideIsWaiting, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_Text_ElmAideIsWaiting:
	.string "{PLAYER}!\p"
	.string "O que você está fazendo aqui?\p"
	.string "Meu assistente ainda espera por você\n"
	.string "em Violet City!$"

NewBarkTown_Lab_EventScript_ElmIntro::
	createfieldmugshot MUGSHOT_ELM
	call ElmIntro
	@msgbox NewBarkTown_Lab_Text_ElmIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, NewBarkTown_Lab_EventScript_ElmAccepted
	goto_if_eq VAR_RESULT, NO, NewBarkTown_Lab_EventScript_ElmRefused
	end

NewBarkTown_Lab_EventScript_ElmRefused::
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmRefused, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, NewBarkTown_Lab_EventScript_ElmAccepted
	goto_if_eq VAR_RESULT, NO, NewBarkTown_Lab_EventScript_ElmRefused
	end

NewBarkTown_Lab_EventScript_ElmAccepted::
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAccepted, MSGBOX_DEFAULT
	msgbox NewBarkTown_Lab_Text_ElmResearchAmbitions, MSGBOX_DEFAULT
	delay 30
	playse SE_PC_LOGIN
	waitse
	playse SE_PIN
	applymovement LOCALID_ELM, Common_Movement_QuestionMark
	delay 60
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_CheckEmail
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_Look_Left
	waitmovement LOCALID_ELM
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox NewBarkTown_Lab_Text_ElmGotAnEmail, MSGBOX_DEFAULT
	removefieldmugshot
	closemessage
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_ReturnFromEmail
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_Look_Up
	waitmovement 0
	delay 30
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmMissionFromMrPokemon, MSGBOX_DEFAULT
	goto NewBarkTown_Lab_EventScript_ElmChoosePokemon
	end

NewBarkTown_Lab_EventScript_ElmChoosePokemon::
	removefieldmugshot
    applymovement LOCALID_ELM, NewBarkTownLab_Movement_Elm_Right
    waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmChooseAPokemon, MSGBOX_DEFAULT
	closemessage
	removefieldmugshot
    applymovement LOCALID_ELM, NewBarkTownLab_Movement_Elm_Down
    waitmovement 0
	setvar VAR_NEWBARKTOWN_LABSTATE, 1
	release
	end

NewBarkTown_Lab_EventScript_TriggerReturnPlayer::
	lock
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmWhereGoing, MSGBOX_DEFAULT
	closemessage
	removefieldmugshot
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_ReturnPlayer
	waitmovement 0
	release
	end

NewBarkTown_Lab_EventScript_ShouldntTouch::
	msgbox NewBarkTown_Lab_Text_ShouldntTouch, MSGBOX_DEFAULT
	closemessage
	end

NewBarkTown_Lab_EventScript_hideStarterCase::
    setflag FLAG_HIDE_STARTER_CASE
    return

NewBarkTown_Lab_EventScript_StarterCase::
    lock
	goto_if_eq VAR_FACING, DIR_SOUTH, NewBarkTown_Lab_EventScript_StarterCaseWrongSide
	callnative MigrateNationalPokedex
    goto_if_set FLAG_SYS_POKEMON_GET, NewBarkTown_Lab_EventScript_ShouldntTouch
    goto_if_eq VAR_NEWBARKTOWN_LABSTATE, 1, NewBarkTown_Lab_EventScript_StarterCase_Choice
    msgbox NewBarkTown_Lab_Text_ShouldntTouch, MSGBOX_DEFAULT
	release
	closemessage
	end
NewBarkTown_Lab_EventScript_StarterCaseWrongSide::
	msgbox NewBarkTown_Lab_Text_StarterCaseWrongSide, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_StarterCase_Choice::
   callnative StartNewPokeballCaseUI
   waitstate
   goto NewBarkTown_Lab_EventScript_ChoseStarter

NewBarkTown_Lab_EventScript_ChoseStarter::
	showmonpic VAR_PLAYER_STARTER_SPECIES, 10, 3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	bufferspeciesname STR_VAR_1, VAR_PLAYER_STARTER_SPECIES
	message NewBarkTown_Lab_Text_ReceivedStarter
	setvar VAR_STARTER_PICKING_STATE 1
	waitfanfare
	hidemonpic
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_StepBackFromStarter
	waitmovement 0
	updatefollowingmon
	setobjectxy OBJ_EVENT_ID_FOLLOWER, 9, 5
	applymovement OBJ_EVENT_ID_FOLLOWER, NewBarkTown_Lab_Movement_StarterLeavesBall
	playse SE_BALL_OPEN
	waitmovement OBJ_EVENT_ID_FOLLOWER
	playmoncry VAR_PLAYER_STARTER_SPECIES, CRY_MODE_NORMAL
	playse SE_LEDGE
	applymovement OBJ_EVENT_ID_FOLLOWER, NewBarkTown_Lab_Movement_StarterGreetsPlayer
	waitmovement OBJ_EVENT_ID_FOLLOWER
	waitmoncry
	delay 45
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ChoseStarter, MSGBOX_DEFAULT
	waitmessage
    closemessage
	removefieldmugshot
	release
	end

NewBarkTown_Lab_EventScript_ChoseStarter2::
    moveobjecttocoords OBJ_EVENT_ID_PLAYER, 6, 4, DIR_NORTH
    waitmovement 0
    @applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_Look_Up
    @waitmovement 0
    clearflag FLAG_HIDE_NEWBARK_RIVALMARILL
	setvar VAR_RIVAL_STATE, 2
	setvar VAR_STARTER_PICKING_STATE, 2
    goto NewBarkTown_Lab_EventScript_MrPokemon

NewBarkTown_Lab_EventScript_DeclinedStarter::
	hidemonpic
	msgbox NewBarkTown_Lab_Text_DidntChooseStarter, MSGBOX_DEFAULT
	closemessage
	release
	end



NewBarkTown_Lab_EventScript_NicknameStarter::
	setvar VAR_0x8004, 0
	call Common_EventScript_NameReceivedPartyMon
	end

NewBarkTown_Lab_EventScript_MrPokemon::
	setvar VAR_NEWBARKTOWN_LABSTATE, 2
	setvar VAR_NEWBARK_TOWN_STATE, 3
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmDirections1, MSGBOX_DEFAULT
	setflag FLAG_ENABLE_PROF_BIRCH_MATCH_CALL
	msgbox NewBarkTown_Lab_Text_ElmDirections2, MSGBOX_DEFAULT
	closemessage
	removefieldmugshot
	goto_if_eq VAR_FACING, DIR_EAST, NewBarkTown_Lab_EventScript_MrPokemonMovementSafe
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_CheckEmailSlow
	waitmovement 0
	clearflag FLAG_RECEIVED_FIRST_BALLS
	clearflag FLAG_RECEIVED_EXP_SHARE
	setvar VAR_NEWBARK_TOWN_STATE, 3
	release
	end

NewBarkTown_Lab_EventScript_MrPokemonMovementSafe::
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_GotoComputerSafe
	waitmovement 0
	clearflag FLAG_RECEIVED_FIRST_BALLS
	clearflag FLAG_RECEIVED_EXP_SHARE
	setvar VAR_NEWBARK_TOWN_STATE, 3
	release
	end

CopNewBarkTown_Lab_EventScript_ElmState2::
	msgbox NewBarkTown_Lab_Text_ElmDirections1, MSGBOX_DEFAULT
	msgbox NewBarkTown_Lab_Text_ElmDirections2, MSGBOX_DEFAULT
	applymovement LOCALID_ELM, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_HealingMachine1::
	lock
	goto_if_set FLAG_SYS_POKEMON_GET, NewBarkTown_Lab_EventScript_HealingMachine2
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine, MSGBOX_SIGN
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_HealingMachine2::
	call Common_EventScript_OutOfCenterPartyHeal
	release
	end



NewBarkTown_Lab_EventScript_TriggerAideGivePotion::
	lock
	applymovement LOCALID_AIDE1, NewBarkTown_Lab_Movement_Aide1WalkToPlayer
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox NewBarkTown_Lab_Text_AideGivePotion, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_NEWBARKTOWN_LABSTATE, 3
	closemessage
	applymovement LOCALID_AIDE1, NewBarkTown_Lab_Movement_Aide1LeavePlayer
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	release
	end

NewBarkTown_Lab_EventScript_PoliceEpisode::
	lock
	setmetatile 7, 1, METATILE_R26_21_Broken_Window, TRUE
	call NewBarkTown_Lab_EventScript_hideStarterCase
	applymovement OBJ_EVENT_ID_PLAYER, NeBarkTownLab_Movement_PlayerWalkToCop
	waitmovement 0
	setflag FLAG_HIDE_LAB_POLICEMAN
	turnobject LOCALID_COP DIR_WEST
	msgbox NewBarkTown_Lab_Text_Officer1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, NewBarkTown_Lab_EventScript_PoliceNameRival
	goto_if_eq VAR_RESULT, NO, NewBarkTown_Lab_EventScript_PoliceYes
	end

NewBarkTown_Lab_EventScript_PoliceNo::
	msgbox NewBarkTown_Lab_Text_OfficerNo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, NewBarkTown_Lab_EventScript_PoliceYes
	goto_if_eq VAR_RESULT, NO, NewBarkTown_Lab_EventScript_PoliceNo
	end

NewBarkTown_Lab_EventScript_PoliceNameRival::
	special NameRival
	waitstate
	setflag FLAG_NAMED_SILVER
	goto NewBarkTown_Lab_EventScript_PoliceYes3


NewBarkTown_Lab_EventScript_PoliceNameRival2::
	msgbox NewBarkTown_Lab_Text_Officer3, MSGBOX_DEFAULT
	closemessage
	goto NewBarkTown_Lab_EventScript_PoliceYes3

NewBarkTown_Lab_EventScript_PoliceYes::
	msgbox NewBarkTown_Lab_Text_Officer2, MSGBOX_DEFAULT
	closemessage
	goto NewBarkTown_Lab_EventScript_PoliceYes2

NewBarkTown_Lab_EventScript_PoliceYes3::
	msgbox NewBarkTown_Lab_Text_Officer3, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_COP, NewBarkTown_Lab_Movement_CopLeaves
	waitmovement 0
	removeobject LOCALID_COP

	@ setobjectxyperm LOCALID_COP, 25, 4
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_PlayerStepsToElm
	waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft1, MSGBOX_DEFAULT
	removefieldmugshot
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_ElmStepBack
	waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft3, MSGBOX_DEFAULT
	delay 20
	closemessage
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_ElmStepForward
	waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft4, MSGBOX_DEFAULT
	closemessage
	setvar VAR_NEWBARKTOWN_LABSTATE, 5
	setvar VAR_NEWBARK_TOWN_STATE, 4
	setflag FLAG_HIDE_MOMS_FRIEND
	clearflag FLAG_HIDE_MOMS_FRIEND2
	setflag FLAG_ADVENTURE_STARTED
	setflag FLAG_EXP_SHARE
	removeitem ITEM_MYSTERY_EGG
	end

NewBarkTown_Lab_EventScript_PoliceYes2::
	applymovement LOCALID_COP, NewBarkTown_Lab_Movement_CopLeaves
	waitmovement 0
	removeobject LOCALID_COP

	@ setobjectxyperm LOCALID_COP, 25, 4
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Lab_Movement_PlayerStepsToElm
	waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft1, MSGBOX_DEFAULT
	removefieldmugshot
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_ElmStepBack
	waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft3, MSGBOX_DEFAULT
	delay 20
	closemessage
	applymovement LOCALID_ELM, NewBarkTown_Lab_Movement_ElmStepForward
	waitmovement 0
	createfieldmugshot MUGSHOT_ELM
	msgbox NewBarkTown_Lab_Text_ElmAfterTheft4, MSGBOX_DEFAULT
	closemessage
	setvar VAR_NEWBARKTOWN_LABSTATE, 5
	setvar VAR_NEWBARK_TOWN_STATE, 4
	setflag FLAG_HIDE_MOMS_FRIEND
	clearflag FLAG_HIDE_MOMS_FRIEND2
	setflag FLAG_ADVENTURE_STARTED
	setflag FLAG_EXP_SHARE
	removeitem ITEM_MYSTERY_EGG
	end

NewBarkTown_Lab_EventScript_ElmState5::
	lock
	faceplayer
	msgbox NewBarkTown_Lab_Text_ElmStudyingEgg, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ELM Common_Movement_FaceOriginalDirection
	release
	end

NewBarkTown_Lab_EventScript_ElmMasterBall::
	lock
	faceplayer
	msgbox NewBarkTown_Lab_Text_ElmGiveMasterBall1, MSGBOX_DEFAULT
	giveitem ITEM_MASTER_BALL
	msgbox NewBarkTown_Lab_Text_ElmGiveMasterBall2, MSGBOX_DEFAULT
	closemessage
	delay 20
	playse SE_PIN
	applymovement LOCALID_ELM, Common_Movement_ExclamationMark
	delay 60
	msgbox NewBarkTown_Lab_Text_KimonoGirls, MSGBOX_DEFAULT
	call NewBarkTown_Lab_GiveStarterMega
	closemessage
	setvar VAR_NEWBARKTOWN_LABSTATE, 8
	setvar VAR_ECRUTEAK_CITY_THEATER, 4
	setflag FLAG_HIDE_ECRUTEAK_SILVER
	setflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_NPCS
	clearflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_KIMONOS
	release
	end

NewBarkTown_Lab_EventScript_ElmKimono::
	lock
	faceplayer
	msgbox NewBarkTown_Lab_Text_KimonoWaiting, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_ElmLeague::
	lock
	faceplayer
	msgbox NewBarkTown_Lab_Text_League, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_ElmSSTicket::
	msgbox NewBarkTown_Lab_Text_ElmGiveTicket1, MSGBOX_DEFAULT
	giveitem ITEM_SS_TICKET
	msgbox NewBarkTown_Lab_Text_ElmGiveTicket2, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_SSAQUA_1F_GRANDPA
	setvar VAR_NEWBARKTOWN_LABSTATE, 11
	clearflag FLAG_HIDE_OLIVINE_PORT_OAK
	release
	end

NewBarkTown_Lab_EventScript_TriggerAideGiveBalls::
	lock
	applymovement LOCALID_AIDE1, NewBarkTown_Lab_Movement_Aide1WalkToPlayer
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox NewBarkTown_Lab_Text_AideGiveBalls, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_POKE_BALL, 10
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FIRST_BALLS
	setvar VAR_NEWBARKTOWN_LABSTATE, 6
	msgbox NewBarkTown_Lab_Text_ExplainDexnav, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_AIDE1, NewBarkTown_Lab_Movement_Aide1LeavePlayer
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	release
	end

NewBarkTown_Lab_EventScript_Elm_Check_WhereIsEgg::
	msgbox NewBarkTown_Lab_Text_ElmWaitingEggHatch, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_Elm_Check_Togepi::
	specialvar VAR_RESULT, CheckTogepi
	goto_if_eq VAR_RESULT, TRUE, NewBarkTown_Lab_EventScript_Elm_Togepi_Seen
	return

NewBarkTown_Lab_EventScript_Elm_Togepi_Seen::
	msgbox NewBarkTown_Lab_Text_ShowTogepi1, MSGBOX_DEFAULT
	waitmessage
	msgbox NewBarkTown_Lab_Text_ShowTogepi2, MSGBOX_DEFAULT
	waitmessage
	msgbox NewBarkTown_Lab_Text_ShowTogepi3, MSGBOX_DEFAULT
	waitmessage
	msgbox NewBarkTown_Lab_Text_ElmGiveEverstone1, MSGBOX_DEFAULT
	waitmessage
	giveitem ITEM_SHINY_STONE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox NewBarkTown_Lab_Text_ElmGiveEverstone2, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SHOWN_ELM_TOGEPI
	release
	end

NewBarkTown_Lab_EventScript_Elm_CallMe::
	msgbox NewBarkTown_Lab_Text_Elm_CallMe, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_Movement_WalkRight:
	walk_right
	step_end

NewBarkTown_Lab_Movement_WalkLeft:
	walk_left
	step_end

NewBarkTown_Lab_Movement_StepBackFromStarter:
	walk_down
	face_up
	step_end

NewBarkTown_Lab_Movement_StarterLeavesBall:
	exit_pokeball
	face_down
	set_visible
	step_end

NewBarkTown_Lab_Movement_StarterGreetsPlayer:
	face_player
	delay_4
	jump_in_place_down
	emote_heart
	face_player
	step_end

NewBarkTown_LabMovement_WalkToElm:
	walk_up
	walk_up
	walk_up
	step_end

NewBarkTown_Lab_Movement_ReturnPlayer:
	walk_up
	step_end

NewBarkTown_Lab_Movement_CheckEmail:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	step_end

NewBarkTown_Lab_Movement_CheckEmailSlow:
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

NewBarkTown_Lab_Movement_GotoComputerSafe:
	walk_up
	walk_left
	walk_left
	walk_left
	face_up
	step_end

NewBarkTown_Lab_Movement_ReturnFromEmail:
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	face_down
	step_end

NewBarkTown_Lab_Movement_Look_Left:
	face_left
	step_end

NewBarkTown_Lab_Movement_Look_Up:
	face_up
	step_end


NewBarkTown_Lab_Movement_Aide1WalkToPlayer:
	walk_down
	walk_down
	walk_right
	walk_right
	step_end

NewBarkTown_Lab_Movement_Aide1LeavePlayer:
	walk_left
	walk_left
	walk_up
	walk_up
	face_down
	step_end

NeBarkTownLab_Movement_PlayerWalkToCop:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_up
	face_right
	step_end

NewBarkTownLab_Movement_Elm_Right:
    face_right
    step_end

NewBarkTownLab_Movement_Elm_Down:
    face_down
    step_end

NewBarkTown_Lab_Movement_CopLeaves:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NewBarkTown_Lab_Movement_PlayerStepsToElm:
	walk_right
	face_up
	step_end

NewBarkTown_Lab_Movement_ElmStepBack:
	lock_facing_direction
	walk_fast_up
	unlock_facing_direction
	step_end

NewBarkTown_Lab_Movement_ElmStepForward:
	walk_fast_down
	step_end

NewBarkTown_Lab_Text_ShouldntTouch:
	.string "Acho melhor não tocar!$"

NewBarkTown_Lab_Text_StarterCaseWrongSide:
	.string "Ops, a caixa não abre\n"
	.string "deste lado!$"

NewBarkTown_Lab_Text_ElmAccepted:
	.string "Obrigado, {PLAYER}!\n"
	.string "Você é uma grande ajuda!$"

NewBarkTown_Lab_Text_ElmRefused:
	.string "Mas… Por favor, preciso da\n"
	.string "sua ajuda!$"

NewBarkTown_Lab_Text_ElmResearchAmbitions:
	.string "Quando eu divulgar as descobertas,\n"
	.string "vamos mergulhar mais fundo\p"
	.string "nos muitos mistérios dos\n"
	.string "Pokémon.\p"
	.string "Pode contar com isso!$"

NewBarkTown_Lab_Text_ElmGotAnEmail:
	.string "Ah, olá! Recebi um e-mail!\p"
	.string "… … … … … … … …\n"
	.string "Hm… Uhum…\p"
	.string "Certo…$"

NewBarkTown_Lab_Text_ElmMissionFromMrPokemon:
	.string "Escute, uma coisa.\p"
	.string "Tenho um conhecido chamado\n"
	.string "Sr. Pokémon.\p"
	.string "Ele sempre acha coisas estranhas e\n"
	.string "fala animado sobre suas descobertas.\p"
	.string "De qualquer forma, acabei de receber\n"
	.string "um e-mail dele dizendo que desta vez\l"
	.string "é verdade.\p"
	.string "É intrigante, mas estamos\n"
	.string "ocupados com nossas pesquisas...\p"
	.string "Espere!\n"
	.string "Já sei!\p"
	.string "{PLAYER}, você pode ir no\n"
	.string "nosso lugar?$"

NewBarkTown_Lab_Text_ElmChooseAPokemon:
	.string "Quero que você crie um dos Pokémon\n"
	.string "contidos nesta caixa.\p"
	.string "Você será o primeiro parceiro\n"
	.string "desse Pokémon, {PLAYER}!\p"
	.string "Vá em frente. Escolha um!$"

NewBarkTown_Lab_Text_ElmWhereGoing:
	.string "Elm: Espere! Aonde você\n"
	.string "está indo?$"

NewBarkTown_Lab_Text_ChooseCyndaquil:
	.string "Elm: Você vai levar Cyndaquil,\n"
	.string "o Pokémon de fogo?$"

NewBarkTown_Lab_Text_ChooseTotodile:
	.string "Elm: Você quer Totodile,\n"
	.string "o Pokémon de água?$"

NewBarkTown_Lab_Text_ChooseChikorita:
	.string "Elm: Então você gosta de Chikorita,\n"
	.string "o Pokémon de planta?$"

NewBarkTown_Lab_Text_DidntChooseStarter:
	.string "Elm: Pense bem.\p"
	.string "Seu parceiro é muito importante.$"

NewBarkTown_Lab_Text_ChoseStarter:
	.string "Elm: Acho que essa é uma ótima\n"
	.string "escolha de Pokémon também!$"

NewBarkTown_Lab_Text_ReceivedStarter:
	.string "{PLAYER} recebeu {STR_VAR_1}!$"

NewBarkTown_Lab_Text_Nickname:
	.string "Quer dar um apelido ao seu\n"
	.string "{STR_VAR_1}?$"

NewBarkTown_Lab_Text_ElmDirections1:
	.string "O Sr. Pokémon mora um pouco\n"
	.string "depois de Cherrygrove, na\l"
	.string "cidade vizinha.\p"
	.string "É quase um caminho direto\n"
	.string "até lá, impossível errar.\p"
	.string "Mas, por precaução, você tem\n"
	.string "meu número. Me ligue se\l"
	.string "algo acontecer!$"


NewBarkTown_Lab_Text_ElmLetYourMonBattle:
	.string "Se um Pokémon selvagem aparecer,\n"
	.string "deixe seu Pokémon enfrentá-lo!$"

NewBarkTown_Lab_Text_ElmDirections2:
	.string "Se um Pokémon selvagem aparecer,\n"
	.string "deixe seu Pokémon enfrentá-lo!\p"
	.string "Se seu Pokémon se ferir, cure-o\n"
	.string "na máquina à minha direita\l"
	.string "ou no Centro Pokémon.\p"
	.string "Estou contando com você!$"

NewBarkTown_Lab_Text_GotElmsNumber:
	.string "{PLAYER} obteve o número\n"
	.string "de telefone do Prof. Elm.$"

NewBarkTown_Lab_Text_ElmDescribesMrPokemon:
	.string "O Sr. Pokémon vai a todo lugar e\n"
	.string "encontra raridades.\p"
	.string "Que pena que sejam só raras e\n"
	.string "não muito úteis…$"

NewBarkTown_Lab_Text_ElmPokeBall:
	.string "Contém Pokémon capturados\n"
	.string "pelo Prof. Elm.$"

@THEFT================================================================================

NewBarkTown_Lab_Text_ElmAfterTheft1:
	.string "Elm: {PLAYER}, isso é terrível…\p"
	.string "Ah, sim, qual foi a descoberta\n"
	.string "do Sr. Pokémon?$"

NewBarkTown_Lab_Text_ElmAfterTheft2:
	.string "{PLAYER} entregou o Mystery Egg\n"
	.string "ao Prof. Elm.$"

NewBarkTown_Lab_Text_ElmAfterTheft3:
	.string "Elm: Isto?$"

NewBarkTown_Lab_Text_ElmAfterTheft4:
	.string "Mas… É um Ovo Pokémon?\p"
	.string "Se for, é uma grande\n"
	.string "descoberta!\p"
	.string "Elm: O quê?!?\p"
	.string "O Prof. Oak lhe deu uma Pokédex?\p"
	.string "{PLAYER}, isso é verdade?\n"
	.string "Qu-que incrível!\p"
	.string "Ele é excelente em perceber o\n"
	.string "potencial dos treinadores.\p"
	.string "Uau, {PLAYER}. Você pode ter o\n"
	.string "que é preciso para ser Campeão.\p"
	.string "Você parece se dar muito bem\n"
	.string "com os Pokémon também.\p"
	.string "Você deveria enfrentar os\n"
	.string "Ginásios Pokémon.\p"
	.string "O Ginásio mais próximo é o\n"
	.string "de Violet City.\p"
	.string "…{PLAYER}. O caminho até o\n"
	.string "título de campeão será longo.\p"
	.string "Antes de partir, não deixe de\n"
	.string "conversar com sua mãe.$"

NewBarkTown_Lab_Text_ElmStudyingEgg:
	.string "Elm: Não desista!\n"
	.string "Eu ligo se descobrir algo\l"
	.string "sobre esse Ovo!$"

NewBarkTown_Lab_Text_ElmAideHasEgg:
	.string "Elm: {PLAYER}? Você não encontrou\n"
	.string "meu assistente?\p"
	.string "Ele deveria ter encontrado você\n"
	.string "com o Ovo em Violet City,\p"
	.string "no Centro Pokémon.\p"
	.string "Você deve tê-lo perdido por pouco.\n"
	.string "Tente encontrá-lo por lá.$"

NewBarkTown_Lab_Text_ElmWaitingEggHatch:
	.string "Elm: Ei, o Ovo mudou\n"
	.string "alguma coisa?$"

NewBarkTown_Lab_Text_ElmThoughtEggHatched:
	.string "{PLAYER}? Achei que o Ovo\n"
	.string "tivesse eclodido.\p"
	.string "Cadê o Pokémon?$"

NewBarkTown_Lab_Text_ShowTogepi1:
	.string "Elm: {PLAYER}, você está ótimo!$"

NewBarkTown_Lab_Text_ShowTogepi2:
	.string "O quê? Esse Pokémon!?!$"

NewBarkTown_Lab_Text_ShowTogepi3:
	.string "O Ovo eclodiu! Então, Pokémon\n"
	.string "nascem de Ovos…\p"
	.string "Não, talvez nem todos os Pokémon\n"
	.string "nasçam assim.\p"
	.string "Uau, ainda há muito\n"
	.string "a pesquisar.$"

NewBarkTown_Lab_Text_ElmGiveEverstone1:
	.string "Obrigado, {PLAYER}! Você está nos\n"
	.string "ajudando a desvendar mistérios!\p"
	.string "Quero que fique com isto como\n"
	.string "sinal da nossa gratidão.$"

NewBarkTown_Lab_Text_ElmGiveEverstone2:
	.string "Isto é uma Shiny Stone.\p"
	.string "Algumas espécies de Pokémon evoluem\n"
	.string "ao alcançar certos níveis.\p"
	.string "Um Togetic evoluirá\n"
	.string "com esta pedra.$"

NewBarkTown_Lab_Text_ElmCallYou:
	.string "Elm: {PLAYER}, eu ligo se houver\n"
	.string "alguma novidade.$"

NewBarkTown_Lab_Text_AideAfterTheft:
	.string "…Suspiro… Aquele Pokémon roubado.\p"
	.string "Fico imaginando como ele está.\p"
	.string "Dizem que um Pokémon criado por\n"
	.string "uma pessoa má acaba se tornando mau.$"

NewBarkTown_Lab_Text_ElmGiveMasterBall1:
	.string "Elm: Oi, {PLAYER}!\p"
	.string "Graças a você, minha pesquisa está\n"
	.string "indo muito bem!\p"
	.string "Aceite isto como sinal da minha\n"
	.string "gratidão.$"

NewBarkTown_Lab_Text_ElmGiveMasterBall2:
	.string "A Master Ball é a melhor!\p"
	.string "É a Ball definitiva! Ela\n"
	.string "captura qualquer Pokémon sem falhar.\p"
	.string "Ela é dada apenas a pesquisadores\n"
	.string "Pokémon reconhecidos.\p"
	.string "Acho que você pode usá-la muito\n"
	.string "melhor do que eu, {PLAYER}!$"

NewBarkTown_Lab_Text_KimonoGirls:
	.string "A propósito...\n"
	.string "Um grupo de lindas Kimono\l"
	.string "Girls estava atrás de você.\p"
	.string "Elas me disseram que estão\n"
	.string "esperando por você no\l"
	.string "Ecruteak Dance Theater.\p"
	.string "Você já passou por muita coisa\n"
	.string "desde que aquele Ovo o envolveu\l"
	.string "em tudo isso...\p"
	.string "Espero que você siga até o fim.$"

NewBarkTown_Lab_Text_KimonoWaiting:
	.string "Prof. Elm: As Kimono\n"
	.string "Girls esperam por você no\l"
	.string "Ecruteak Dance Theater.$"

NewBarkTown_Lab_Text_League:
	.string "Prof. Elm: Hahaha...\n"
	.string "Muito bem!\p"
	.string "Esse Ovo raro lhe trouxe\n"
	.string "muitos problemas, não é?\p"
	.string "As Kimono Girls disseram algo\n"
	.string "sobre mim?\p"
	.string "Eu não tenho nada a ver com isso.\p"
	.string "Você tomou sua decisão e foi\n"
	.string "até o fim.\p"
	.string "Depois de tanto, você deve\n"
	.string "estar pronto para a Liga agora!\p"
	.string "Você deve ir ao Platô\n"
	.string "Índigo!\p"
	.string "Sabe como chegar lá?\n"
	.string "Siga a Rota 27 até a Rota 26.\p"
	.string "Lá, siga direto para o norte!$"


NewBarkTown_Lab_Text_ElmGiveTicket1:
	.string "Elm: {PLAYER}! Aí está você!\p"
	.string "Liguei porque tenho\n"
	.string "uma coisa para você.\p"
	.string "Veja! É um S.S.Ticket.\p"
	.string "Agora você pode capturar Pokémon\n"
	.string "nas ilhas Sevii.$"

NewBarkTown_Lab_Text_ElmGiveTicket2:
	.string "O navio parte de Olivine\n"
	.string "City.\p"
	.string "Mas você já sabia disso,\n"
	.string "{PLAYER}.\p"
	.string "Afinal, você viajou por todo\n"
	.string "canto com seus Pokémon.$"

NewBarkTown_Lab_Text_LabMonEgg:
	.string "É o Ovo Pokémon que está\n"
	.string "sendo estudado pelo Prof. Elm.$"

NewBarkTown_Lab_Text_AideGivePotion:
	.string "{PLAYER}, quero que fique com\n"
	.string "isto para a sua missão.$"

NewBarkTown_Lab_Text_AideAlwaysBusy:
	.string "Somos só três, então vivemos\n"
	.string "ocupados.$"

NewBarkTown_Lab_Text_AideSave:
	.string "Não esqueça de salvar seu jogo\n"
	.string "com regularidade!\p"
	.string "Pressione o botão Start e depois\n"
	.string "Salvar o jogo!$"

NewBarkTown_Lab_Text_AideTheftTestimony:
	.string "Houve um barulho alto\n"
	.string "lá fora…\p"
	.string "Quando fomos olhar,\n"
	.string "alguém roubou um Pokémon.\p"
	.string "É inacreditável que alguém\n"
	.string "faça isso!\p"
	.string "…Suspiro… Aquele Pokémon roubado.\p"
	.string "Fico imaginando como ele está.\p"
	.string "Dizem que um Pokémon criado por\n"
	.string "uma pessoa má acaba se tornando mau.$"

NewBarkTown_Lab_Text_AideGiveBalls:
	.string "{PLAYER}!\p"
	.string "Use estas na sua missão da\n"
	.string "Pokédex!$"

NewBarkTown_Lab_Text_ExplainDexnav:
	.string "Também enviamos um app Dexnav\n"
	.string "para o seu Pokégear!\p"
	.string "Use-o para capturar muitos Pokémon!$"

NewBarkTown_Lab_Text_AideExplainBalls:
	.string "Para registrar na sua Pokédex, você\n"
	.string "precisa capturar Pokémon.\p"
	.string "Arremesse Poké Balls contra\n"
	.string "Pokémon selvagens para pegá-los.$"

NewBarkTown_Lab_Text_Officer1:
	.string "Ouvi dizer que um Pokémon foi\n"
	.string "roubado aqui…\p"
	.string "Eu estava colhendo algumas\n"
	.string "informações com o Prof. Elm.\p"
	.string "Pelo visto, foi um rapaz\n"
	.string "com cabelo vermelho e comprido…\p"
	.string "O quê?\p"
	.string "Você batalhou com um treinador\n"
	.string "assim?\p"
	.string "Por acaso você conseguiu o\n"
	.string "nome dele?$"

NewBarkTown_Lab_Text_Officer2:
	.string "Certo! Então o nome dele era Silver.\p"
	.string "Obrigado por ajudar na\n"
	.string "minha investigação!$"

NewBarkTown_Lab_Text_Officer3:
	.string "Certo! Então ele se chamava {RIVAL}.\p"
	.string "Obrigado por ajudar na\n"
	.string "minha investigação!$"

NewBarkTown_Lab_Text_OfficerNo:
	.string "Você não conseguiu o nome dele?!$"

NewBarkTown_Lab_Text_Elm_CallMe:
	.string "Ah, {PLAYER}!\p"
	.string "Como está sua Pokédex?\n"
	.string "Estou ocupado agora, mas me ligue\l"
	.string "e eu posso conferir seu progresso!$"

NewBarkTown_Lab_GiveStarterMega::
	msgbox NewBarkTown_Lab_GiveStarterMega_Text_0
	giveitem ITEM_BONDSTONE, 1
	msgbox NewBarkTown_Lab_GiveStarterMega_Text_1
	return


NewBarkTown_Lab_EventScript_ElmPostgameHint::
	msgbox NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_0
	msgbox NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_1
	playse SE_CLICK
	delay 10
	playse SE_CLICK
	delay 10
	playse SE_CLICK
	delay 10
	playse SE_PIN
	waitse
	msgbox NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_2
	setflag FLAG_POSTGAME_FEATURES
	setflag FLAG_HIDE_VICTORYROAD_RIVAL
	checkplayergender
	compare VAR_RESULT, MALE
	goto_if_eq NewBarkTown_Lab_EventScript_ElmPostgameHint_2
	msgbox NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_4
NewBarkTown_Lab_EventScript_ElmPostgameHint_1:
	msgbox NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_5
	setflag FLAG_HIDE_MTSILVER_GUARD
	setflag FLAG_ALLOW_SOUTH_JOHTO_PASS
	setvar VAR_NEWBARKTOWN_LABSTATE, 11
	setvar VAR_NEWBARK_TOWN_STATE, 11
	release
	end

NewBarkTown_Lab_EventScript_ElmPostgameHint_2:
	msgbox NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_3
	goto NewBarkTown_Lab_EventScript_ElmPostgameHint_1


ElmIntro::
	msgbox ElmIntro_Text_0, MSGBOX_YESNO
	return


NewBarkTown_Lab_EventScript_ArtifactOfChaos::
	lock
	goto_if_set FLAG_ALL_INNATES_UNLOCKED, NewBarkTown_Lab_EventScript_ArtifactOfChaos_2
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_4
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_5
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_6, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq NewBarkTown_Lab_EventScript_ArtifactOfChaos_8
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_8
NewBarkTown_Lab_EventScript_ArtifactOfChaos_1:
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_ArtifactOfChaos_2:
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_0
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq NewBarkTown_Lab_EventScript_ArtifactOfChaos_5
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_3
	goto NewBarkTown_Lab_EventScript_ArtifactOfChaos_1

NewBarkTown_Lab_EventScript_ArtifactOfChaos_5:
	playse SE_PC_OFF
	waitse
	clearflag FLAG_ALL_INNATES_UNLOCKED
	compare VAR_NEWBARKTOWN_LABSTATE, 11
	goto_if_lt NewBarkTown_Lab_EventScript_ArtifactOfChaos_12
	setflag FLAG_POSTGAME_FEATURES
NewBarkTown_Lab_EventScript_ArtifactOfChaos_11:
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_2
	goto NewBarkTown_Lab_EventScript_ArtifactOfChaos_1

NewBarkTown_Lab_EventScript_ArtifactOfChaos_8:
	playse SE_SWITCH
	waitse
	setflag FLAG_ALL_INNATES_UNLOCKED
	clearflag FLAG_REPLAY_NO_INNATES
	msgbox NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_7
	goto NewBarkTown_Lab_EventScript_ArtifactOfChaos_1

NewBarkTown_Lab_EventScript_ArtifactOfChaos_12:
	clearflag FLAG_POSTGAME_FEATURES
	goto NewBarkTown_Lab_EventScript_ArtifactOfChaos_11


NewBarkTown_Lab_GiveStarterMega_Text_0:
	.string "Ah, e você ganhou um Mega Ring do\n"
	.string "Prof. Oak?\l"
	.string "Então acho que está pronto para\l"
	.string "lidar com isto.$"

NewBarkTown_Lab_GiveStarterMega_Text_1:
	.string "É uma Mega Stone especial, feita\n"
	.string "para o seu Pokémon inicial. Espero\l"
	.string "grandes coisas de você, {PLAYER}!$"

NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_0:
	.string "Elm: {PLAYER}! Aí está você!\n"
	.string "Liguei porque soube que a\l"
	.string "Torre de Batalha está aberta! \p"
	.string "Dizem que treinadores fortes\n"
	.string "estão se reunindo lá dentro!\p"
	.string "Dá para chegar pela Rota 40,\n"
	.string "perto de Olivine City.$"

NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_1:
	.string "Mas antes, deixe-me melhorar sua\n"
	.string "Pokédex com um novo recurso!$"

NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_2:
	.string "Agora dá para ver as Aptidões dos\n"
	.string "Pokémon inimigos com o botão L\l"
	.string "na batalha! \p"
	.string "Isso vai ser útil conforme as\n"
	.string "batalhas ficarem mais difíceis!$"

NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_3:
	.string "Também soube que Crystal foi treinar\n"
	.string "no Mt. Silver. \p"
	.string "Ela parecia muito cansada\n"
	.string "da última vez que a vi... \p"
	.string "Você poderia checar como ela está?$"

NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_4:
	.string "Também soube que Gold foi treinar\n"
	.string "no Mt. Silver. \p"
	.string "Ele parecia muito cansado\n"
	.string "da última vez que o vi...\p"
	.string "Você poderia checar como ele está?$"

NewBarkTown_Lab_EventScript_ElmPostgameHint_Text_5:
	.string "Pedi à Liga que deixasse você\n"
	.string "passar, já que é o novo Campeão.$"

ElmIntro_Text_0:
	.string "Elm: {PLAYER}! Aí está você!\p"
	.string "Preciso lhe pedir um favor.\p"
	.string "Estou conduzindo uma nova\n"
	.string "pesquisa Pokémon agora. \p"
	.string "Gostaria de saber se você pode me\n"
	.string "ajudar com ela, {PLAYER}.\p"
	.string "Veja só…\p"
	.string "Estou escrevendo um artigo que\n"
	.string "quero apresentar em um congresso.\p"
	.string "Mas há coisas que eu\n"
	.string "ainda não entendo bem.\p"
	.string "Então!\p"
	.string "Gostaria que você criasse um\n"
	.string "Pokémon que capturei recentemente.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_0:
	.string "O Artifact of Chaos está zumbindo.\p"
	.string "Todas as aptidões inatas estão\n"
	.string "atualmente ativas.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_1:
	.string "Desativar o Artifact?$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_2:
	.string "O brilho do Artifact se apaga.\p"
	.string "As aptidões inatas voltarão a ser\n"
	.string "liberadas nos níveis previstos.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_3:
	.string "O Artifact continua zumbindo.\n"
	.string "Espero que o Elm não tenha notado!$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_4:
	.string "Entre os livros está o próprio\n"
	.string "Artifact of Chaos do Elm.\p"
	.string "Há uma etiqueta pequena na lateral:\n"
	.string "NÃO TOQUE.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_5:
	.string "Importante! Ativar este Artifact\n"
	.string "libera todas as aptidões inatas,\l"
	.string "independente do nível do Pokémon.\p"
	.string "Também permite inspecionar as\n"
	.string "inatas inimigas em batalha com L.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_6:
	.string "Esta não é a forma pretendida de\n"
	.string "jogar, e não ficará equilibrado\l"
	.string "de forma alguma.\p"
	.string "Se você entende e ainda quer\n"
	.string "ativá-lo, escolha Sim.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_7:
	.string "{PLAYER} tocou no Artifact.\p"
	.string "O equilíbrio do jogo\n"
	.string "discretamente deixa o prédio.\p"
	.string "Todas as inatas estão ativas.\n"
	.string "Use L na batalha para inspecionar.$"

NewBarkTown_Lab_EventScript_ArtifactOfChaos_Text_8:
	.string "{PLAYER} deixou o Artifact em paz.\n"
	.string "O Caos não vencerá hoje.$"
