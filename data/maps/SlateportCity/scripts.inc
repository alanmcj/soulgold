SlateportCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SlateportCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_OnFrame
	.byte 0

SlateportCity_OnTransition:
	setvar VAR_SLATEPORT_MUSEUM_1F_STATE, 0
	call SlateportCity_EventScript_EnterSlateport
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_MovePeopleForSternInterview
	call_if_eq VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 1, SlateportCity_EventScript_SetReadyForScottScene
	end

SlateportCity_EventScript_EnterSlateport::
	setflag FLAG_GARBAGEFLAG
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_GARBAGEFLAG
	return

SlateportCity_EventScript_MovePeopleForSternInterview::
	setobjectxyperm LOCALID_SLATEPORT_CAPT_STERN, 28, 13
	setobjectxyperm LOCALID_SLATEPORT_OLD_WOMAN, 25, 13
	setobjectxyperm LOCALID_SLATEPORT_RICH_BOY, 25, 14
	setobjectxyperm LOCALID_SLATEPORT_COOK, 27, 16
	setobjectxyperm LOCALID_SLATEPORT_GIRL, 28, 16
	setobjectxyperm LOCALID_SLATEPORT_FAT_MAN, 29, 16
	setobjectxyperm LOCALID_SLATEPORT_MAN_1, 31, 14
	setobjectmovementtype LOCALID_SLATEPORT_CAPT_STERN, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype LOCALID_SLATEPORT_OLD_WOMAN, MOVEMENT_TYPE_FACE_DOWN_AND_RIGHT
	setobjectmovementtype LOCALID_SLATEPORT_RICH_BOY, MOVEMENT_TYPE_FACE_UP_AND_RIGHT
	setobjectmovementtype LOCALID_SLATEPORT_COOK, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SLATEPORT_GIRL, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SLATEPORT_FAT_MAN, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SLATEPORT_MAN_1, MOVEMENT_TYPE_FACE_LEFT
	return

SlateportCity_EventScript_SetReadyForScottScene::
	setflag FLAG_GARBAGEFLAG
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 30, SlateportCity_EventScript_MoveScottLeft
	setobjectxyperm LOCALID_SLATEPORT_SCOTT, 23, 27
	setobjectmovementtype LOCALID_SLATEPORT_SCOTT, MOVEMENT_TYPE_FACE_RIGHT
	return

SlateportCity_EventScript_MoveScottLeft::
	setobjectxyperm LOCALID_SLATEPORT_SCOTT, 22, 27
	setobjectmovementtype LOCALID_SLATEPORT_SCOTT, MOVEMENT_TYPE_FACE_RIGHT
	return

SlateportCity_OnFrame:
	map_script_2 VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 1, SlateportCity_EventScript_ScottScene
	.2byte 0

SlateportCity_EventScript_ScottScene::
	lockall
	addobject LOCALID_SLATEPORT_SCOTT
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerFaceScott
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottApproachPlayer
	waitmovement 0
	msgbox SlateportCity_Text_YouDroveTeamAquaAway, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_SCOTT, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 60
	msgbox SlateportCity_Text_MaybeThisTrainer, MSGBOX_DEFAULT
	applymovement LOCALID_SLATEPORT_SCOTT, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox SlateportCity_Text_LetsRegisterEachOther, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SlateportCity_Text_RegisteredScott, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_SCOTT_MATCH_CALL
	msgbox SlateportCity_Text_KeepEyeOnTrainersBeSeeingYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_SLATEPORT_SCOTT
	setobjectxyperm LOCALID_SLATEPORT_SCOTT, 10, 12
	setobjectmovementtype LOCALID_SLATEPORT_SCOTT, MOVEMENT_TYPE_FACE_DOWN
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 2
	addvar VAR_SCOTT_STATE, 1
	releaseall
	end

SlateportCity_Movement_PlayerFaceScott:
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

SlateportCity_Movement_ScottApproachPlayer:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_Movement_ScottExit:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SlateportCity_EventScript_EnergyGuru::
	lock
	faceplayer
	message SlateportCity_Text_EnergyGuruSellWhatYouNeed
	waitmessage
	pokemart SlateportCity_Pokemart_EnergyGuru
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_Pokemart_EnergyGuru:
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CARBOS
	.2byte ITEM_ZINC
	.2byte ITEM_CALCIUM
	.2byte ITEM_HP_UP
	pokemartlistend

SlateportCity_EventScript_EffortRibbonWoman::
	lock
	faceplayer
	bufferleadmonspeciesname STR_VAR_1
	msgbox SlateportCity_Text_OhYourPokemon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, LeadMonHasEffortRibbon
	call_if_eq VAR_RESULT, TRUE, SlateportCity_EventScript_MonHasEffortRibbon
	specialvar VAR_RESULT, Special_AreLeadMonEVsMaxedOut
	call_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_MonEVsNotMaxed
	msgbox SlateportCity_Text_PleaseGiveItThisEffortRibbon, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message SlateportCity_Text_ReceivedEffortRibbon
	waitfanfare
	msgbox SlateportCity_Text_PutEffortRibbonOnMon, MSGBOX_DEFAULT
	special GiveLeadMonEffortRibbon
	release
	end

