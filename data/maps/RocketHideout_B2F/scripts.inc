.set LOCALID_ROCKETHIDEOUT2_LANCE, 7
.set LOCALID_ROCKETHIDEOUT2_DRAGONITE, 8
.set LOCALID_ROCKETHIDEOUT2_MURKROWSTAIRS, 15
.set LOCALID_ROCKETHIDEOUT2_MURKROWGATE, 16
.set LOCALID_ROCKETHIDEOUT2_ARIANA, 14
.set LOCALID_ROCKETHIDEOUT2_GRUNT, 12
.set LOCALID_LANCEELECTRODE1, 3
.set LOCALID_LANCEELECTRODE2, 2
.set LOCALID_LANCEELECTRODE3, 1


RocketHideout_B2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, RocketHideout_B2F_OnLoad
	.byte 0

RocketHideout_B2F_OnLoad::
	call_if_set FLAG_HIDE_ROCKETHIDEOUT2_GATE, RocketHideout_B2F_HideGate
	call_if_eq VAR_MAHOGANY_TOWN_STATE, 13, RocketHideout_B2F_MoveLanceDragonite
	call_if_ge VAR_ELECTRODES_FAINTED, 4, RockerHideout2_DeactivateGenerator
	end

RockerHideout2_DeactivateGenerator::
	setmetatile 13, 8, 0x483, TRUE
	setmetatile 13, 9, 0x483, TRUE
	setmetatile 13, 10, 0x483, TRUE
	setmetatile 13, 11, 0x483, TRUE
	setmetatile 13, 12, 0x483, TRUE
	setmetatile 13, 13, 0x483, TRUE
	setmetatile 13, 14, 0x483, TRUE
	setmetatile 13, 15, 0x483, TRUE

	setmetatile 14, 8, 0x483, TRUE
	setmetatile 14, 9, 0x483, TRUE
	setmetatile 14, 10, 0x483, TRUE
	setmetatile 14, 11, 0x483, TRUE
	setmetatile 14, 12, 0x483, TRUE
	setmetatile 14, 13, 0x483, TRUE
	setmetatile 14, 14, 0x483, TRUE
	setmetatile 14, 15, 0x483, TRUE

	setmetatile 15, 8, 0x483, TRUE
	setmetatile 15, 9, 0x483, TRUE
	setmetatile 15, 10, 0x483, TRUE
	setmetatile 15, 11, 0x483, TRUE
	setmetatile 15, 12, 0x483, TRUE
	setmetatile 15, 13, 0x483, TRUE
	setmetatile 15, 14, 0x483, TRUE
	setmetatile 15, 15, 0x483, TRUE

	setmetatile 16, 8, 0x483, TRUE
	setmetatile 16, 9, 0x483, TRUE
	setmetatile 16, 10, 0x483, TRUE
	setmetatile 16, 11, 0x483, TRUE
	setmetatile 16, 12, 0x483, TRUE
	setmetatile 16, 13, 0x483, TRUE
	setmetatile 16, 14, 0x483, TRUE
	setmetatile 16, 15, 0x483, TRUE

	setmetatile 17, 8, 0x483, TRUE
	setmetatile 17, 9, 0x483, TRUE
	setmetatile 17, 10, 0x483, TRUE
	setmetatile 17, 11, 0x483, TRUE
	setmetatile 17, 12, 0x483, TRUE
	setmetatile 17, 13, 0x483, TRUE
	setmetatile 17, 14, 0x483, TRUE
	setmetatile 17, 15, 0x483, TRUE

	setmetatile 18, 8, 0x483, TRUE
	setmetatile 18, 9, 0x483, TRUE
	setmetatile 18, 10, 0x483, TRUE
	setmetatile 18, 11, 0x483, TRUE
	setmetatile 18, 12, 0x483, TRUE
	setmetatile 18, 13, 0x483, TRUE
	setmetatile 18, 14, 0x483, TRUE
	setmetatile 18, 15, 0x483, TRUE
	return

RocketHideout_B2F_HideGate::
	setmetatile 14, 19, 0x402, FALSE
	setmetatile 14, 20, 0x402, FALSE
	setmetatile 15, 19, 0x401, FALSE
	setmetatile 15, 20, 0x401, FALSE
	setmetatile 16, 19, 0x401, FALSE
	setmetatile 16, 20, 0x401, FALSE
	return