SlateportCity_EventScript_MonEVsNotMaxed::
	msgbox SlateportCity_Text_GoForItLittleHarder, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_MonHasEffortRibbon::
	msgbox SlateportCity_Text_EffortRibbonLooksGoodOnIt, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Cook::
	lock
	faceplayer
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_CookSternInterview
	msgbox SlateportCity_Text_SeaweedFullOfLife, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_CookSternInterview::
	msgbox SlateportCity_Text_CaptainComeBackWithBigFish, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_OldWoman::
	lock
	faceplayer
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_OldWomanSternInterview
	msgbox SlateportCity_Text_HowTownIsBornAndGrows, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_OldWomanSternInterview::
	msgbox SlateportCity_Text_CaptSternBeingInterviewed, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Girl::
	lock
	faceplayer
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_GirlSternInterview
	goto_if_set FLAG_RECEIVED_SECRET_POWER, SlateportCity_EventScript_GirlSecretBase
	msgbox SlateportCity_Text_SlateportWonderfulPlace, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_GirlSternInterview::
	msgbox SlateportCity_Text_InterviewerSoCool, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_GirlSecretBase::
	msgbox SlateportCity_Text_BuyBricksSoDecorWontGetDirty, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_RichBoy::
	lock
	faceplayer
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_RichBoySternInterview
	msgbox SlateportCity_Text_GoingToCompeteInBattleTent, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_RichBoySternInterview::
	msgbox SlateportCity_Text_SternSaysDiscoveredSomething, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_FatMan::
	goto_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_FatManSternInterview
	msgbox SlateportCity_Text_BushedHikingFromMauville, MSGBOX_NPC
	end

SlateportCity_EventScript_FatManSternInterview::
	msgbox SlateportCity_Text_AmIOnTV, MSGBOX_SIGN
	end

SlateportCity_EventScript_Man1::
	lock
	faceplayer
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_Man1SternInterview
	msgbox SlateportCity_Text_EveryoneCallsHimCaptStern, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Man1SternInterview::
	msgbox SlateportCity_Text_CaptainsACelebrity, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Woman1::
	lock
	faceplayer
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_EventScript_Woman1AquaGone
	msgbox SlateportCity_Text_WhatsLongLineOverThere, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Woman1AquaGone::
	msgbox SlateportCity_Text_VisitedMuseumOften, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_BattleTentSign::
	msgbox SlateportCity_Text_BattleTentSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_SternsShipyardSign::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, SlateportCity_EventScript_SternsShipyardFerryComplete
	goto_if_set FLAG_GARBAGEFLAG, SlateportCity_EventScript_SternsShipyardNearsCompletion
	msgbox SlateportCity_Text_SternsShipyardWantedSign, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_SternsShipyardNearsCompletion::
	msgbox SlateportCity_Text_SternsShipyardNearsCompletion, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_SternsShipyardFerryComplete::
	msgbox SlateportCity_Text_SternsShipyardFerryComplete, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_PokemonFanClubSign::
	msgbox SlateportCity_Text_PokemonFanClubSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_OceanicMuseumSign::
	msgbox SlateportCity_Text_OceanicMuseumSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_CitySign::
	msgbox SlateportCity_Text_CitySign, MSGBOX_SIGN
	end

SlateportCity_EventScript_MarketSign::
	msgbox SlateportCity_Text_MarketSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, SlateportCity_EventScript_HarborSignFerryComplete
	msgbox SlateportCity_Text_HarborFerryUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_HarborSignFerryComplete::
	msgbox SlateportCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_NameRatersHouseSign::
	msgbox SlateportCity_Text_NameRatersHouseSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_Maniac::
	lock
	faceplayer
	call_if_eq VAR_GARBAGEVAR, 1, SlateportCity_EventScript_ManiacSternInterview
	msgbox SlateportCity_Text_GetNameRaterToHelpYou, MSGBOX_DEFAULT
	release
	end

@ Unclear if the text here was meant to be different, but its not
SlateportCity_EventScript_ManiacSternInterview::
	msgbox SlateportCity_Text_GetNameRaterToHelpYou, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Woman2::
	msgbox SlateportCity_Text_CantChangeTradeMonName, MSGBOX_NPC
	end

SlateportCity_EventScript_Sailor1::
	msgbox SlateportCity_Text_SeaIsSoWet, MSGBOX_NPC
	end

SlateportCity_EventScript_Sailor2::
	msgbox SlateportCity_Text_SinkOldBoats, MSGBOX_NPC
	end

SlateportCity_EventScript_PokefanF::
	msgbox SlateportCity_Text_BuyTooMuch, MSGBOX_NPC
	end

SlateportCity_EventScript_Man2::
	msgbox SlateportCity_Text_BattleTentBuiltRecently, MSGBOX_NPC
	end