RocketHideout_B2F_MoveLanceDragonite::
	setobjectxyperm LOCALID_ROCKETHIDEOUT2_DRAGONITE, 20, 16
	setobjectxyperm LOCALID_ROCKETHIDEOUT2_LANCE, 19, 16
	setobjectmovementtype LOCALID_ROCKETHIDEOUT2_DRAGONITE, MOVEMENT_TYPE_WALK_IN_PLACE_UP
	setobjectmovementtype LOCALID_ROCKETHIDEOUT2_LANCE, MOVEMENT_TYPE_FACE_UP
	return

RocketHideout_B2F_Trigger_MurkrowStairs::
	lock
	applymovement LOCALID_ROCKETHIDEOUT2_MURKROWSTAIRS, RocketHideout_B2F_Movement_MurkrowStairs1
	waitmovement 0
	playmoncry SPECIES_MURKROW, CRY_MODE_NORMAL
	msgbox RocketHideout_B3F_Text_MurkrowSpeak1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_MURKROWSTAIRS, RocketHideout_B2F_Movement_MurkrowStairs2
	waitmovement 0
	setflag FLAG_HIDE_ROCKETHIDEOUT2_MURKROWSTAIRS
	removeobject LOCALID_ROCKETHIDEOUT2_MURKROWSTAIRS
	clearflag FLAG_HIDE_ROCKETHIDEOUT3_MURKROWSTAIRS
	setvar VAR_MAHOGANY_TOWN_STATE, 10
	release
	end

RocketHideout_B2F_Movement_MurkrowStairs1:
	jump_in_place_left
	jump_in_place_left
	step_end

RocketHideout_B2F_Movement_MurkrowStairs2:
	jump_in_place_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RocketHideout_B2F_Trigger_MurkrowGate::
	lock
	applymovement LOCALID_ROCKETHIDEOUT2_MURKROWGATE, RocketHideout_B2F_Movement_MurkrowGate1
	waitmovement 0
	playmoncry SPECIES_MURKROW, CRY_MODE_NORMAL
	msgbox RocketHideout_B3F_Text_Murkrow, MSGBOX_DEFAULT
	msgbox RocketHideout_B2F_Text_MurkrowUnlock, MSGBOX_DEFAULT
	playse SE_CLICK
	setmetatile 14, 19, 0x402, FALSE
	setmetatile 14, 20, 0x402, FALSE
	setmetatile 15, 19, 0x401, FALSE
	setmetatile 15, 20, 0x401, FALSE
	setmetatile 16, 19, 0x401, FALSE
	setmetatile 16, 20, 0x401, FALSE
	special DrawWholeMapView
	setflag FLAG_HIDE_ROCKETHIDEOUT2_GATE
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_MURKROWGATE, RocketHideout_B2F_Movement_MurkrowGate2
	waitmovement 0
	setflag FLAG_HIDE_ROCKETHIDEOUT2_MURKROWGATE
	removeobject LOCALID_ROCKETHIDEOUT2_MURKROWGATE
	setvar VAR_MAHOGANY_TOWN_STATE, 12
	release
	end
RocketHideout_B2F_Movement_MurkrowGate1:
	jump_in_place_up
	jump_in_place_up
	step_end

RocketHideout_B2F_Movement_MurkrowGate2:
	jump_in_place_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

RocketHideout_B2F_Text_MurkrowUnlock:
    .string "Murkrow gritou a senha, imitando a\n"
    .string "voz de Petrel.\p"
    .string ".................. O sistema de\n"
    .string "reconhecimento de voz destrancou a\l"
    .string "porta!$"

@============================================================================================================================================

RocketHideout_B2F_Trigger_PlayerMoveLeft::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkRight1
	waitmovement 0
	return
RocketHideout_B2F_Trigger_PlayerMoveRight::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	return

RocketHideout_B2F_Trigger_Ariana::
	lock 
	setobjectxyperm LOCALID_ROCKETHIDEOUT2_LANCE, 6, 26
	setobjectxyperm LOCALID_ROCKETHIDEOUT2_DRAGONITE, 5, 26
	clearflag FLAG_HIDE_ROCKETHIDEOUT2_ARIANA_AND_GRUNT
	addobject LOCALID_ROCKETHIDEOUT2_ARIANA
	addobject LOCALID_ROCKETHIDEOUT2_GRUNT
	delay 20
	createfieldmugshot MUGSHOT_ARIANA
	msgbox RocketHideout_B2F_Text_ArianaHoldIt, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	delay 60
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 14, RocketHideout_B2F_Trigger_PlayerMoveLeft
	call_if_eq VAR_TEMP_0, 16, 	RocketHideout_B2F_Trigger_PlayerMoveRight
	applymovement OBJ_EVENT_ID_PLAYER, RocketHideout_B2F_Movement_PlayerMeetAriana
	applymovement LOCALID_ROCKETHIDEOUT2_ARIANA, RocketHideout_B2F_Movement_Ariana
	delay 20
	applymovement LOCALID_ROCKETHIDEOUT2_GRUNT, RocketHideout_B2F_Movement_Ariana
	waitmovement LOCALID_ROCKETHIDEOUT2_GRUNT
	createfieldmugshot MUGSHOT_ARIANA
	msgbox RocketHideout_B2F_Text_ArianaChallenge, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_ROCKETHIDEOUT2_LANCE_DRAGONITE
	addobject LOCALID_ROCKETHIDEOUT2_LANCE
	addobject LOCALID_ROCKETHIDEOUT2_DRAGONITE
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_Lance
	delay 20
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_Lance
	waitmovement 0
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceInterrupt, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_ARIANA, Common_Movement_WalkInPlaceFasterUp
	createfieldmugshot MUGSHOT_ARIANA
	msgbox RocketHideout_B2F_Text_ArianaOutraged
	closemessage
	special HealPlayerParty
	goto RocketHideout_B2F_EventScript_ReadyForBattlePrompt
	end
	
RocketHideout_B2F_Movement_PlayerMeetAriana:
	walk_down
	walk_down
	walk_down
	step_end

RocketHideout_B2F_Movement_Ariana:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

RocketHideout_B2F_Movement_Lance:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

RocketHideout_B2F_Text_ArianaHoldIt:
    .string "Ariana: Parem aí mesmo!$"

RocketHideout_B2F_Text_ArianaChallenge:
    .string "Ariana: Não podemos deixar um\n"
    .string "pirralho como você fazer o que quer\l"
    .string "para sempre.\p"
    .string "Isso fere o orgulho da Team Rocket\n"
    .string "várias vezes. Precisamos diminuir\l"
    .string "isso, sabe.\p"
    .string "...Então, está na hora de acabar com\n"
    .string "você. Por mais forte que seja,\p"
    .string "se nós duas lutarmos ao mesmo tempo,\n"
    .string "você não terá chance de vencer. Não\l"
    .string "concorda?\p"
    .string "Hee hee hee! Desculpe, querido.\n"
    .string "Agora prepare-se para ser derrotado.$"

RocketHideout_B2F_Text_LanceInterrupt:
    .string "Lance: Esperem! Uma batalha de dois\n"
    .string "contra um?\p"
    .string "Isso é tão injusto! Típico da Team\n"
    .string "Rocket, tão sorrateira.\p"
    .string "Deixe que eu entre na batalha!$"

RocketHideout_B2F_Text_ArianaOutraged:
    .string "Ariana: O quê? Você tinha um\n"
    .string "cúmplice? Onde está seu senso de\l"
    .string "dignidade?\p"
    .string "Como chefe interina no lugar de\n"
    .string "Giovanni, vou mostrar como é errado\l"
    .string "se meter com a Team Rocket!$"

RocketHideout_B2F_Text_LanceChooseMons:
    .string "Lance: Rápido, {PLAYER}, escolha seu\n"
    .string "Pokémon!$"

RocketHideout_B2F_EventScript_ReadyForBattlePrompt::
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceChooseMons, MSGBOX_DEFAULT
	removefieldmugshot
	goto RocketHideout_B2F_EventScript_ChoosePartyForMultiBattle
	end

RocketHideout_B2F_EventScript_ChoosePartyForMultiBattle::
	setflag FLAG_ROCKETHIDEOUT2_BATTLE
	special SavePlayerParty
	fadescreen FADE_TO_BLACK
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, RocketHideout_B2F_EventScript_DoLanceMultiBattle
	special LoadPlayerParty
	goto RocketHideout_B2F_EventScript_ReadyForBattlePrompt

RocketHideout_B2F_EventScript_DoLanceMultiBattle::
	multi_2_vs_2 TRAINER_ARIANA_1, RocketHideout_B2F_Text_ArianaLoss, TRAINER_GRUNT_23, RocketHideout_B2F_Text_GruntLoss, PARTNER_STEVEN
	switch VAR_RESULT
	case 1, RocketHideout_B2F_EventScript_DefeatedAriana
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_ROCKETHIDEOUT2_LANCE_DRAGONITE
	setflag FLAG_HIDE_ROCKETHIDEOUT2_ARIANA_AND_GRUNT
	special SetCB2WhiteOut
	waitstate