SlateportCity_EventScript_AquaGrunt1::
	lock
	faceplayer
	msgbox SlateportCity_Text_QuitPushing, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt2::
	lock
	faceplayer
	msgbox SlateportCity_Text_AquaHasPolicy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt3::
	lock
	faceplayer
	msgbox SlateportCity_Text_BossIsBrilliant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt4::
	lock
	faceplayer
	msgbox SlateportCity_Text_WhatsNewSchemeIWonder, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt5::
	lock
	faceplayer
	msgbox SlateportCity_Text_ShouldTakeItAll, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_5, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt6::
	lock
	faceplayer
	msgbox SlateportCity_Text_DontButtIn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_6, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt7::
	lock
	faceplayer
	msgbox SlateportCity_Text_RemindsMeOfLongLineForGames, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_7, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt8::
	lock
	faceplayer
	msgbox SlateportCity_Text_WhyAreWeLiningUp, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_8, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt9::
	lock
	faceplayer
	playse SE_PIN
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_Delay48
	waitmovement 0
	msgbox SlateportCity_Text_WhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FaceOriginalDirection
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, SlateportCity_Movement_DelayAquaGrunt
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_Text_IllReadSignForYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FaceOriginalDirection
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, SlateportCity_Movement_DelayAquaGrunt
	waitmovement 0
	msgbox SlateportCity_Text_SaysSomethingLikeSeaIsEndless, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FacePlayer
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, SlateportCity_Movement_DelayAquaGrunt
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_Movement_DelayAquaGrunt:
	delay_16
	delay_16
	step_end

SlateportCity_EventScript_AquaGrunt10::
	msgbox SlateportCity_Text_ShouldveBroughtMyGameBoy, MSGBOX_SIGN
	end

SlateportCity_EventScript_AquaGrunt11::
	lock
	faceplayer
	msgbox SlateportCity_Text_HotSpringsAfterOperation, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_11, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_DollClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration SlateportCity_PokemartDecor_Dolls
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_PokemartDecor_Dolls:
	.2byte DECOR_AZURILL_DOLL
	.2byte DECOR_MARILL_DOLL
	.2byte DECOR_SKITTY_DOLL
	pokemartlistend

SlateportCity_EventScript_ComeBackWithSecretPower::
	msgbox gText_ComeBackWithSecretPower, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_DecorClerk::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_SECRET_POWER, SlateportCity_EventScript_ComeBackWithSecretPower
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration SlateportCity_PokemartDecor
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_PokemartDecor:
	.2byte DECOR_RED_BRICK
	.2byte DECOR_BLUE_BRICK
	.2byte DECOR_YELLOW_BRICK
	.2byte DECOR_RED_BALLOON
	.2byte DECOR_BLUE_BALLOON
	.2byte DECOR_YELLOW_BALLOON
	.2byte DECOR_C_LOW_NOTE_MAT
	.2byte DECOR_D_NOTE_MAT
	.2byte DECOR_E_NOTE_MAT
	.2byte DECOR_F_NOTE_MAT
	.2byte DECOR_G_NOTE_MAT
	.2byte DECOR_A_NOTE_MAT
	.2byte DECOR_B_NOTE_MAT
	.2byte DECOR_C_HIGH_NOTE_MAT
	pokemartlistend

SlateportCity_EventScript_PowerTMClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


@ Scene with Capt Sterns interview and Team Aqua announcing plans to steal Submarine
SlateportCity_EventScript_CaptStern::
	lockall
	msgbox SlateportCity_Text_SternMoveAheadWithExploration, MSGBOX_DEFAULT
	msgbox SlateportCity_Text_GabbyWonderfulThanksForInterview, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GABBY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 10
	applymovement LOCALID_SLATEPORT_TY, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 25
	applymovement LOCALID_SLATEPORT_CAPT_STERN, SlateportCity_Movement_SternWatchGabbyAndTyExit
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerFaceStern
	applymovement LOCALID_SLATEPORT_GABBY, SlateportCity_Movement_GabbyExit
	applymovement LOCALID_SLATEPORT_TY, SlateportCity_Movement_TyExit
	waitmovement 0
	removeobject LOCALID_SLATEPORT_GABBY
	removeobject LOCALID_SLATEPORT_TY
	msgbox SlateportCity_Text_SternWhewFirstInterview, MSGBOX_DEFAULT
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SlateportCity_Text_OhPlayerWeMadeDiscovery, MSGBOX_DEFAULT
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	msgbox SlateportCity_Text_AquaWillAssumeControlOfSubmarine, MSGBOX_DEFAULT
	applymovement LOCALID_SLATEPORT_COOK, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_SLATEPORT_FAT_MAN, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_SLATEPORT_OLD_WOMAN, SlateportCity_Movement_OldWomanConcern
	applymovement LOCALID_SLATEPORT_RICH_BOY, Common_Movement_QuestionMark
	applymovement LOCALID_SLATEPORT_MAN_1, SlateportCity_Movement_ManConcern
	waitmovement 0
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox SlateportCity_Text_SternWhatWasAllThat, MSGBOX_DEFAULT
	playse SE_PIN
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SlateportCity_Text_FromHarborTryingToTakeSub, MSGBOX_DEFAULT
	msgbox SlateportCity_Text_PleaseComeWithMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_CAPT_STERN, SlateportCity_Movement_SternEnterHarbor
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerEnterHarbor
	waitmovement 0
	removeobject LOCALID_SLATEPORT_CAPT_STERN
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 2
	warp MAP_SLATEPORT_CITY_HARBOR, 11, 14
	waitstate
	releaseall
	end

SlateportCity_Movement_OldWomanConcern:
	delay_16
	delay_16
	emote_question_mark
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

SlateportCity_Movement_ManConcern:
	emote_question_mark
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_down
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

SlateportCity_Movement_GabbyExit:
	delay_16
	walk_left
	walk_left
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