RocketHideout_B2F_EventScript_DoLanceMultiBattle2::
	special ReducePlayerPartyToSelectedMons
	frontier_set FRONTIER_DATA_SELECTED_MON_ORDER
	setvar VAR_0x8004, SPECIAL_BATTLE_LANCE
	setvar VAR_0x8005, 0
	applymovement LOCALID_ROCKETHIDEOUT2_ARIANA, Common_Movement_WalkUp1
	applymovement LOCALID_ROCKETHIDEOUT2_GRUNT, Common_Movement_WalkUp1
	waitmovement 0
	turnobject LOCALID_ROCKETHIDEOUT2_GRUNT, DIR_WEST
	special DoSpecialTrainerBattle
	waitstate
	frontier_saveparty
	special LoadPlayerParty
	switch VAR_RESULT
	case 1, RocketHideout_B2F_EventScript_DefeatedAriana
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_ROCKETHIDEOUT2_LANCE_DRAGONITE
	setflag FLAG_HIDE_ROCKETHIDEOUT2_ARIANA_AND_GRUNT
	special SetCB2WhiteOut
	waitstate

RocketHideout_B2F_EventScript_ArianaTrainer::
	trainerbattle_single TRAINER_ARIANA_1, RocketHideout_B2F_Text_ArianaLoss, RocketHideout_B2F_Text_ArianaLoss
	end

RocketHideout_B2F_EventScript_GruntTrainer::
	trainerbattle_single TRAINER_GRUNT_23, RocketHideout_B2F_Text_GruntLoss, RocketHideout_B2F_Text_GruntLoss
	end

RocketHideout_B2F_EventScript_DefeatedAriana::
	clearflag FLAG_ROCKETHIDEOUT2_BATTLE
	createfieldmugshot MUGSHOT_ARIANA
	msgbox RocketHideout_Text_ArianaRetreat, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, Common_Movement_WalkUp1
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, Common_Movement_WalkUp1
	waitmovement 0
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, Common_Movement_WalkRight1
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, Common_Movement_WalkRight1
	waitmovement 0
	setflag FLAG_HIDE_MAHOGANY_ROCKETS
	setflag FLAG_HIDE_ROCKETHIDEOUT2_ARIANA_AND_GRUNT
	removeobject LOCALID_ROCKETHIDEOUT2_ARIANA
	removeobject LOCALID_ROCKETHIDEOUT2_GRUNT
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	fadescreenswapbuffers FADE_FROM_BLACK
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_Text_LanceStepBack, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_LanceWalkToGenerator
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_DragoniteWalkToGenerator
	delay 55
	applymovement OBJ_EVENT_ID_PLAYER, RocketHideout_B2F_Movement_LanceWalkToGenerator
	waitmovement 0

	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_DragoniteInvestigateGenerator
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_LanceInvestigateGenerator
	delay 165
	playmoncry SPECIES_DRAGONITE, CRY_MODE_NORMAL
	waitmovement LOCALID_ROCKETHIDEOUT2_DRAGONITE
	waitmovement LOCALID_ROCKETHIDEOUT2_LANCE
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceElectrodeFaint, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_LanceWalkToElectrode
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_LanceWalkToElectrode
	waitmovement LOCALID_ROCKETHIDEOUT2_DRAGONITE
	waitmovement LOCALID_ROCKETHIDEOUT2_LANCE
	applymovement OBJ_EVENT_ID_PLAYER, RocketHideout_B2F_Movement_PlayerWalkToElectrode
	waitmovement 0
	setobjectxyperm LOCALID_ROCKETHIDEOUT2_DRAGONITE, 20, 16
	setobjectxyperm LOCALID_ROCKETHIDEOUT2_LANCE, 19, 16
	setobjectmovementtype LOCALID_ROCKETHIDEOUT2_DRAGONITE, MOVEMENT_TYPE_WALK_IN_PLACE_UP
	setobjectmovementtype LOCALID_ROCKETHIDEOUT2_LANCE, MOVEMENT_TYPE_FACE_UP
	setvar VAR_MAHOGANY_TOWN_STATE, 13
	release
	end

RocketHideout_B2F_Movement_LanceWalkToGenerator:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
	
RocketHideout_B2F_Movement_DragoniteWalkToGenerator:
	delay_8
	delay_8
	walk_right
	walk_up
	walk_up
	walk_up
	step_end


RocketHideout_B2F_Movement_LanceInvestigateGenerator:
	walk_up
	walk_left
	face_up
	delay_8
	delay_8
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	delay_8
	delay_8
	face_right
	delay_8
	delay_8
	delay_8
	delay_8
	walk_left
	walk_left
	walk_left
	face_down
	step_end

RocketHideout_B2F_Movement_DragoniteInvestigateGenerator:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_left
	delay_16
	delay_16
	delay_8
	delay_8	
	delay_8
	delay_8
	walk_left
	walk_left
	walk_left
	step_end

RocketHideout_B2F_Movement_LanceWalkToElectrode:
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

RocketHideout_B2F_Movement_PlayerWalkToElectrode:
	walk_left
	walk_left
	walk_left
	step_end

RocketHideout_B2F_Trigger_Electrode::
	lock
	goto_if_eq VAR_ELECTRODES_FAINTED, 3, RocketHideout_B2F_EventScript_ElectrodeDone
	turnobject LOCALID_ROCKETHIDEOUT2_LANCE, DIR_WEST
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceSide, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROCKETHIDEOUT2_LANCE, DIR_NORTH
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	release
	end

RocketHideout_B2F_EventScript_Electrode::
	lock
	playmoncry SPECIES_ELECTRODE, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_ELECTRODE, 40
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, RocketHideout_B2F_EventScript_Ran_Electrode
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, RocketHideout_B2F_EventScript_Ran_Electrode
	removeobject VAR_LAST_TALKED
	addvar VAR_ELECTRODES_FAINTED, 1
	release
	end

RocketHideout_B2F_EventScript_Ran_Electrode::
	release
	end

RocketHideout_B2F_EventScript_ElectrodeDone::
	playse SE_M_HYPER_BEAM
	removeobject LOCALID_LANCEELECTRODE1
	removeobject LOCALID_LANCEELECTRODE2
	removeobject LOCALID_LANCEELECTRODE3
	waitse
	getplayerxy VAR_TEMP_0, VAR_TEMP_1 
	call_if_eq VAR_TEMP_1, 16, RocketHideout_B2F_Movement_PlayerMeetLanceTop
	call_if_eq VAR_TEMP_1, 18, RocketHideout_B2F_Movement_PlayerMeetLanceBot
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_LanceMeetPlayerAfterElectrode
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_LanceMeetPlayerAfterElectrode
	waitmovement LOCALID_ROCKETHIDEOUT2_DRAGONITE

	playse SE_CLICK
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	turnobject LOCALID_ROCKETHIDEOUT2_LANCE, DIR_NORTH
	call RockerHideout2_DeactivateGenerator
	special DrawWholeMapView
	delay 55
	turnobject LOCALID_ROCKETHIDEOUT2_LANCE DIR_WEST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	delay 30
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceElectrodeDone, MSGBOX_DEFAULT
	removefieldmugshot
	giveitem ITEM_HM_WHIRLPOOL
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceWhirlpool, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROCKETHIDEOUT2_LANCE, DIR_SOUTH
	delay 20
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceMonMaster, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_LanceFinalExit
	delay 20

	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_DragoniteFinalExit
	waitmovement LOCALID_ROCKETHIDEOUT2_DRAGONITE
	waitmovement LOCALID_ROCKETHIDEOUT2_LANCE

	setflag FLAG_HIDE_ROCKETHIDEOUT2_LANCE_DRAGONITE
	removeobject LOCALID_ROCKETHIDEOUT2_DRAGONITE
	removeobject LOCALID_ROCKETHIDEOUT2_LANCE
	setvar VAR_ELECTRODES_FAINTED, 4
	setvar VAR_MAHOGANY_TOWN_STATE, 14
	clearflag FLAG_HIDE_MAHOGANY_COP
	setflag FLAG_HIDE_MAHOGANY_TOWN_FATMAN
	setvar VAR_ROCKET_HIDEOUT_STATUE_1, 2
	setvar VAR_ROCKET_HIDEOUT_STATUE_2, 2
	setvar VAR_ROCKET_HIDEOUT_STATUE_3, 2
	setvar VAR_ROCKET_HIDEOUT_STATUE_4, 2
	setvar VAR_ROCKET_HIDEOUT_STATUE_5, 2
	release
	end