SlateportCity_Movement_TyExit:
	walk_down
	walk_left
	walk_left
	walk_left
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

SlateportCity_Movement_Unused:
	walk_down
	walk_in_place_faster_up
	step_end

SlateportCity_Movement_SternEnterHarbor:
	walk_right
	walk_up
	walk_up
	set_invisible
	step_end

SlateportCity_Movement_SternWatchGabbyAndTyExit:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_left
	step_end

SlateportCity_Movement_PlayerEnterHarbor:
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_right
	walk_up
	step_end

SlateportCity_Movement_PlayerFaceStern:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_down
	step_end

SlateportCity_EventScript_Ty::
	msgbox SlateportCity_Text_BigSmileForCamera, MSGBOX_SIGN
	end

SlateportCity_EventScript_Gabby::
	msgbox SlateportCity_Text_MostInvaluableExperience, MSGBOX_SIGN
	end

SlateportCity_EventScript_Man3::
	msgbox SlateportCity_Text_WonderIfLighthouseStartlesPokemon, MSGBOX_NPC
	end

SlateportCity_EventScript_BerryPowderClerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_POWDER_JAR, SlateportCity_EventScript_ReceivedPowderJar
	msgbox SlateportCity_Text_ExplainBerries, MSGBOX_DEFAULT
	giveitem ITEM_POWDER_JAR
	setflag FLAG_RECEIVED_POWDER_JAR
	msgbox SlateportCity_Text_ExplainBerryPowder, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_ReceivedPowderJar::
	setvar VAR_0x8004, 1
	specialvar VAR_RESULT, HasEnoughBerryPowder
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_ExplainBerryPowder
	msgbox SlateportCity_Text_BroughtMeSomeBerryPowder, MSGBOX_DEFAULT
	special DisplayBerryPowderVendorMenu
	goto SlateportCity_EventScript_ChooseBerryPowderItem
	end

SlateportCity_EventScript_ExplainBerryPowder::
	msgbox SlateportCity_Text_ExplainBerryPowder, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_ChooseBerryPowderItem::
	message SlateportCity_Text_ExchangeWhatWithIt
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BERRY_POWDER_VENDOR
	special ShowScrollableMultichoice
	waitstate
	switch VAR_RESULT
	case 0, SlateportCity_EventScript_EnergyPowder
	case 1, SlateportCity_EventScript_EnergyRoot
	case 2, SlateportCity_EventScript_HealPowder
	case 3, SlateportCity_EventScript_RevivalHerb
	case 4, SlateportCity_EventScript_Protein
	case 5, SlateportCity_EventScript_Iron
	case 6, SlateportCity_EventScript_Carbos
	case 7, SlateportCity_EventScript_Calcium
	case 8, SlateportCity_EventScript_Zinc
	case 9, SlateportCity_EventScript_HPUp
	case 10, SlateportCity_EventScript_PPUp
	case 11, SlateportCity_EventScript_CancelPowderItemSelect
	case MULTI_B_PRESSED, SlateportCity_EventScript_CancelPowderItemSelect
	end

SlateportCity_EventScript_EnergyPowder::
	bufferitemname STR_VAR_1, ITEM_ENERGY_POWDER
	setvar VAR_0x8008, ITEM_ENERGY_POWDER
	setvar VAR_0x8009, 50
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_EnergyRoot::
	bufferitemname STR_VAR_1, ITEM_ENERGY_ROOT
	setvar VAR_0x8008, ITEM_ENERGY_ROOT
	setvar VAR_0x8009, 80
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_HealPowder::
	bufferitemname STR_VAR_1, ITEM_HEAL_POWDER
	setvar VAR_0x8008, ITEM_HEAL_POWDER
	setvar VAR_0x8009, 50
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_RevivalHerb::
	bufferitemname STR_VAR_1, ITEM_REVIVAL_HERB
	setvar VAR_0x8008, ITEM_REVIVAL_HERB
	setvar VAR_0x8009, 300
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Protein::
	bufferitemname STR_VAR_1, ITEM_PROTEIN
	setvar VAR_0x8008, ITEM_PROTEIN
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Iron::
	bufferitemname STR_VAR_1, ITEM_IRON
	setvar VAR_0x8008, ITEM_IRON
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Carbos::
	bufferitemname STR_VAR_1, ITEM_CARBOS
	setvar VAR_0x8008, ITEM_CARBOS
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Calcium::
	bufferitemname STR_VAR_1, ITEM_CALCIUM
	setvar VAR_0x8008, ITEM_CALCIUM
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Zinc::
	bufferitemname STR_VAR_1, ITEM_ZINC
	setvar VAR_0x8008, ITEM_ZINC
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_HPUp::
	bufferitemname STR_VAR_1, ITEM_HP_UP
	setvar VAR_0x8008, ITEM_HP_UP
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_PPUp::
	bufferitemname STR_VAR_1, ITEM_PP_UP
	setvar VAR_0x8008, ITEM_PP_UP
	setvar VAR_0x8009, 3000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_CancelPowderItemSelect::
	msgbox SlateportCity_Text_ComeBackToTradeBerryPowder, MSGBOX_DEFAULT
	special RemoveBerryPowderVendorMenu
	release
	end

SlateportCity_EventScript_TryBuyBerryPowderItem::
	msgbox SlateportCity_Text_ExchangeBerryPowderForItem, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SlateportCity_EventScript_ChooseBerryPowderItem
	copyvar VAR_0x8004, VAR_0x8009
	specialvar VAR_RESULT, HasEnoughBerryPowder
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_NotEnoughBerryPowder
	giveitem VAR_0x8008
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_NoRoomForBerryPowderItem
	copyvar VAR_0x8004, VAR_0x8009
	special TakeBerryPowder
	special PrintPlayerBerryPowderAmount
	msgbox SlateportCity_Text_FineBerryPowderTradeSomethingElse, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_EventScript_ChooseBerryPowderItem
	msgbox SlateportCity_Text_WhenYouGetMoreBringItToMe, MSGBOX_DEFAULT
	special RemoveBerryPowderVendorMenu
	release
	end

SlateportCity_EventScript_NoRoomForBerryPowderItem::
	msgbox gText_TheBagIsFull, MSGBOX_DEFAULT
	special RemoveBerryPowderVendorMenu
	release
	end

SlateportCity_EventScript_NotEnoughBerryPowder::
	msgbox SlateportCity_Text_DontHaveEnoughBerryPowder, MSGBOX_DEFAULT
	goto SlateportCity_EventScript_ChooseBerryPowderItem
	end

SlateportCity_EventScript_ScottBattleTentScene::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	opendoor 10, 12
	waitdooranim
	addobject LOCALID_SLATEPORT_SCOTT
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PushPlayerDown
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottExitBattleTent
	waitmovement 0
	closedoor 10, 12
	waitdooranim
	msgbox SlateportCity_Text_TakingBattleTentChallenge, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottExitAfterBattleTent
	waitmovement 0
	removeobject LOCALID_SLATEPORT_SCOTT
	addvar VAR_SCOTT_STATE, 1
	setvar VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 3
	releaseall
	end

SlateportCity_Movement_PushPlayerDown:
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

SlateportCity_Movement_PlayerWatchScottExit:
	delay_16
	walk_in_place_faster_right
	step_end

SlateportCity_Movement_ScottExitBattleTent:
	delay_8
	walk_down
	step_end

SlateportCity_Movement_ScottExitAfterBattleTent:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_EventScript_BerryCrushRankingsSign::
	lockall
	special ShowBerryCrushRankings
	waitstate
	releaseall
	end

SlateportCity_Text_EnergyGuruSellWhatYouNeed:
	.string "Sou o Guru da Energia! Vou com tudo e\n"
	.string "te vendo o que você precisa!$"

SlateportCity_Text_OhYourPokemon:
	.string "Oh?\n"
	.string "Seu {STR_VAR_1}…$"

SlateportCity_Text_PleaseGiveItThisEffortRibbon:
	.string "Se esforçou tremendamente!\p"
	.string "Como recompensa, dê a ele este\n"
	.string "Effort Ribbon.$"

SlateportCity_Text_ReceivedEffortRibbon:
	.string "{PLAYER} recebeu o Effort Ribbon.$"

SlateportCity_Text_PutEffortRibbonOnMon:
	.string "{PLAYER} colocou o Effort Ribbon\n"
	.string "em {STR_VAR_1}.$"

SlateportCity_Text_GoForItLittleHarder:
	.string "Precisa se esforçar um pouco mais.\p"
	.string "Se fizer isso, darei ao seu Pokémon\n"
	.string "algo bem legal.$"

SlateportCity_Text_EffortRibbonLooksGoodOnIt:
	.string "Oh! Seu {STR_VAR_1}, esse Effort\n"
	.string "Ribbon fica bem nele!$"

SlateportCity_Text_WonderIfLighthouseStartlesPokemon:
	.string "A luz do farol alcança dezenas\n"
	.string "de quilômetros de distância.\p"
	.string "Será que ela não assusta os Pokémon\n"
	.string "no mar?$"

SlateportCity_Text_SeaweedFullOfLife:
	.string "Ooh, olha só isto!\p"
	.string "As algas que dá para pegar por aqui\n"
	.string "são frescas e cheias de vida.\p"
	.string "Ora, parece que elas podem até se\n"
	.string "erguer e atacar!$"

SlateportCity_Text_HowTownIsBornAndGrows:
	.string "Onde a água é limpa, reúnem-se os\n"
	.string "frutos de colheitas abundantes.\p"
	.string "E onde as pessoas se reúnem, logo\n"
	.string "começa um mercado.\p"
	.string "É assim que uma cidade nasce e cresce.$"

SlateportCity_Text_SlateportWonderfulPlace:
	.string "Fazer compras respirando o cheiro\n"
	.string "do oceano…\p"
	.string "Slateport é um lugar maravilhoso!$"

SlateportCity_Text_BuyBricksSoDecorWontGetDirty:
	.string "Se você colocar Dolls ou Cushions no\n"
	.string "chão, eles vão sujar.\p"
	.string "Vou comprar uns Bricks para meus\n"
	.string "Dolls e Cushions não sujarem\l"
	.string "quando eu os deixar expostos.$"

SlateportCity_Text_GoingToCompeteInBattleTent:
	.string "Wroooar! Eu também vou competir na\n"
	.string "Battle Tent!\p"
	.string "Mas antes disso, preciso capturar\n"
	.string "uns Pokémon!$"