RocketHideout_B2F_Movement_PlayerMeetLanceTop:
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0
	return

RocketHideout_B2F_Movement_PlayerMeetLanceBot:
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	return

RocketHideout_B2F_Movement_LanceMeetPlayerAfterElectrode:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

RocketHideout_B2F_Movement_LanceFinalExit:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

RocketHideout_B2F_Movement_DragoniteFinalExit:
	walk_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

RocketHideout_B2F_Text_GruntLoss:
    .string "....................$"

RocketHideout_B2F_Text_ArianaLoss:
    .string "Tch, você realmente é forte. Que\n"
    .string "pena.\p"
    .string "Se você se juntasse à Team Rocket,\n"
    .string "poderia virar um Executivo.$"

RocketHideout_Text_ArianaRetreat:
    .string "Ariana: Mas tudo bem. O experimento\n"
    .string "da transmissão foi um sucesso total.\p"
    .string "Não importa o que aconteça com este\n"
    .string "esconderijo agora.\p"
    .string "Temos planos bem maiores. Logo você\n"
    .string "vai dar valor ao verdadeiro poder da\l"
    .string "Team Rocket.\p"
    .string "Aproveite enquanto pode… Hee hee\n"
    .string "hee...$"

RocketHideout_Text_LanceStepBack:
    .string "Desculpe, {PLAYER}. Vi como você\n"
    .string "estava se saindo bem, então fiquei\l"
    .string "para trás.\p"
    .string "Agora só falta desligar aquele sinal\n"
    .string "de rádio estranho.$"


RocketHideout_B2F_Text_LanceElectrodeFaint:
    .string "É esta máquina que está causando\n"
    .string "todos os problemas.\p"
    .string "Não vejo um interruptor nela…\p"
    .string "Não temos escolha. Precisamos deixar\n"
    .string "todos os Electrode fora de combate.\p"
    .string "Isso deve impedir esta máquina de\n"
    .string "transmitir aquele sinal estranho.\p"
    .string "Não é culpa dos Pokémon, então eu me\n"
    .string "sinto culpado.\p"
    .string "{PLAYER}, vamos dividir o trabalho.$"

RocketHideout_B2F_Text_LanceSide:
    .string "Lance: Deixe este lado comigo.$"

RocketHideout_B2F_Text_LanceElectrodeDone:
    .string "Lance: Aquele sinal estranho\n"
    .string "finalmente parou.\p"
    .string "O Lago deve voltar ao normal.\p"
    .string "Você é um herói! Deixe-me agradecer\n"
    .string "em nome de todos os Pokémon.\p"
    .string "Ah, sim. Você deve ficar com isto.\n"
    .string "Eu encontrei aqui, mas não tenho\l"
    .string "nenhuma necessidade dele.$"

RocketHideout_B2F_Text_LanceWhirlpool:
    .string "Este é o Whirlpool. Ensine a um\n"
    .string "Pokémon para atravessar águas\l"
    .string "selvagens.\p"
    .string "Mas tenha isto em mente.\p"
    .string "Você só pode usá-lo fora de batalha\n"
    .string "com o distintivo do Ginásio\l"
    .string "Mahogany.$"

RocketHideout_B2F_Text_LanceMonMaster:
    .string "{PLAYER}…\p"
    .string "A jornada para se tornar Mestre\n"
    .string "Pokémon é longa e difícil.\p"
    .string "Sabendo disso, você vai continuar?\p"
    .string "…\p"
    .string "Entendo. Não, você tem razão.\p"
    .string "Se você desistisse tão fácil, nunca\n"
    .string "teria perseguido esse sonho para\l"
    .string "início de conversa.\p"
    .string "Mal posso esperar para ver você de\n"
    .string "novo!$"

RocketHideout_B2F_Text_B2FTransmitter:
    .string "É o transmissor de rádio que está\n"
    .string "enviando o sinal sinistro.\p"
    .string "Está funcionando em capacidade\n"
    .string "total.$"

RocketHideout_B2F_Text_B2FDeactivateTransmitter:
    .string "O transmissor de rádio finalmente\n"
    .string "parou sua transmissão maligna.$"


@===========================================================================================================================================

RocketHideout_B2F_EventScript_LanceTriggerLeft::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkRight1
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	goto RocketHideout_B2F_EventScript_Lance