SlateportCity_Text_BushedHikingFromMauville:
	.string "Ufa… Estou acabado…\p"
	.string "Vim caminhando de Mauville City.\n"
	.string "Mas, nossa, esta cidade é enorme.\p"
	.string "Se eu soubesse, teria vindo de\n"
	.string "Bike para cá.$"

SlateportCity_Text_EveryoneCallsHimCaptStern:
	.string "Stern, o cara que construiu o\n"
	.string "Museu, também é o líder de uma\l"
	.string "equipe de exploração submarina.\p"
	.string "Por isso o chamam de Capt. Stern.$"

SlateportCity_Text_WhatsLongLineOverThere:
	.string "O que é aquilo ali?\n"
	.string "Aquela fila enorme…$"

SlateportCity_Text_VisitedMuseumOften:
	.string "Quando eu era criança, visitava\n"
	.string "o Museu com frequência.\p"
	.string "Eu sonhava com os mistérios do mar\n"
	.string "depois de ver as exibições.$"

SlateportCity_Text_QuitPushing:
	.string "Ei, você aí! Para de empurrar!\n"
	.string "Esta é a fila, não está vendo?$"

SlateportCity_Text_AquaHasPolicy:
	.string "A Team Aqua tem a política de se\n"
	.string "reunir e se dispersar no\l"
	.string "local da operação.$"

SlateportCity_Text_BossIsBrilliant:
	.string "Nosso Chefe é brilhante.\p"
	.string "O que ele iria querer com um\n"
	.string "Museu agora?$"

SlateportCity_Text_WhatsNewSchemeIWonder:
	.string "Qual será o novo plano?\p"
	.string "Nosso Chefe é assustador quando fica\n"
	.string "bravo, então é melhor eu não errar…$"

SlateportCity_Text_ShouldTakeItAll:
	.string "Se houver algo de que precisamos no\n"
	.string "Museu, devemos pegar tudo!$"

SlateportCity_Text_DontButtIn:
	.string "Ei, você aí!\n"
	.string "Não se intrometa!$"

SlateportCity_Text_RemindsMeOfLongLineForGames:
	.string "Uma fila enorme, hein?\p"
	.string "Me lembra das vezes em que entrei na\n"
	.string "fila para comprar jogos de sucesso…$"

SlateportCity_Text_WhyAreWeLiningUp:
	.string "Por que estamos na fila e pagando?\n"
	.string "Deveríamos só entrar marchando!$"

SlateportCity_Text_WhatDoYouWant:
	.string "O quê?\n"
	.string "O que você quer?$"

SlateportCity_Text_IllReadSignForYou:
	.string "Quer ler esta placa?\n"
	.string "Eu leio para você!$"

SlateportCity_Text_SaysSomethingLikeSeaIsEndless:
	.string "Vamos ver…\p"
	.string "Hmm… Acho que diz algo como\n"
	.string "“a vida no mar é infinita.”\p"
	.string "É, tenho quase certeza de que é\n"
	.string "isso que diz.$"

SlateportCity_Text_ShouldveBroughtMyGameBoy:
	.string "Grumble…\p"
	.string "Eu deveria ter trazido meu Game Boy\n"
	.string "Advance para não entediar na fila…\p"
	.string "Grumble…$"

SlateportCity_Text_HotSpringsAfterOperation:
	.string "Quando esta operação acabar, vou te\n"
	.string "levar a um spa de águas termais!\p"
	.string "Foi o que nosso líder disse.\n"
	.string "Mal posso esperar!$"

SlateportCity_Text_SeaIsSoWet:
	.string "O mar é tão vasto…\p"
	.string "Será que o mar foi feito das\n"
	.string "lágrimas derramadas pelos Pokémon?$"

SlateportCity_Text_SinkOldBoats:
	.string "Você sabe o que fazem com navios\n"
	.string "velhos, gastos demais para navegar?\p"
	.string "Eles os afundam no mar para virarem\n"
	.string "habitats para Pokémon.$"

SlateportCity_Text_BuyTooMuch:
	.string "Sempre que venho aqui, me empolgo\n"
	.string "e compro demais.$"

SlateportCity_Text_GetNameRaterToHelpYou:
	.string "Se quiser mudar o apelido do seu\n"
	.string "Pokémon, terá que pedir ajuda ao\l"
	.string "Avaliador de Nomes.$"

SlateportCity_Text_CantChangeTradeMonName:
	.string "Qualquer Pokémon que você recebe em\n"
	.string "troca, não dá para mudar o apelido.\p"
	.string "O amor do TREINADOR original por\n"
	.string "aquele Pokémon está no apelido.$"

SlateportCity_Text_BattleTentBuiltRecently:
	.string "Recentemente, uma Battle Tent foi\n"
	.string "construída em Slateport.\p"
	.string "Ginásios são divertidos, mas a Battle\n"
	.string "Tent é incrível do seu jeito.\p"
	.string "Você deveria procurar Pokémon fortes\n"
	.string "para a Battle Tent!$"

SlateportCity_Text_CaptSternBeingInterviewed:
	.string "Eu esperava que fosse uma estrela\n"
	.string "famosa, para pegar um autógrafo.\p"
	.string "Mas quem está sendo entrevistado?\n"
	.string "Não é o Capt. Stern?$"

SlateportCity_Text_InterviewerSoCool:
	.string "Aquela repórter é tão legal\n"
	.string "e bonita.\p"
	.string "Quando eu crescer, vou ser uma\n"
	.string "jornalista internacional!$"

SlateportCity_Text_SternSaysDiscoveredSomething:
	.string "O Capt. Stern diz que descobriram\n"
	.string "algo no fundo do mar.\p"
	.string "Será o que é?\n"
	.string "O que pode ser?$"

SlateportCity_Text_CaptainComeBackWithBigFish:
	.string "O que está acontecendo aqui?\p"
	.string "O bom Capitão voltou com um peixe\n"
	.string "enorme do fundo do oceano?$"

SlateportCity_Text_AmIOnTV:
	.string "Ei! Vocês estão vendo?\n"
	.string "Estou na TV?$"

SlateportCity_Text_CaptainsACelebrity:
	.string "Uma entrevista de TV! Aqui!\n"
	.string "O Capitão é uma celebridade!$"

SlateportCity_Text_BigSmileForCamera:
	.string "Ty: Certo, Capt. Stern, um sorrisão\n"
	.string "para a câmera!$"

SlateportCity_Text_MostInvaluableExperience:
	.string "Gabby: Entendo, entendo. Você teve uma\n"
	.string "experiência inestimável…$"

SlateportCity_Text_SternMoveAheadWithExploration:
	.string "Capt. Stern: Sim, de fato. Pretendemos\n"
	.string "seguir em frente com a exploração.$"

SlateportCity_Text_GabbyWonderfulThanksForInterview:
	.string "Gabby: Que maravilha, Capt. Stern!\n"
	.string "Obrigada por tirar um tempo da sua\l"
	.string "agenda cheia para falar conosco.\p"
	.string "Esperamos entrevistá-lo de novo com\n"
	.string "notícias de mais descobertas!$"

SlateportCity_Text_SternWhewFirstInterview:
	.string "Capt. Stern: Ufa…\p"
	.string "Foi minha primeira vez sendo filmado\n"
	.string "para a TV. Foi de dar nervoso.$"

SlateportCity_Text_OhPlayerWeMadeDiscovery:
	.string "Oh! {PLAYER}{KUN}!\n"
	.string "Você está ótimo!\p"
	.string "Fizemos uma descoberta enorme na nossa\n"
	.string "última exploração do fundo do mar.\p"
	.string "Encontramos uma caverna submarina na\n"
	.string "ROTA 128.\p"
	.string "Achamos que é o habitat de um Pokémon\n"
	.string "dito extinto há muito tempo.$"

SlateportCity_Text_AquaWillAssumeControlOfSubmarine:
	.string "Fufufu…\n"
	.string "Capt. Stern, presumo.\p"
	.string "Nós, da Team Aqua, assumiremos o\n"
	.string "controle do seu submarino!\p"
	.string "Suas objeções não significam nada!\n"
	.string "Esperamos sua total cooperação!\p"
	.string "Fufufu…\n"
	.string "Só observe e aprenda o que a Team\l"
	.string "Aqua planejou!$"

SlateportCity_Text_SternWhatWasAllThat:
	.string "Capt. Stern: O que foi tudo isso?\p"
	.string "Parecia alguém usando\n"
	.string "um megafone…\p"
	.string "De onde veio isso?$"

SlateportCity_Text_FromHarborTryingToTakeSub:
	.string "É do Porto!\p"
	.string "O submarino!\n"
	.string "Eles estão tentando pegá-lo!$"

SlateportCity_Text_PleaseComeWithMe:
	.string "{PLAYER}{KUN}!\n"
	.string "Por favor, venha comigo!$"

SlateportCity_Text_BattleTentSign:
	.string "Battle Tent de Slateport\n"
	.string "“Encontre-o! O Pokémon definitivo!”$"

SlateportCity_Text_SternsShipyardWantedSign:
	.string "Estaleiro do Stern\p"
	.string "“Procura-se: um marinheiro capaz de\n"
	.string "navegar em todas as correntes.”$"

SlateportCity_Text_SternsShipyardNearsCompletion:
	.string "Estaleiro do Stern\p"
	.string "“A balsa S.S. Tidal está quase pronta\n"
	.string "para atender os portos de\l"
	.string "Slateport e Lilycove.”$"

SlateportCity_Text_SternsShipyardFerryComplete:
	.string "Estaleiro do Stern\p"
	.string "“O embarque da balsa S.S. Tidal, da\n"
	.string "linha Slateport-Lilycove, é feito no\l"
	.string "Porto.”$"

SlateportCity_Text_PokemonFanClubSign:
	.string "Pokémon Fan Club\n"
	.string "“Chamando todos os fãs de Pokémon!”$"

SlateportCity_Text_OceanicMuseumSign:
	.string "“O mar infinito sustenta\n"
	.string "toda a vida.”\p"
	.string "Museu Oceanic$"

SlateportCity_Text_CitySign:
	.string "Slateport City\p"
	.string "“O porto onde pessoas e Pokémon\n"
	.string "cruzam caminhos.”$"

SlateportCity_Text_MarketSign:
	.string "Mercado de Slateport\n"
	.string "“Itens únicos, só encontrados aqui!”$"