RocketHideout_B2F_EventScript_LanceTriggerRight::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	goto RocketHideout_B2F_EventScript_Lance

RocketHideout_B2F_EventScript_Lance::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceHeals1, MSGBOX_DEFAULT
	closemessage
	special HealPlayerParty
	createfieldmugshot MUGSHOT_LANCE
	msgbox RocketHideout_B2F_Text_LanceHeals2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROCKETHIDEOUT2_LANCE, RocketHideout_B2F_Movement_LanceGoDeeper
	applymovement LOCALID_ROCKETHIDEOUT2_DRAGONITE, RocketHideout_B2F_Movement_DragoniteGoDeeper
	waitmovement LOCALID_ROCKETHIDEOUT2_LANCE
	waitmovement LOCALID_ROCKETHIDEOUT2_DRAGONITE
	setflag FLAG_HIDE_ROCKETHIDEOUT2_LANCE_DRAGONITE
	removeobject LOCALID_ROCKETHIDEOUT2_LANCE
	setvar VAR_MAHOGANY_TOWN_STATE, 6
	removeobject LOCALID_ROCKETHIDEOUT2_DRAGONITE
	release
	end

RocketHideout_B2F_Movement_LanceGoDeeper:
	walk_right
	walk_right
	delay_2
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RocketHideout_B2F_Movement_DragoniteGoDeeper:
	delay_8
	delay_8
	delay_8
	delay_8
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

RocketHideout_B2F_Text_LanceHeals1:
    .string "Lance: Você está bem?\p"
    .string "Seus Pokémon estão feridos e\n"
    .string "cansados.\p"
    .string "Aqui, dê a eles um pouco do meu\n"
    .string "remédio.$"

RocketHideout_B2F_Text_LanceHeals2:
    .string "Lance: {PLAYER}, vamos dar o nosso\n"
    .string "melhor pelos Pokémon.$"

RocketHideout_B2F_Text_GruntM17Seen:
    .string "A porta não abre?\p"
    .string "Ora, claro. Ela tem uma senha que só\n"
    .string "a Team Rocket conhece.$"

RocketHideout_B2F_Text_GruntM17Beaten:
    .string "O quê? Eu perdi?$"

RocketHideout_B2F_Text_GruntM17After:
    .string "Heh, eu sou só um Grunt.\p"
    .string "Não sei a senha. Azar o seu.$"

RocketHideout_B2F_EventScript_Grunt14::
	trainerbattle_single TRAINER_GRUNT_14 RocketHideout_B2F_Text_GruntM17Seen, RocketHideout_B2F_Text_GruntM17Beaten
	msgbox RocketHideout_B2F_Text_GruntM17After, MSGBOX_AUTOCLOSE
	end

RocketHideout_B2F_Text_GruntM18Seen:
    .string "Oh, uma criança? Não gosto muito\n"
    .string "disto, mas tenho que eliminar você.$"

RocketHideout_B2F_Text_GruntM18Beaten:
    .string "Eu sabia que ia perder…$"

RocketHideout_B2F_Text_GruntM18After:
    .string "Eu também fui derrotado na última\n"
    .string "missão por uma criança.\p"
    .string "Quando estávamos sequestrando\n"
    .string "Pokémon, essa criança de cabelo\l"
    .string "vermelho comprido e olhar\n"
    .string "intimidador simplesmente me arrasou…$"

RocketHideout_B2F_EventScript_Grunt15::
	trainerbattle_single TRAINER_GRUNT_15 RocketHideout_B2F_Text_GruntM18Seen, RocketHideout_B2F_Text_GruntM18Beaten
	msgbox RocketHideout_B2F_Text_GruntM18After, MSGBOX_AUTOCLOSE
	end

RocketHideout_B2F_Text_GruntM19Seen:
    .string "Seu pirralho insuportável!$"

RocketHideout_B2F_Text_GruntM19Beaten:
    .string "Grrrr…$"

RocketHideout_B2F_Text_GruntM19After:
    .string "Heh, só o chefe sabe a senha daquela\n"
    .string "porta.\p"
    .string "Onde está o chefe? Quem sabe? Vá\n"
    .string "procurar você mesmo.$"

RocketHideout_B2F_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_16 RocketHideout_B2F_Text_GruntM19Seen, RocketHideout_B2F_Text_GruntM19Beaten
	msgbox RocketHideout_B2F_Text_GruntM19After, MSGBOX_AUTOCLOSE
	end