SlateportCity_Text_HarborFerryUnderConstruction:
	.string "Porto de Slateport\p"
	.string "“A balsa S.S. Tidal está em\n"
	.string "construção no Estaleiro.\p"
	.string "“O serviço deve começar\n"
	.string "em breve.”$"

SlateportCity_Text_HarborSign:
	.string "Porto de Slateport\p"
	.string "“Aproveite um cruzeiro delicioso na\n"
	.string "balsa S.S. Tidal.”$"

SlateportCity_Text_NameRatersHouseSign:
	.string "Casa do Avaliador de Nomes\n"
	.string "“Apelidos de Pokémon avaliados.”$"

SlateportCity_Text_ExplainBerries:
	.string "Se um Pokémon selvagem se machuca, ele\n"
	.string "se cura mastigando Berries.\p"
	.string "Você sabia disso?\p"
	.string "Alguém viu isso e teve a ideia de\n"
	.string "fazer remédio com Berries.\p"
	.string "Você sabia disso?\p"
	.string "Para transformar Berries em remédio,\n"
	.string "elas precisam ser moídas até virar pó.\p"
	.string "Você sabia disso?\p"
	.string "Você parece ter interesse\n"
	.string "em Berries!\p"
	.string "Tenho algo bom para alguém\n"
	.string "como você.$"

SlateportCity_Text_ExplainBerryPowder:
	.string "Recentemente, instalei máquinas nos\n"
	.string "Centros Pokémon para moer Berries.\p"
	.string "As máquinas Berry Crush ficam no\n"
	.string "Direct Corner, no andar de cima.\p"
	.string "Você sabia?\p"
	.string "Você poderia fazer Berry Powder para\n"
	.string "mim usando essas máquinas?\p"
	.string "Posso fazer todo tipo de remédio se\n"
	.string "você me trouxer muito Berry Powder.$"

SlateportCity_Text_BroughtMeSomeBerryPowder:
	.string "Você me trouxe um pouco de\n"
	.string "Berry Powder?$"

SlateportCity_Text_ExchangeWhatWithIt:
	.string "O que você gostaria de trocar\n"
	.string "por ele?$"

SlateportCity_Text_ExchangeBerryPowderForItem:
	.string "Certo, você quer trocar seu\n"
	.string "Berry Powder por um {STR_VAR_1}?$"

SlateportCity_Text_DontHaveEnoughBerryPowder:
	.string "Oh, meu Deus. Você não tem Berry\n"
	.string "Powder suficiente.$"

SlateportCity_Text_FineBerryPowderTradeSomethingElse:
	.string "Este é um Berry Powder de qualidade.\n"
	.string "Ele renderá um remédio excelente.\p"
	.string "Gostaria de trocar mais do seu Berry\n"
	.string "Powder por outra coisa?$"

SlateportCity_Text_WhenYouGetMoreBringItToMe:
	.string "Certo! Quando conseguir mais Berry\n"
	.string "Powder, traga para mim, por favor!$"

SlateportCity_Text_ComeBackToTradeBerryPowder:
	.string "Volte se quiser trocar seu Berry\n"
	.string "Powder por algum remédio.\p"
	.string "Estou sempre com uma barraca aqui.\p"
	.string "Você sabia?$"

SlateportCity_Text_YouDroveTeamAquaAway:
	.string "Scott: Hã?\n"
	.string "Certeza de que já te vi por aí.\p"
	.string "Eu já me apresentei para você?\n"
	.string "Se não, meu nome é Scott.\p"
	.string "Acabei de ver a Team Aqua fugir daqui\n"
	.string "como se tivesse sido picada.\p"
	.string "Deixa eu adivinhar--você os expulsou?$"

SlateportCity_Text_MaybeThisTrainer:
	.string "Scott: Hmm…\n"
	.string "Talvez, só talvez, este TREINADOR…$"

SlateportCity_Text_LetsRegisterEachOther:
	.string "Scott: Certo! Acho que você vai se\n"
	.string "tornar um bom amigo.\p"
	.string "Então, vamos nos cadastrar um no\n"
	.string "POKéNAV do outro.\p"
	.string "… … … … … …$"

SlateportCity_Text_RegisteredScott:
	.string "Cadastrou esse tal de Scott\n"
	.string "no POKéNAV.$"

SlateportCity_Text_KeepEyeOnTrainersBeSeeingYou:
	.string "Scott: Eu gostaria de te acompanhar,\n"
	.string "mas também quero ficar de olho nos\l"
	.string "talentos de outras pessoas.\p"
	.string "Então, vou vagar por outras cidades\n"
	.string "um pouco mais.\p"
	.string "Até logo, {PLAYER}{KUN}!$"

SlateportCity_Text_TakingBattleTentChallenge:
	.string "Scott: Oh, ei!\n"
	.string "Se não é {PLAYER}{KUN}!\p"
	.string "{PLAYER}{KUN}, adivinha--vai\n"
	.string "encarar o desafio da Battle Tent?\p"
	.string "É! Isso é uma boa ideia!\n"
	.string "Isso é uma ideia realmente ótima!\p"
	.string "Afinal, um TREINADOR forte é\n"
	.string "perfeito para a Battle Tent!\p"
	.string "Dê o seu melhor!$"
