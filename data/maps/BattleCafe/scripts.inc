
BattleCafe_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleCafe_OnTransition
	.byte 0

BattleCafe_OnTransition::
	setflag FLAG_HIDE_BATTLE_CAFE_OPPONENT
	setflag FLAG_VISITED_ROUTE50
	end


BattleCafe_Owner::
	lock
	faceplayer
	goto_if_unset FLAG_BATTLE_CAFE_DIANCIE_RECEIVED, BattleCafe_Owner_4
BattleCafe_Owner_1:
	goto BattleCafe_OwnerMenu
	return

BattleCafe_Owner_2:
	goto BattleCafe_GiveDiancie
	goto BattleCafe_Owner_1

BattleCafe_Owner_3:
	checktrainerflag TRAINER_CAFE_DOVES
	goto_if 1, BattleCafe_Owner_8
	goto BattleCafe_Owner_1

BattleCafe_Owner_4:
	checktrainerflag TRAINER_CAFE_ATHENA
	goto_if 1, BattleCafe_Owner_3
	goto BattleCafe_Owner_1

BattleCafe_Owner_7:
	checktrainerflag TRAINER_CAFE_NEM
	goto_if 1, BattleCafe_Owner_12
	goto BattleCafe_Owner_1

BattleCafe_Owner_8:
	checktrainerflag TRAINER_CAFE_ELTON
	goto_if 1, BattleCafe_Owner_7
	goto BattleCafe_Owner_1

BattleCafe_Owner_11:
	checktrainerflag TRAINER_CAFE_DRAC
	goto_if 1, BattleCafe_Owner_16
	goto BattleCafe_Owner_1

BattleCafe_Owner_12:
	checktrainerflag TRAINER_CAFE_BAI
	goto_if 1, BattleCafe_Owner_11
	goto BattleCafe_Owner_1

BattleCafe_Owner_15:
	checktrainerflag TRAINER_CAFE_TYLARIE
	goto_if 1, BattleCafe_Owner_2
	goto BattleCafe_Owner_1

BattleCafe_Owner_16:
	checktrainerflag TRAINER_CAFE_JUNA
	goto_if 1, BattleCafe_Owner_15
	goto BattleCafe_Owner_1


BattleCafe_GiveDiancie::
	goto_if_unset FLAG_BATTLE_CAFE_DIANCIE_READY, BattleCafe_GiveDiancie_2
	msgbox BattleCafe_GiveDiancie_Text_2, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_GiveDiancie_5
BattleCafe_GiveDiancie_4:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_DIANCIE
	bufferspeciesname STR_VAR_1, SPECIES_DIANCIE
	givemon SPECIES_DIANCIE, 70
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq BattleCafe_GiveDiancie_8
BattleCafe_GiveDiancie_7:
	showgivemonpic 10, 3
	call Common_EventScript_GiftMon
	hidemonpic
	clearflag FLAG_BATTLE_CAFE_DIANCIE_READY
	setflag FLAG_BATTLE_CAFE_DIANCIE_RECEIVED
	msgbox BattleCafe_GiveDiancie_Text_4
	goto BattleCafe_OwnerMenu
	return

BattleCafe_GiveDiancie_2:
	msgbox BattleCafe_GiveDiancie_Text_0
	msgbox BattleCafe_GiveDiancie_Text_1
	setflag FLAG_BATTLE_CAFE_DIANCIE_READY
	release
	end

BattleCafe_GiveDiancie_5:
	msgbox BattleCafe_GiveDiancie_Text_3
	goto BattleCafe_OwnerMenu
	goto BattleCafe_GiveDiancie_4

BattleCafe_GiveDiancie_8:
	goto Common_EventScript_NoMoreRoomForPokemon
	goto BattleCafe_GiveDiancie_7


BattleCafe_OwnerMenu::
	goto_if_unset FLAG_CAFE_INTRO_DONE, BattleCafe_OwnerMenu_2
BattleCafe_OwnerMenu_1:
	goto_if_unset FLAG_BATTLE_CAFE_ENDLESS_CHALLENGE_UNLOCKED, BattleCafe_OwnerMenu_6
BattleCafe_OwnerMenu_4:
	goto_if_unset FLAG_BATTLE_CAFE_ENDLESS_RUSH_UNLOCKED, BattleCafe_OwnerMenu_11
BattleCafe_OwnerMenu_9:
	msgbox BattleCafe_OwnerMenu_Text_3
	goto_if_set FLAG_BATTLE_CAFE_ENDLESS_CHALLENGE_UNLOCKED, BattleCafe_OwnerMenu_15
	goto_if_set FLAG_BATTLE_CAFE_ENDLESS_RUSH_UNLOCKED, BattleCafe_OwnerMenu_15
BattleCafe_OwnerMenu_14:
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, BattleCafe_OwnerMenu_Text_4, BattleCafe_OwnerMenu_Text_5, BattleCafe_OwnerMenu_Text_6, BattleCafe_OwnerMenu_Text_7, BattleCafe_OwnerMenu_Text_9, BattleCafe_OwnerMenu_Text_10, BattleCafe_OwnerMenu_Text_11
	switch VAR_RESULT
	case 0, BattleCafe_OwnerMenu_20
	case 1, BattleCafe_OwnerMenu_21
	case 2, BattleCafe_OwnerMenu_22
	case 3, BattleCafe_OwnerMenu_23
	case 4, BattleCafe_OwnerMenu_24
	case 5, BattleCafe_OwnerMenu_25
	goto BattleCafe_Goodbye
	return

BattleCafe_OwnerMenu_2:
	msgbox BattleCafe_OwnerMenu_Text_0
	setflag FLAG_CAFE_INTRO_DONE
	goto BattleCafe_OwnerMenu_1

BattleCafe_OwnerMenu_5:
	msgbox BattleCafe_OwnerMenu_Text_1
	setflag FLAG_BATTLE_CAFE_ENDLESS_CHALLENGE_UNLOCKED
	goto BattleCafe_OwnerMenu_4

BattleCafe_OwnerMenu_6:
	goto_if_set FLAG_DAILY_BATTLE_CAFE_SUPER_CHALLENGE_WON, BattleCafe_OwnerMenu_5
	goto BattleCafe_OwnerMenu_4

BattleCafe_OwnerMenu_10:
	msgbox BattleCafe_OwnerMenu_Text_2
	setflag FLAG_BATTLE_CAFE_ENDLESS_RUSH_UNLOCKED
	goto BattleCafe_OwnerMenu_9

BattleCafe_OwnerMenu_11:
	goto_if_set FLAG_DAILY_BATTLE_CAFE_SUPER_RUSH_WON, BattleCafe_OwnerMenu_10
	goto BattleCafe_OwnerMenu_9

BattleCafe_OwnerMenu_15:
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, BattleCafe_OwnerMenu_Text_4, BattleCafe_OwnerMenu_Text_5, BattleCafe_OwnerMenu_Text_6, BattleCafe_OwnerMenu_Text_7, BattleCafe_OwnerMenu_Text_8, BattleCafe_OwnerMenu_Text_9, BattleCafe_OwnerMenu_Text_10, BattleCafe_OwnerMenu_Text_11
	switch VAR_RESULT
	case 0, BattleCafe_OwnerMenu_28
	case 1, BattleCafe_OwnerMenu_29
	case 2, BattleCafe_OwnerMenu_30
	case 3, BattleCafe_OwnerMenu_31
	case 4, BattleCafe_OwnerMenu_32
	case 5, BattleCafe_OwnerMenu_33
	case 6, BattleCafe_OwnerMenu_34
	goto BattleCafe_Goodbye
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_20:
	goto BattleCafe_AskDailyChallenge
	return

BattleCafe_OwnerMenu_21:
	goto BattleCafe_AskRushMode
	return

BattleCafe_OwnerMenu_22:
	goto BattleCafe_AskSuperChallenge
	return

BattleCafe_OwnerMenu_23:
	goto BattleCafe_AskSuperRush
	return

BattleCafe_OwnerMenu_24:
	goto BattleCafe_RewardMenu
	return

BattleCafe_OwnerMenu_25:
	goto BattleCafe_OptionsMenu
	return

BattleCafe_OwnerMenu_28:
	goto BattleCafe_AskDailyChallenge
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_29:
	goto BattleCafe_AskRushMode
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_30:
	goto BattleCafe_AskSuperChallenge
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_31:
	goto BattleCafe_AskSuperRush
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_32:
	goto BattleCafe_EndlessMenu
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_33:
	goto BattleCafe_RewardMenu
	goto BattleCafe_OwnerMenu_14

BattleCafe_OwnerMenu_34:
	goto BattleCafe_OptionsMenu
	goto BattleCafe_OwnerMenu_14


BattleCafe_OptionsMenu::
	msgbox BattleCafe_OptionsMenu_Text_0
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, BattleCafe_OptionsMenu_Text_1, BattleCafe_OptionsMenu_Text_2, BattleCafe_OptionsMenu_Text_3, BattleCafe_OptionsMenu_Text_4, BattleCafe_OptionsMenu_Text_5
	switch VAR_RESULT
	case 0, BattleCafe_OptionsMenu_2
	case 1, BattleCafe_OptionsMenu_3
	case 2, BattleCafe_OptionsMenu_4
	case 3, BattleCafe_OptionsMenu_5
	goto BattleCafe_OwnerMenu
	return

BattleCafe_OptionsMenu_2:
	goto BattleCafe_ChooseBattleBgm
	return

BattleCafe_OptionsMenu_3:
	goto BattleCafe_ViewHighScores
	return

BattleCafe_OptionsMenu_4:
	goto BattleCafe_ChooseInnates
	return

BattleCafe_OptionsMenu_5:
	goto BattleCafe_ExplainRules
	return


BattleCafe_ChooseBattleBgm::
	call BattleFrontier_EventScript_ChooseBattleBgm
	goto BattleCafe_OwnerMenu
	return


BattleCafe_ViewHighScores::
	closemessage
	special BattleCafe_ShowRecordsWindow
	waitbuttonpress
	special RemoveRecordsWindow
	goto BattleCafe_OwnerMenu
	return


BattleCafe_ChooseInnates::
	call BattleFrontier_EventScript_ChooseInnates
	goto BattleCafe_OptionsMenu
	return


BattleCafe_ExplainRules::
	msgbox BattleCafe_ExplainRules_Text_0
	msgbox BattleCafe_ExplainRules_Text_1
	msgbox BattleCafe_ExplainRules_Text_2
	msgbox BattleCafe_ExplainRules_Text_3
	goto_if_set FLAG_BATTLE_CAFE_ENDLESS_CHALLENGE_UNLOCKED, BattleCafe_ExplainRules_2
	goto_if_set FLAG_BATTLE_CAFE_ENDLESS_RUSH_UNLOCKED, BattleCafe_ExplainRules_2
BattleCafe_ExplainRules_1:
	goto BattleCafe_OwnerMenu
	return

BattleCafe_ExplainRules_2:
	msgbox BattleCafe_ExplainRules_Text_4
	msgbox BattleCafe_ExplainRules_Text_5
	goto BattleCafe_ExplainRules_1


BattleCafe_AskDailyChallenge::
	goto_if_set FLAG_DAILY_BATTLE_CAFE_CHALLENGE_WON, BattleCafe_AskDailyChallenge_2
BattleCafe_AskDailyChallenge_1:
	msgbox BattleCafe_AskDailyChallenge_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_AskDailyChallenge_5
BattleCafe_AskDailyChallenge_4:
	setvar VAR_TEMP_8, BATTLE_CAFE_MODE_DAILY
	goto BattleCafe_BeginChallenge
	return

BattleCafe_AskDailyChallenge_2:
	msgbox BattleCafe_AskDailyChallenge_Text_0
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskDailyChallenge_1

BattleCafe_AskDailyChallenge_5:
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskDailyChallenge_4


BattleCafe_AskRushMode::
	goto_if_set FLAG_DAILY_BATTLE_CAFE_RUSH_WON, BattleCafe_AskRushMode_2
BattleCafe_AskRushMode_1:
	msgbox BattleCafe_AskRushMode_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_AskRushMode_5
BattleCafe_AskRushMode_4:
	setvar VAR_TEMP_8, BATTLE_CAFE_MODE_RUSH
	goto BattleCafe_BeginChallenge
	return

BattleCafe_AskRushMode_2:
	msgbox BattleCafe_AskRushMode_Text_0
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskRushMode_1

BattleCafe_AskRushMode_5:
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskRushMode_4


BattleCafe_AskSuperChallenge::
	goto_if_set FLAG_DAILY_BATTLE_CAFE_SUPER_CHALLENGE_WON, BattleCafe_AskSuperChallenge_2
BattleCafe_AskSuperChallenge_1:
	specialvar VAR_RESULT, CountPartyNonEggMons
	compare VAR_RESULT, PARTY_SIZE
	goto_if_lt BattleCafe_AskSuperChallenge_5
BattleCafe_AskSuperChallenge_4:
	msgbox BattleCafe_AskSuperChallenge_Text_2, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_AskSuperChallenge_8
BattleCafe_AskSuperChallenge_7:
	setvar VAR_TEMP_8, BATTLE_CAFE_MODE_SUPER_CHALLENGE
	goto BattleCafe_BeginChallenge
	return

BattleCafe_AskSuperChallenge_2:
	msgbox BattleCafe_AskSuperChallenge_Text_0
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskSuperChallenge_1

BattleCafe_AskSuperChallenge_5:
	msgbox BattleCafe_AskSuperChallenge_Text_1
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskSuperChallenge_4

BattleCafe_AskSuperChallenge_8:
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskSuperChallenge_7


BattleCafe_AskSuperRush::
	goto_if_set FLAG_DAILY_BATTLE_CAFE_SUPER_RUSH_WON, BattleCafe_AskSuperRush_2
BattleCafe_AskSuperRush_1:
	specialvar VAR_RESULT, CountPartyNonEggMons
	compare VAR_RESULT, PARTY_SIZE
	goto_if_lt BattleCafe_AskSuperRush_5
BattleCafe_AskSuperRush_4:
	msgbox BattleCafe_AskSuperRush_Text_2, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_AskSuperRush_8
BattleCafe_AskSuperRush_7:
	setvar VAR_TEMP_8, BATTLE_CAFE_MODE_SUPER_RUSH
	goto BattleCafe_BeginChallenge
	return

BattleCafe_AskSuperRush_2:
	msgbox BattleCafe_AskSuperRush_Text_0
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskSuperRush_1

BattleCafe_AskSuperRush_5:
	msgbox BattleCafe_AskSuperRush_Text_1
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskSuperRush_4

BattleCafe_AskSuperRush_8:
	goto BattleCafe_OwnerMenu
	goto BattleCafe_AskSuperRush_7


BattleCafe_EndlessMenu::
	msgbox BattleCafe_EndlessMenu_Text_0
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, BattleCafe_EndlessMenu_Text_1, BattleCafe_EndlessMenu_Text_2, BattleCafe_EndlessMenu_Text_3, BattleCafe_OptionsMenu_Text_5
	switch VAR_RESULT
	case 0, BattleCafe_EndlessMenu_2
	case 1, BattleCafe_EndlessMenu_3
	case 2, BattleCafe_EndlessMenu_4
	goto BattleCafe_OwnerMenu
	return

BattleCafe_EndlessMenu_2:
	goto BattleCafe_AskEndlessChallenge
	return

BattleCafe_EndlessMenu_3:
	goto BattleCafe_AskEndlessRush
	return

BattleCafe_EndlessMenu_4:
	goto BattleCafe_ExplainEndlessRules
	return


BattleCafe_ExplainEndlessRules::
	msgbox BattleCafe_ExplainEndlessRules_Text_0
	msgbox BattleCafe_ExplainEndlessRules_Text_1
	msgbox BattleCafe_ExplainEndlessRules_Text_2
	goto BattleCafe_EndlessMenu
	return


BattleCafe_AskEndlessChallenge::
	goto_if_unset FLAG_BATTLE_CAFE_ENDLESS_CHALLENGE_UNLOCKED, BattleCafe_AskEndlessChallenge_2
BattleCafe_AskEndlessChallenge_1:
	specialvar VAR_RESULT, CountPartyNonEggMons
	compare VAR_RESULT, PARTY_SIZE
	goto_if_lt BattleCafe_AskEndlessChallenge_5
BattleCafe_AskEndlessChallenge_4:
	msgbox BattleCafe_AskEndlessChallenge_Text_2, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_AskEndlessChallenge_8
BattleCafe_AskEndlessChallenge_7:
	setvar VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_CHALLENGE
	goto BattleCafe_BeginChallenge
	return

BattleCafe_AskEndlessChallenge_2:
	msgbox BattleCafe_AskEndlessChallenge_Text_0
	goto BattleCafe_EndlessMenu
	goto BattleCafe_AskEndlessChallenge_1

BattleCafe_AskEndlessChallenge_5:
	msgbox BattleCafe_AskEndlessChallenge_Text_1
	goto BattleCafe_EndlessMenu
	goto BattleCafe_AskEndlessChallenge_4

BattleCafe_AskEndlessChallenge_8:
	goto BattleCafe_EndlessMenu
	goto BattleCafe_AskEndlessChallenge_7


BattleCafe_AskEndlessRush::
	goto_if_unset FLAG_BATTLE_CAFE_ENDLESS_RUSH_UNLOCKED, BattleCafe_AskEndlessRush_2
BattleCafe_AskEndlessRush_1:
	specialvar VAR_RESULT, CountPartyNonEggMons
	compare VAR_RESULT, PARTY_SIZE
	goto_if_lt BattleCafe_AskEndlessRush_5
BattleCafe_AskEndlessRush_4:
	msgbox BattleCafe_AskEndlessRush_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_AskEndlessRush_8
BattleCafe_AskEndlessRush_7:
	setvar VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_RUSH
	goto BattleCafe_BeginChallenge
	return

BattleCafe_AskEndlessRush_2:
	msgbox BattleCafe_AskEndlessRush_Text_0
	goto BattleCafe_EndlessMenu
	goto BattleCafe_AskEndlessRush_1

BattleCafe_AskEndlessRush_5:
	msgbox BattleCafe_AskEndlessChallenge_Text_1
	goto BattleCafe_EndlessMenu
	goto BattleCafe_AskEndlessRush_4

BattleCafe_AskEndlessRush_8:
	goto BattleCafe_EndlessMenu
	goto BattleCafe_AskEndlessRush_7


BattleCafe_BeginChallenge::
	closemessage
	hidefollower
	special HealPlayerParty
	special BattleCafe_InitChallenge
	moveobjecttocoords LOCALID_PLAYER, 6, 13, DIR_EAST
	waitmovement 0
	setvar VAR_TEMP_9, 0
	setvar VAR_TEMP_C, 0
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_CHALLENGE
	goto_if_eq BattleCafe_BeginChallenge_2
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_RUSH
	goto_if_eq BattleCafe_BeginChallenge_2
	msgbox BattleCafe_BeginChallenge_Text_1
BattleCafe_BeginChallenge_1:
	closemessage
	goto BattleCafe_ChallengeNextRound
	return

BattleCafe_BeginChallenge_2:
	msgbox BattleCafe_BeginChallenge_Text_0
	goto BattleCafe_BeginChallenge_1


BattleCafe_ChallengeNextRound::
	call BattleCafe_RunRound
	compare VAR_RESULT, TRUE
	goto_if_ne BattleCafe_ChallengeNextRound_2
BattleCafe_ChallengeNextRound_1:
	special BattleCafe_AdvanceWinCount
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_CHALLENGE
	goto_if_eq BattleCafe_ChallengeNextRound_5
BattleCafe_ChallengeNextRound_4:
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_RUSH
	goto_if_eq BattleCafe_ChallengeNextRound_8
BattleCafe_ChallengeNextRound_7:
	compare VAR_TEMP_9, 3
	goto_if_ge BattleCafe_ChallengeNextRound_14
BattleCafe_ChallengeNextRound_13:
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_DAILY
	goto_if_eq BattleCafe_ChallengeNextRound_21
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_SUPER_CHALLENGE
	goto_if_eq BattleCafe_ChallengeNextRound_27
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_SUPER_RUSH
	goto_if_eq BattleCafe_ChallengeNextRound_30
	msgbox BattleCafe_ChallengeNextRound_Text_6
BattleCafe_ChallengeNextRound_20:
	closemessage
	goto BattleCafe_ChallengeNextRound
	return

BattleCafe_ChallengeNextRound_2:
	goto BattleCafe_ChallengeLost
	goto BattleCafe_ChallengeNextRound_1

BattleCafe_ChallengeNextRound_5:
	setvar VAR_0x8004, 1
	special BattleCafe_AwardPoints
	copyvar VAR_TEMP_B, VAR_RESULT
	special HealPlayerParty
	playse SE_SHOP
	waitse
	buffernumberstring STR_VAR_1, VAR_TEMP_9
	buffernumberstring STR_VAR_2, VAR_TEMP_B
	msgbox BattleCafe_ChallengeNextRound_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChallengeNextRound_11
BattleCafe_ChallengeNextRound_10:
	closemessage
	goto BattleCafe_ChallengeNextRound
	goto BattleCafe_ChallengeNextRound_4

BattleCafe_ChallengeNextRound_8:
	setvar VAR_0x8004, 2
	special BattleCafe_AwardPoints
	copyvar VAR_TEMP_B, VAR_RESULT
	addvar VAR_TEMP_C, 1
	playse SE_SHOP
	waitse
	buffernumberstring STR_VAR_1, VAR_TEMP_9
	buffernumberstring STR_VAR_2, VAR_TEMP_B
	compare VAR_TEMP_C, 3
	goto_if_ge BattleCafe_ChallengeNextRound_17
	msgbox BattleCafe_ChallengeNextRound_Text_2, MSGBOX_YESNO
BattleCafe_ChallengeNextRound_16:
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChallengeNextRound_25
BattleCafe_ChallengeNextRound_24:
	closemessage
	goto BattleCafe_ChallengeNextRound
	goto BattleCafe_ChallengeNextRound_7

BattleCafe_ChallengeNextRound_11:
	goto BattleCafe_EndlessRetired
	goto BattleCafe_ChallengeNextRound_10

BattleCafe_ChallengeNextRound_14:
	goto BattleCafe_ChallengeWon
	goto BattleCafe_ChallengeNextRound_13

BattleCafe_ChallengeNextRound_17:
	setvar VAR_TEMP_C, 0
	special HealPlayerParty
	playse SE_USE_ITEM
	msgbox BattleCafe_ChallengeNextRound_Text_1, MSGBOX_YESNO
	goto BattleCafe_ChallengeNextRound_16

BattleCafe_ChallengeNextRound_21:
	special HealPlayerParty
	playse SE_USE_ITEM
	msgbox BattleCafe_ChallengeNextRound_Text_3
	goto BattleCafe_ChallengeNextRound_20

BattleCafe_ChallengeNextRound_25:
	goto BattleCafe_EndlessRetired
	goto BattleCafe_ChallengeNextRound_24

BattleCafe_ChallengeNextRound_27:
	special HealPlayerParty
	playse SE_USE_ITEM
	msgbox BattleCafe_ChallengeNextRound_Text_4
	goto BattleCafe_ChallengeNextRound_20

BattleCafe_ChallengeNextRound_30:
	msgbox BattleCafe_ChallengeNextRound_Text_5
	goto BattleCafe_ChallengeNextRound_20


BattleCafe_EndlessRetired::
	closemessage
	special BattleCafe_EndChallenge
	special HealPlayerParty
	moveobjecttocoords LOCALID_PLAYER, 6, 24, DIR_NORTH
	waitmovement 0
	turnobject LOCALID_CAFE_OWNER, DIR_SOUTH
	buffernumberstring STR_VAR_1, VAR_TEMP_9
	msgbox BattleCafe_EndlessRetired_Text_0
	goto BattleCafe_OwnerMenu
	return


BattleCafe_RunRound::
	copyvar VAR_0x8004, VAR_TEMP_9
	special BattleCafe_SelectOpponent
	setobjectxy LOCALID_BATTLE_CAFE_OPPONENT, 14, 17
	addobject LOCALID_BATTLE_CAFE_OPPONENT
	moveobjecttocoords LOCALID_BATTLE_CAFE_OPPONENT, 10, 13, DIR_WEST
	waitmovement 0
	tower_getopponentintro FRONTIER_BEFORE_TEXT
	msgbox gStringVar4
	closemessage
	dofacilitytrainerbattle FACILITY_BATTLE_CAFE
	waitstate
	frontier_get FRONTIER_DATA_BATTLE_OUTCOME
	copyvar VAR_TEMP_A, VAR_RESULT
	moveobjecttocoords LOCALID_BATTLE_CAFE_OPPONENT, 14, 17, DIR_EAST
	waitmovement 0
	removeobject LOCALID_BATTLE_CAFE_OPPONENT
	compare VAR_TEMP_A, B_OUTCOME_WON
	goto_if_eq BattleCafe_RunRound_2
	setvar VAR_RESULT, FALSE
BattleCafe_RunRound_1:
	return

BattleCafe_RunRound_2:
	setvar VAR_RESULT, TRUE
	goto BattleCafe_RunRound_1


BattleCafe_ChallengeLost::
	special BattleCafe_EndChallenge
	special HealPlayerParty
	moveobjecttocoords LOCALID_PLAYER, 6, 24, DIR_NORTH
	waitmovement 0
	turnobject LOCALID_CAFE_OWNER, DIR_SOUTH
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_CHALLENGE
	goto_if_eq BattleCafe_ChallengeLost_2
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_ENDLESS_RUSH
	goto_if_eq BattleCafe_ChallengeLost_2
	msgbox BattleCafe_ChallengeLost_Text_1
BattleCafe_ChallengeLost_1:
	goto BattleCafe_OwnerMenu
	return

BattleCafe_ChallengeLost_2:
	buffernumberstring STR_VAR_1, VAR_TEMP_9
	msgbox BattleCafe_ChallengeLost_Text_0
	goto BattleCafe_ChallengeLost_1


BattleCafe_ChallengeWon::
	special BattleCafe_EndChallenge
	special HealPlayerParty
	moveobjecttocoords LOCALID_PLAYER, 6, 24, DIR_NORTH
	waitmovement 0
	turnobject LOCALID_CAFE_OWNER, DIR_SOUTH
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_DAILY
	goto_if_eq BattleCafe_ChallengeWon_2
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_RUSH
	goto_if_eq BattleCafe_ChallengeWon_5
	compare VAR_TEMP_8, BATTLE_CAFE_MODE_SUPER_CHALLENGE
	goto_if_eq BattleCafe_ChallengeWon_8
	setflag FLAG_DAILY_BATTLE_CAFE_SUPER_RUSH_WON
	setvar VAR_0x8004, 10
	special BattleCafe_AwardPoints
	copyvar VAR_TEMP_B, VAR_RESULT
	buffernumberstring STR_VAR_1, VAR_TEMP_B
	msgbox BattleCafe_ChallengeWon_Text_3
BattleCafe_ChallengeWon_1:
	special BattleCafe_UnlockClearAchievement
	playse SE_SHOP
	waitse
	goto BattleCafe_OwnerMenu
	return

BattleCafe_ChallengeWon_2:
	setflag FLAG_DAILY_BATTLE_CAFE_CHALLENGE_WON
	setvar VAR_0x8004, 3
	special BattleCafe_AwardPoints
	copyvar VAR_TEMP_B, VAR_RESULT
	buffernumberstring STR_VAR_1, VAR_TEMP_B
	msgbox BattleCafe_ChallengeWon_Text_0
	goto BattleCafe_ChallengeWon_1

BattleCafe_ChallengeWon_5:
	setflag FLAG_DAILY_BATTLE_CAFE_RUSH_WON
	setvar VAR_0x8004, 5
	special BattleCafe_AwardPoints
	copyvar VAR_TEMP_B, VAR_RESULT
	buffernumberstring STR_VAR_1, VAR_TEMP_B
	msgbox BattleCafe_ChallengeWon_Text_1
	goto BattleCafe_ChallengeWon_1

BattleCafe_ChallengeWon_8:
	setflag FLAG_DAILY_BATTLE_CAFE_SUPER_CHALLENGE_WON
	setvar VAR_0x8004, 5
	special BattleCafe_AwardPoints
	copyvar VAR_TEMP_B, VAR_RESULT
	buffernumberstring STR_VAR_1, VAR_TEMP_B
	msgbox BattleCafe_ChallengeWon_Text_2
	goto BattleCafe_ChallengeWon_1


BattleCafe_RewardMenu::
	buffernumberstring STR_VAR_1, VAR_BATTLE_CAFE_POINTS
	msgbox BattleCafe_RewardMenu_Text_0
	special BattleCafe_GetParadoxRewardEligibility
	copyvar VAR_TEMP_C, VAR_RESULT
	dynmultipush BattleCafe_RewardMenu_Text_1, 10
	dynmultipush BattleCafe_RewardMenu_Text_2, 11
	dynmultipush BattleCafe_RewardMenu_Text_3, 12
	dynmultipush BattleCafe_RewardMenu_Text_4, 7
	dynmultipush BattleCafe_RewardMenu_Text_5, 8
	dynmultipush BattleCafe_RewardMenu_Text_6, 9
	dynmultipush BattleCafe_RewardMenu_Text_7, 0
	dynmultipush BattleCafe_RewardMenu_Text_8, 1
	dynmultipush BattleCafe_RewardMenu_Text_9, 2
	dynmultipush BattleCafe_RewardMenu_Text_10, 3
	dynmultipush BattleCafe_RewardMenu_Text_11, 4
	dynmultipush BattleCafe_RewardMenu_Text_12, 5
	dynmultipush BattleCafe_RewardMenu_Text_13, 6
	dynmultipush BattleCafe_RewardMenu_Text_14, 16
	dynmultipush BattleCafe_RewardMenu_Text_15, 17
	dynmultipush BattleCafe_RewardMenu_Text_16, 18
	dynmultipush BattleCafe_RewardMenu_Text_17, 19
	compare VAR_TEMP_C, BATTLE_CAFE_PARADOX_REWARD_MIRAIDON
	goto_if_eq BattleCafe_RewardMenu_2
	compare VAR_TEMP_C, BATTLE_CAFE_PARADOX_REWARD_MIRAIDON + BATTLE_CAFE_PARADOX_REWARD_KORAIDON
	goto_if_eq BattleCafe_RewardMenu_2
BattleCafe_RewardMenu_1:
	compare VAR_TEMP_C, BATTLE_CAFE_PARADOX_REWARD_KORAIDON
	goto_if_eq BattleCafe_RewardMenu_7
	compare VAR_TEMP_C, BATTLE_CAFE_PARADOX_REWARD_MIRAIDON + BATTLE_CAFE_PARADOX_REWARD_KORAIDON
	goto_if_eq BattleCafe_RewardMenu_7
BattleCafe_RewardMenu_6:
	dynmultipush BattleCafe_OptionsMenu_Text_5, 15
	dynmultistack 0, 0, FALSE, 6, FALSE, 10, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, BattleCafe_RewardMenu_12
	case 1, BattleCafe_RewardMenu_13
	case 2, BattleCafe_RewardMenu_14
	case 3, BattleCafe_RewardMenu_15
	case 4, BattleCafe_RewardMenu_16
	case 5, BattleCafe_RewardMenu_17
	case 6, BattleCafe_RewardMenu_18
	case 7, BattleCafe_RewardMenu_19
	case 8, BattleCafe_RewardMenu_20
	case 9, BattleCafe_RewardMenu_21
	case 10, BattleCafe_RewardMenu_22
	case 11, BattleCafe_RewardMenu_23
	case 12, BattleCafe_RewardMenu_24
	case 13, BattleCafe_RewardMenu_25
	case 14, BattleCafe_RewardMenu_26
	case 16, BattleCafe_RewardMenu_27
	case 17, BattleCafe_RewardMenu_28
	case 18, BattleCafe_RewardMenu_29
	case 19, BattleCafe_RewardMenu_30
	goto BattleCafe_OwnerMenu
	return

BattleCafe_RewardMenu_2:
	dynmultipush BattleCafe_RewardMenu_Text_18, 13
	goto BattleCafe_RewardMenu_1

BattleCafe_RewardMenu_7:
	dynmultipush BattleCafe_RewardMenu_Text_19, 14
	goto BattleCafe_RewardMenu_6

BattleCafe_RewardMenu_12:
	goto BattleCafe_ChooseArticuno
	return

BattleCafe_RewardMenu_13:
	goto BattleCafe_ChooseZapdos
	return

BattleCafe_RewardMenu_14:
	goto BattleCafe_ChooseMoltres
	return

BattleCafe_RewardMenu_15:
	goto BattleCafe_ChooseTornadus
	return

BattleCafe_RewardMenu_16:
	goto BattleCafe_ChooseThundurus
	return

BattleCafe_RewardMenu_17:
	goto BattleCafe_ChooseLandorus
	return

BattleCafe_RewardMenu_18:
	goto BattleCafe_ChooseEnamorus
	return

BattleCafe_RewardMenu_19:
	goto BattleCafe_ChooseShinyGenome
	return

BattleCafe_RewardMenu_20:
	goto BattleCafe_ChooseGoldBottleCaps
	return

BattleCafe_RewardMenu_21:
	goto BattleCafe_ChooseMoney
	return

BattleCafe_RewardMenu_22:
	goto BattleCafe_ChooseVitaminSetAtk
	return

BattleCafe_RewardMenu_23:
	goto BattleCafe_ChooseVitaminSetDef
	return

BattleCafe_RewardMenu_24:
	goto BattleCafe_ChooseVitaminSetSpe
	return

BattleCafe_RewardMenu_25:
	goto BattleCafe_ChooseMiraidon
	return

BattleCafe_RewardMenu_26:
	goto BattleCafe_ChooseKoraidon
	return

BattleCafe_RewardMenu_27:
	goto BattleCafe_ChooseTapuKoko
	return

BattleCafe_RewardMenu_28:
	goto BattleCafe_ChooseTapuLele
	return

BattleCafe_RewardMenu_29:
	goto BattleCafe_ChooseTapuBulu
	return

BattleCafe_RewardMenu_30:
	goto BattleCafe_ChooseTapuFini
	return


BattleCafe_ChooseArticuno::
	goto_if_set FLAG_BATTLE_CAFE_ARTICUNO_RECEIVED, BattleCafe_ChooseArticuno_2
BattleCafe_ChooseArticuno_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ARTICUNO_GALAR
	setvar VAR_TEMP_B, 0
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseArticuno_2:
	msgbox BattleCafe_ChooseArticuno_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseArticuno_1


BattleCafe_ChooseZapdos::
	goto_if_set FLAG_BATTLE_CAFE_ZAPDOS_RECEIVED, BattleCafe_ChooseZapdos_2
BattleCafe_ChooseZapdos_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ZAPDOS_GALAR
	setvar VAR_TEMP_B, 1
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseZapdos_2:
	msgbox BattleCafe_ChooseZapdos_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseZapdos_1


BattleCafe_ChooseMoltres::
	goto_if_set FLAG_BATTLE_CAFE_MOLTRES_RECEIVED, BattleCafe_ChooseMoltres_2
BattleCafe_ChooseMoltres_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_MOLTRES_GALAR
	setvar VAR_TEMP_B, 2
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseMoltres_2:
	msgbox BattleCafe_ChooseMoltres_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseMoltres_1


BattleCafe_ChooseTornadus::
	goto_if_set FLAG_BATTLE_CAFE_TORNADUS_RECEIVED, BattleCafe_ChooseTornadus_2
BattleCafe_ChooseTornadus_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TORNADUS
	setvar VAR_TEMP_B, 3
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseTornadus_2:
	msgbox BattleCafe_ChooseTornadus_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseTornadus_1


BattleCafe_ChooseThundurus::
	goto_if_set FLAG_BATTLE_CAFE_THUNDURUS_RECEIVED, BattleCafe_ChooseThundurus_2
BattleCafe_ChooseThundurus_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_THUNDURUS
	setvar VAR_TEMP_B, 4
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseThundurus_2:
	msgbox BattleCafe_ChooseThundurus_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseThundurus_1


BattleCafe_ChooseLandorus::
	goto_if_set FLAG_BATTLE_CAFE_LANDORUS_RECEIVED, BattleCafe_ChooseLandorus_2
BattleCafe_ChooseLandorus_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_LANDORUS
	setvar VAR_TEMP_B, 5
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseLandorus_2:
	msgbox BattleCafe_ChooseLandorus_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseLandorus_1


BattleCafe_ChooseEnamorus::
	goto_if_set FLAG_BATTLE_CAFE_ENAMORUS_RECEIVED, BattleCafe_ChooseEnamorus_2
BattleCafe_ChooseEnamorus_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ENAMORUS
	setvar VAR_TEMP_B, 6
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseEnamorus_2:
	msgbox BattleCafe_ChooseEnamorus_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseEnamorus_1


BattleCafe_ChooseTapuKoko::
	goto_if_set FLAG_BATTLE_CAFE_TAPU_KOKO_RECEIVED, BattleCafe_ChooseTapuKoko_2
BattleCafe_ChooseTapuKoko_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TAPU_KOKO
	setvar VAR_TEMP_B, 7
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseTapuKoko_2:
	msgbox BattleCafe_ChooseTapuKoko_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseTapuKoko_1


BattleCafe_ChooseTapuLele::
	goto_if_set FLAG_BATTLE_CAFE_TAPU_LELE_RECEIVED, BattleCafe_ChooseTapuLele_2
BattleCafe_ChooseTapuLele_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TAPU_LELE
	setvar VAR_TEMP_B, 8
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseTapuLele_2:
	msgbox BattleCafe_ChooseTapuLele_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseTapuLele_1


BattleCafe_ChooseTapuBulu::
	goto_if_set FLAG_BATTLE_CAFE_TAPU_BULU_RECEIVED, BattleCafe_ChooseTapuBulu_2
BattleCafe_ChooseTapuBulu_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TAPU_BULU
	setvar VAR_TEMP_B, 9
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseTapuBulu_2:
	msgbox BattleCafe_ChooseTapuBulu_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseTapuBulu_1


BattleCafe_ChooseTapuFini::
	goto_if_set FLAG_BATTLE_CAFE_TAPU_FINI_RECEIVED, BattleCafe_ChooseTapuFini_2
BattleCafe_ChooseTapuFini_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TAPU_FINI
	setvar VAR_TEMP_B, 10
	goto BattleCafe_ConfirmRewardMon
	return

BattleCafe_ChooseTapuFini_2:
	msgbox BattleCafe_ChooseTapuFini_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseTapuFini_1


BattleCafe_ConfirmRewardMon::
	compare VAR_BATTLE_CAFE_POINTS, 5
	goto_if_lt BattleCafe_ConfirmRewardMon_2
BattleCafe_ConfirmRewardMon_1:
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	msgbox BattleCafe_ConfirmRewardMon_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ConfirmRewardMon_5
BattleCafe_ConfirmRewardMon_4:
	compare VAR_TEMP_B, 3
	goto_if_ge BattleCafe_ConfirmRewardMon_10
BattleCafe_ConfirmRewardMon_7:
	givemon VAR_TEMP_TRANSFERRED_SPECIES, 70
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq BattleCafe_ConfirmRewardMon_15
BattleCafe_ConfirmRewardMon_14:
	showgivemonpic 10, 3
	call Common_EventScript_GiftMon
	hidemonpic
	subvar VAR_BATTLE_CAFE_POINTS, 5
	switch VAR_TEMP_B
	case 0, BattleCafe_ConfirmRewardMon_21
	case 1, BattleCafe_ConfirmRewardMon_22
	case 2, BattleCafe_ConfirmRewardMon_23
	case 3, BattleCafe_ConfirmRewardMon_24
	case 4, BattleCafe_ConfirmRewardMon_25
	case 5, BattleCafe_ConfirmRewardMon_26
	case 6, BattleCafe_ConfirmRewardMon_27
	case 7, BattleCafe_ConfirmRewardMon_28
	case 8, BattleCafe_ConfirmRewardMon_29
	case 9, BattleCafe_ConfirmRewardMon_30
	case 10, BattleCafe_ConfirmRewardMon_31
BattleCafe_ConfirmRewardMon_19:
	special Achievement_CheckAll
	compare VAR_TEMP_B, 3
	goto_if_ge BattleCafe_ConfirmRewardMon_34
BattleCafe_ConfirmRewardMon_32:
	msgbox BattleCafe_ConfirmRewardMon_Text_2
	goto BattleCafe_RewardMenu
	return

BattleCafe_ConfirmRewardMon_2:
	goto BattleCafe_NotEnoughPoints
	goto BattleCafe_ConfirmRewardMon_1

BattleCafe_ConfirmRewardMon_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ConfirmRewardMon_4

BattleCafe_ConfirmRewardMon_8:
	checkitemspace ITEM_REVEAL_GLASS, 1
	compare VAR_RESULT, FALSE
	goto_if_eq BattleCafe_ConfirmRewardMon_17
	goto BattleCafe_ConfirmRewardMon_7

BattleCafe_ConfirmRewardMon_9:
	checkitem ITEM_REVEAL_GLASS
	compare VAR_RESULT, FALSE
	goto_if_eq BattleCafe_ConfirmRewardMon_8
	goto BattleCafe_ConfirmRewardMon_7

BattleCafe_ConfirmRewardMon_10:
	compare VAR_TEMP_B, 6
	goto_if_le BattleCafe_ConfirmRewardMon_9
	goto BattleCafe_ConfirmRewardMon_7

BattleCafe_ConfirmRewardMon_15:
	goto Common_EventScript_NoMoreRoomForPokemon
	goto BattleCafe_ConfirmRewardMon_14

BattleCafe_ConfirmRewardMon_17:
	goto BattleCafe_NotEnoughBagSpace
	goto BattleCafe_ConfirmRewardMon_7

BattleCafe_ConfirmRewardMon_21:
	setflag FLAG_BATTLE_CAFE_ARTICUNO_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_22:
	setflag FLAG_BATTLE_CAFE_ZAPDOS_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_23:
	setflag FLAG_BATTLE_CAFE_MOLTRES_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_24:
	setflag FLAG_BATTLE_CAFE_TORNADUS_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_25:
	setflag FLAG_BATTLE_CAFE_THUNDURUS_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_26:
	setflag FLAG_BATTLE_CAFE_LANDORUS_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_27:
	setflag FLAG_BATTLE_CAFE_ENAMORUS_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_28:
	setflag FLAG_BATTLE_CAFE_TAPU_KOKO_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_29:
	setflag FLAG_BATTLE_CAFE_TAPU_LELE_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_30:
	setflag FLAG_BATTLE_CAFE_TAPU_BULU_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_31:
	setflag FLAG_BATTLE_CAFE_TAPU_FINI_RECEIVED
	goto BattleCafe_ConfirmRewardMon_19

BattleCafe_ConfirmRewardMon_33:
	checkitem ITEM_REVEAL_GLASS
	compare VAR_RESULT, FALSE
	goto_if_eq BattleCafe_ConfirmRewardMon_37
	goto BattleCafe_ConfirmRewardMon_32

BattleCafe_ConfirmRewardMon_34:
	compare VAR_TEMP_B, 6
	goto_if_le BattleCafe_ConfirmRewardMon_33
	goto BattleCafe_ConfirmRewardMon_32

BattleCafe_ConfirmRewardMon_37:
	msgbox BattleCafe_ConfirmRewardMon_Text_1
	giveitem ITEM_REVEAL_GLASS
	goto BattleCafe_ConfirmRewardMon_32


BattleCafe_ChooseMiraidon::
	goto_if_set FLAG_BATTLE_CAFE_MIRAIDON_RECEIVED, BattleCafe_ChooseMiraidon_2
BattleCafe_ChooseMiraidon_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_MIRAIDON
	setvar VAR_TEMP_B, 0
	goto BattleCafe_ConfirmParadoxLegend
	return

BattleCafe_ChooseMiraidon_2:
	msgbox BattleCafe_ChooseMiraidon_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseMiraidon_1


BattleCafe_ChooseKoraidon::
	goto_if_set FLAG_BATTLE_CAFE_KORAIDON_RECEIVED, BattleCafe_ChooseKoraidon_2
BattleCafe_ChooseKoraidon_1:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_KORAIDON
	setvar VAR_TEMP_B, 1
	goto BattleCafe_ConfirmParadoxLegend
	return

BattleCafe_ChooseKoraidon_2:
	msgbox BattleCafe_ChooseKoraidon_Text_0
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseKoraidon_1


BattleCafe_ConfirmParadoxLegend::
	compare VAR_BATTLE_CAFE_POINTS, 25
	goto_if_lt BattleCafe_ConfirmParadoxLegend_2
BattleCafe_ConfirmParadoxLegend_1:
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	msgbox BattleCafe_ConfirmParadoxLegend_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ConfirmParadoxLegend_5
BattleCafe_ConfirmParadoxLegend_4:
	givemon VAR_TEMP_TRANSFERRED_SPECIES, 70
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq BattleCafe_ConfirmParadoxLegend_8
BattleCafe_ConfirmParadoxLegend_7:
	showgivemonpic 10, 3
	call Common_EventScript_GiftMon
	hidemonpic
	subvar VAR_BATTLE_CAFE_POINTS, 25
	switch VAR_TEMP_B
	case 0, BattleCafe_ConfirmParadoxLegend_12
	case 1, BattleCafe_ConfirmParadoxLegend_13
BattleCafe_ConfirmParadoxLegend_10:
	special Achievement_CheckAll
	msgbox BattleCafe_ConfirmParadoxLegend_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ConfirmParadoxLegend_2:
	goto BattleCafe_NotEnoughLegendPoints
	goto BattleCafe_ConfirmParadoxLegend_1

BattleCafe_ConfirmParadoxLegend_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ConfirmParadoxLegend_4

BattleCafe_ConfirmParadoxLegend_8:
	goto Common_EventScript_NoMoreRoomForPokemon
	goto BattleCafe_ConfirmParadoxLegend_7

BattleCafe_ConfirmParadoxLegend_12:
	setflag FLAG_BATTLE_CAFE_MIRAIDON_RECEIVED
	goto BattleCafe_ConfirmParadoxLegend_10

BattleCafe_ConfirmParadoxLegend_13:
	setflag FLAG_BATTLE_CAFE_KORAIDON_RECEIVED
	goto BattleCafe_ConfirmParadoxLegend_10


BattleCafe_ChooseShinyGenome::
	compare VAR_BATTLE_CAFE_POINTS, 4
	goto_if_lt BattleCafe_ChooseShinyGenome_2
BattleCafe_ChooseShinyGenome_1:
	msgbox BattleCafe_ChooseShinyGenome_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChooseShinyGenome_5
BattleCafe_ChooseShinyGenome_4:
	checkitemspace ITEM_SHIN_GENOME, 1
	compare VAR_RESULT, FALSE
	goto_if_eq BattleCafe_ChooseShinyGenome_8
BattleCafe_ChooseShinyGenome_7:
	giveitem ITEM_SHIN_GENOME
	compare VAR_RESULT, TRUE
	goto_if_ne BattleCafe_ChooseShinyGenome_11
BattleCafe_ChooseShinyGenome_10:
	subvar VAR_BATTLE_CAFE_POINTS, 4
	msgbox BattleCafe_ChooseShinyGenome_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ChooseShinyGenome_2:
	goto BattleCafe_NotEnoughFourPoints
	goto BattleCafe_ChooseShinyGenome_1

BattleCafe_ChooseShinyGenome_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseShinyGenome_4

BattleCafe_ChooseShinyGenome_8:
	goto BattleCafe_NotEnoughBagSpace
	goto BattleCafe_ChooseShinyGenome_7

BattleCafe_ChooseShinyGenome_11:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseShinyGenome_10


BattleCafe_ChooseGoldBottleCaps::
	compare VAR_BATTLE_CAFE_POINTS, 5
	goto_if_lt BattleCafe_ChooseGoldBottleCaps_2
BattleCafe_ChooseGoldBottleCaps_1:
	msgbox BattleCafe_ChooseGoldBottleCaps_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChooseGoldBottleCaps_5
BattleCafe_ChooseGoldBottleCaps_4:
	checkitemspace ITEM_GOLD_BOTTLE_CAP, 2
	compare VAR_RESULT, FALSE
	goto_if_eq BattleCafe_ChooseGoldBottleCaps_8
BattleCafe_ChooseGoldBottleCaps_7:
	giveitem ITEM_GOLD_BOTTLE_CAP, 2
	compare VAR_RESULT, TRUE
	goto_if_ne BattleCafe_ChooseGoldBottleCaps_11
BattleCafe_ChooseGoldBottleCaps_10:
	subvar VAR_BATTLE_CAFE_POINTS, 5
	msgbox BattleCafe_ChooseGoldBottleCaps_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ChooseGoldBottleCaps_2:
	goto BattleCafe_NotEnoughPoints
	goto BattleCafe_ChooseGoldBottleCaps_1

BattleCafe_ChooseGoldBottleCaps_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseGoldBottleCaps_4

BattleCafe_ChooseGoldBottleCaps_8:
	goto BattleCafe_NotEnoughBagSpace
	goto BattleCafe_ChooseGoldBottleCaps_7

BattleCafe_ChooseGoldBottleCaps_11:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseGoldBottleCaps_10


BattleCafe_ChooseMoney::
	compare VAR_BATTLE_CAFE_POINTS, 5
	goto_if_lt BattleCafe_ChooseMoney_2
BattleCafe_ChooseMoney_1:
	msgbox BattleCafe_ChooseMoney_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChooseMoney_5
BattleCafe_ChooseMoney_4:
	subvar VAR_BATTLE_CAFE_POINTS, 5
	showmoneybox 0, 0
	addmoney 250000
	updatemoneybox 0
	playse SE_SHOP
	waitse
	hidemoneybox
	msgbox BattleCafe_ChooseMoney_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ChooseMoney_2:
	goto BattleCafe_NotEnoughPoints
	goto BattleCafe_ChooseMoney_1

BattleCafe_ChooseMoney_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseMoney_4


BattleCafe_ChooseVitaminSetAtk::
	compare VAR_BATTLE_CAFE_POINTS, 4
	goto_if_lt BattleCafe_ChooseVitaminSetAtk_2
BattleCafe_ChooseVitaminSetAtk_1:
	msgbox BattleCafe_ChooseVitaminSetAtk_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChooseVitaminSetAtk_5
BattleCafe_ChooseVitaminSetAtk_4:
	setvar VAR_0x8004, BATTLE_CAFE_VITAMIN_SET_ATK
	special BattleCafe_TryPurchaseVitaminSet
	compare VAR_RESULT, BATTLE_CAFE_VITAMIN_PURCHASE_NOT_ENOUGH_POINTS
	goto_if_eq BattleCafe_ChooseVitaminSetAtk_8
BattleCafe_ChooseVitaminSetAtk_7:
	compare VAR_RESULT, BATTLE_CAFE_VITAMIN_PURCHASE_SUCCESS
	goto_if_ne BattleCafe_ChooseVitaminSetAtk_11
BattleCafe_ChooseVitaminSetAtk_10:
	playse SE_SHOP
	waitse
	msgbox BattleCafe_ChooseVitaminSetAtk_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ChooseVitaminSetAtk_2:
	goto BattleCafe_NotEnoughVitaminSetPoints
	goto BattleCafe_ChooseVitaminSetAtk_1

BattleCafe_ChooseVitaminSetAtk_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseVitaminSetAtk_4

BattleCafe_ChooseVitaminSetAtk_8:
	goto BattleCafe_NotEnoughVitaminSetPoints
	goto BattleCafe_ChooseVitaminSetAtk_7

BattleCafe_ChooseVitaminSetAtk_11:
	goto BattleCafe_NotEnoughBagSpace
	goto BattleCafe_ChooseVitaminSetAtk_10


BattleCafe_ChooseVitaminSetDef::
	compare VAR_BATTLE_CAFE_POINTS, 4
	goto_if_lt BattleCafe_ChooseVitaminSetDef_2
BattleCafe_ChooseVitaminSetDef_1:
	msgbox BattleCafe_ChooseVitaminSetDef_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChooseVitaminSetDef_5
BattleCafe_ChooseVitaminSetDef_4:
	setvar VAR_0x8004, BATTLE_CAFE_VITAMIN_SET_DEF
	special BattleCafe_TryPurchaseVitaminSet
	compare VAR_RESULT, BATTLE_CAFE_VITAMIN_PURCHASE_NOT_ENOUGH_POINTS
	goto_if_eq BattleCafe_ChooseVitaminSetDef_8
BattleCafe_ChooseVitaminSetDef_7:
	compare VAR_RESULT, BATTLE_CAFE_VITAMIN_PURCHASE_SUCCESS
	goto_if_ne BattleCafe_ChooseVitaminSetDef_11
BattleCafe_ChooseVitaminSetDef_10:
	playse SE_SHOP
	waitse
	msgbox BattleCafe_ChooseVitaminSetDef_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ChooseVitaminSetDef_2:
	goto BattleCafe_NotEnoughVitaminSetPoints
	goto BattleCafe_ChooseVitaminSetDef_1

BattleCafe_ChooseVitaminSetDef_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseVitaminSetDef_4

BattleCafe_ChooseVitaminSetDef_8:
	goto BattleCafe_NotEnoughVitaminSetPoints
	goto BattleCafe_ChooseVitaminSetDef_7

BattleCafe_ChooseVitaminSetDef_11:
	goto BattleCafe_NotEnoughBagSpace
	goto BattleCafe_ChooseVitaminSetDef_10


BattleCafe_ChooseVitaminSetSpe::
	compare VAR_BATTLE_CAFE_POINTS, 2
	goto_if_lt BattleCafe_ChooseVitaminSetSpe_2
BattleCafe_ChooseVitaminSetSpe_1:
	msgbox BattleCafe_ChooseVitaminSetSpe_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_ne BattleCafe_ChooseVitaminSetSpe_5
BattleCafe_ChooseVitaminSetSpe_4:
	setvar VAR_0x8004, BATTLE_CAFE_VITAMIN_SET_SPE
	special BattleCafe_TryPurchaseVitaminSet
	compare VAR_RESULT, BATTLE_CAFE_VITAMIN_PURCHASE_NOT_ENOUGH_POINTS
	goto_if_eq BattleCafe_ChooseVitaminSetSpe_8
BattleCafe_ChooseVitaminSetSpe_7:
	compare VAR_RESULT, BATTLE_CAFE_VITAMIN_PURCHASE_SUCCESS
	goto_if_ne BattleCafe_ChooseVitaminSetSpe_11
BattleCafe_ChooseVitaminSetSpe_10:
	playse SE_SHOP
	waitse
	msgbox BattleCafe_ChooseVitaminSetSpe_Text_1
	goto BattleCafe_RewardMenu
	return

BattleCafe_ChooseVitaminSetSpe_2:
	goto BattleCafe_NotEnoughVitaminSetPoints
	goto BattleCafe_ChooseVitaminSetSpe_1

BattleCafe_ChooseVitaminSetSpe_5:
	goto BattleCafe_RewardMenu
	goto BattleCafe_ChooseVitaminSetSpe_4

BattleCafe_ChooseVitaminSetSpe_8:
	goto BattleCafe_NotEnoughVitaminSetPoints
	goto BattleCafe_ChooseVitaminSetSpe_7

BattleCafe_ChooseVitaminSetSpe_11:
	goto BattleCafe_NotEnoughBagSpace
	goto BattleCafe_ChooseVitaminSetSpe_10


BattleCafe_NotEnoughPoints::
	msgbox BattleCafe_NotEnoughPoints_Text_0
	goto BattleCafe_RewardMenu
	return


BattleCafe_NotEnoughLegendPoints::
	msgbox BattleCafe_NotEnoughLegendPoints_Text_0
	goto BattleCafe_RewardMenu
	return


BattleCafe_NotEnoughFourPoints::
	msgbox BattleCafe_NotEnoughFourPoints_Text_0
	goto BattleCafe_RewardMenu
	return


BattleCafe_NotEnoughVitaminSetPoints::
	msgbox BattleCafe_NotEnoughVitaminSetPoints_Text_0
	goto BattleCafe_RewardMenu
	return


BattleCafe_NotEnoughBagSpace::
	msgbox BattleCafe_NotEnoughBagSpace_Text_0
	goto BattleCafe_RewardMenu
	return


BattleCafe_Goodbye::
	msgbox BattleCafe_Goodbye_Text_0
	release
	end


BattleCafe_GiveDailyCandyReward::
	random 3
	addvar VAR_RESULT, 1
	giveitem ITEM_EXP_CANDY_XL, VAR_RESULT
	return


BattleCafe_TrainerAthena::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_ATHENA, BattleCafe_TrainerAthena_2
	msgbox BattleCafe_TrainerAthena_Text_1
	trainerbattle_no_intro TRAINER_CAFE_ATHENA, BattleCafe_TrainerAthena_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_ATHENA
	msgbox BattleCafe_TrainerAthena_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerAthena_2:
	msgbox BattleCafe_TrainerAthena_Text_0
	release
	end


BattleCafe_TrainerDoves::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_DOVES, BattleCafe_TrainerDoves_2
	msgbox BattleCafe_TrainerDoves_Text_1
	trainerbattle_no_intro TRAINER_CAFE_DOVES, BattleCafe_TrainerDoves_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_DOVES
	msgbox BattleCafe_TrainerDoves_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerDoves_2:
	msgbox BattleCafe_TrainerDoves_Text_0
	release
	end


BattleCafe_TrainerElton::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_ELTON, BattleCafe_TrainerElton_2
	msgbox BattleCafe_TrainerElton_Text_1
	trainerbattle_no_intro TRAINER_CAFE_ELTON, BattleCafe_TrainerElton_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_ELTON
	msgbox BattleCafe_TrainerElton_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerElton_2:
	msgbox BattleCafe_TrainerElton_Text_0
	release
	end


BattleCafe_TrainerNem::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_NEM, BattleCafe_TrainerNem_2
	msgbox BattleCafe_TrainerNem_Text_1
	trainerbattle_no_intro TRAINER_CAFE_NEM, BattleCafe_TrainerNem_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_NEM
	msgbox BattleCafe_TrainerNem_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerNem_2:
	msgbox BattleCafe_TrainerNem_Text_0
	release
	end


BattleCafe_TrainerBai::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_BAI, BattleCafe_TrainerBai_2
	msgbox BattleCafe_TrainerBai_Text_1
	trainerbattle_no_intro TRAINER_CAFE_BAI, BattleCafe_TrainerBai_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_BAI
	msgbox BattleCafe_TrainerBai_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerBai_2:
	msgbox BattleCafe_TrainerBai_Text_0
	release
	end


BattleCafe_TrainerDrac::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_DRAC, BattleCafe_TrainerDrac_2
	msgbox BattleCafe_TrainerDrac_Text_1
	trainerbattle_no_intro TRAINER_CAFE_DRAC, BattleCafe_TrainerDrac_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_DRAC
	msgbox BattleCafe_TrainerDrac_Text_0
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerDrac_2:
	msgbox BattleCafe_TrainerDrac_Text_0
	release
	end


BattleCafe_TrainerSimpli::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_SIMPLI, BattleCafe_TrainerSimpli_2
	msgbox BattleCafe_TrainerSimpli_Text_1
	trainerbattle_no_intro TRAINER_CAFE_JUNA, BattleCafe_TrainerSimpli_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_SIMPLI
	msgbox BattleCafe_TrainerSimpli_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerSimpli_2:
	msgbox BattleCafe_TrainerSimpli_Text_0
	release
	end


BattleCafe_TrainerTylarie::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_BATTLE_CAFE_TYLARIE, BattleCafe_TrainerTylarie_2
	msgbox BattleCafe_TrainerTylarie_Text_1
	trainerbattle_no_intro TRAINER_CAFE_TYLARIE, BattleCafe_TrainerTylarie_Text_2
	setflag FLAG_DAILY_BATTLE_CAFE_TYLARIE
	msgbox BattleCafe_TrainerTylarie_Text_3
	call BattleCafe_GiveDailyCandyReward
	release
	end

BattleCafe_TrainerTylarie_2:
	msgbox BattleCafe_TrainerTylarie_Text_0
	release
	end


BattleCafe_FreshWaterFountain::
	goto_if_set FLAG_GOT_FRESH_WATER, BattleCafe_FreshWaterFountain_1
	lock
	msgbox BattleCafe_FreshWaterFountain_Text_1
	finditem ITEM_FRESH_WATER
	setflag FLAG_GOT_FRESH_WATER
	msgbox BattleCafe_FreshWaterFountain_Text_2
	release
	end

BattleCafe_FreshWaterFountain_1:
	msgbox BattleCafe_FreshWaterFountain_Text_0, MSGBOX_SIGN
	return


BattleCafe_GiveDiancie_Text_0:
	.string "Bem, olhe só. Você já venceu todos\n"
	.string "os meus clientes fixos pelo menos\l"
	.string "uma vez.\p"
	.string "Justo sair daqui com um companheiro\n"
	.string "de mesa raro: Diancie!$"

BattleCafe_GiveDiancie_Text_1:
	.string "Ela vai esperar aqui mesmo. Faça os\n"
	.string "preparativos necessários e volte\l"
	.string "quando estiver pronto para\n"
	.string "recebê-la.$"

BattleCafe_GiveDiancie_Text_2:
	.string "Diancie está esperando por você.\p"
	.string "Está pronto para recebê-la?$"

BattleCafe_GiveDiancie_Text_3:
	.string "Sem pressa. Diancie vai estar aqui\n"
	.string "sempre que você quiser.$"

BattleCafe_GiveDiancie_Text_4:
	.string "Diancie é um belo acréscimo ao\n"
	.string "cardápio. Cuide bem dela!$"

BattleCafe_OwnerMenu_Text_0:
	.string "Bem-vindo ao meu Café de Batalha!\p"
	.string "Aprendi minhas receitas e minha\n"
	.string "habilidade em batalhas lá em Galar.\p"
	.string "Hoje reúno treinadores para boa\n"
	.string "comida e boas batalhas, bem aqui em\l"
	.string "Johto.\p"
	.string "Tem até um prêmio especial se você\n"
	.string "vencer todos os clientes fixos.\p"
	.string "Mas aviso que todos eles são muito\n"
	.string "durões!\p"
	.string "Bem, chega de falar de mim...$"

BattleCafe_OwnerMenu_Text_1:
	.string "Depois de ver você vencer o Super\n"
	.string "Desafio, posso oferecer um novo\l"
	.string "formato:\p"
	.string "Desafio Infinito!$"

BattleCafe_OwnerMenu_Text_2:
	.string "Depois de ver você conquistar a\n"
	.string "Super Corrida, posso oferecer um\l"
	.string "último formato:\p"
	.string "Corrida Infinita!$"

BattleCafe_OwnerMenu_Text_3:
	.string "Bem-vindo! O que vai ser hoje?$"

BattleCafe_OwnerMenu_Text_4:
	.string "Daily Challenge$"

BattleCafe_OwnerMenu_Text_5:
	.string "Rush Mode$"

BattleCafe_OwnerMenu_Text_6:
	.string "Super Challenge$"

BattleCafe_OwnerMenu_Text_7:
	.string "Super Rush$"

BattleCafe_OwnerMenu_Text_8:
	.string "Endless Modes$"

BattleCafe_OwnerMenu_Text_9:
	.string "Exchange Points$"

BattleCafe_OwnerMenu_Text_10:
	.string "Café Options$"

BattleCafe_OwnerMenu_Text_11:
	.string "Leave$"

BattleCafe_OptionsMenu_Text_0:
	.string "O que você gostaria de consultar?$"

BattleCafe_OptionsMenu_Text_1:
	.string "Battle BGM$"

BattleCafe_OptionsMenu_Text_2:
	.string "High Scores$"

BattleCafe_OptionsMenu_Text_3:
	.string "Innates$"

BattleCafe_OptionsMenu_Text_4:
	.string "Café Rules$"

BattleCafe_OptionsMenu_Text_5:
	.string "Voltar$"

BattleCafe_ExplainRules_Text_0:
	.string "Três visitantes do Café vão\n"
	.string "responder a cada desafio, um após o\l"
	.string "outro.\p"
	.string "No Desafio Diário, eles trazem\n"
	.string "equipes confiáveis de quatro.\p"
	.string "Eu cuido dos seus Pokémon depois de\n"
	.string "cada batalha.\p"
	.string "Vença as três para ganhar 3 Pontos\n"
	.string "de Café.$"

BattleCafe_ExplainRules_Text_1:
	.string "A Corrida Rápida atrai batalhadores\n"
	.string "experientes com equipes de quatro.\p"
	.string "Vale tudo, e eu não posso curar seus\n"
	.string "Pokémon entre as partidas.\p"
	.string "Vença as três para ganhar 5 pontos.$"

BattleCafe_ExplainRules_Text_2:
	.string "Super Desafio e Super Corrida\n"
	.string "colocam você contra equipes\l"
	.string "completas de seis Pokémon.\p"
	.string "Qualquer um pode aparecer, então\n"
	.string "prepare-se para enfrentar\l"
	.string "literalmente qualquer coisa.\p"
	.string "As mesmas regras de cura valem aqui\n"
	.string "entre as rodadas.$"

BattleCafe_ExplainRules_Text_3:
	.string "Não há pausas depois que o\n"
	.string "atendimento começa.\p"
	.string "Uma derrota encerra a sequência, mas\n"
	.string "você pode tentar de novo até vencer.\p"
	.string "Cada desafio pode ser vencido uma\n"
	.string "vez por dia.$"

BattleCafe_ExplainRules_Text_4:
	.string "Os dois formatos Infinitos usam\n"
	.string "equipes completas de seis e\l"
	.string "continuam até você perder ou\n"
	.string "desistir.\p"
	.string "O Desafio Infinito cura seu grupo\n"
	.string "após cada vitória e dá 1 ponto.$"

BattleCafe_ExplainRules_Text_5:
	.string "A Corrida Infinita restaura seu\n"
	.string "grupo após cada terceira vitória e\l"
	.string "dá 2 pontos por vitória.\p"
	.string "Sua melhor sequência em cada formato\n"
	.string "fica salva em Recordes.$"

BattleCafe_AskDailyChallenge_Text_0:
	.string "Você já concluiu o Desafio Diário de\n"
	.string "hoje.\p"
	.string "Volte amanhã, ou tente outro\n"
	.string "desafio!$"

BattleCafe_AskDailyChallenge_Text_1:
	.string "Três visitantes do Café estão\n"
	.string "prontos com equipes de quatro.\p"
	.string "Vou cuidar do seu grupo depois da\n"
	.string "primeira e da segunda rodadas.\p"
	.string "Começar o desafio de hoje?$"

BattleCafe_AskRushMode_Text_0:
	.string "Você já venceu a Corrida Rápida\n"
	.string "hoje.\p"
	.string "Volte amanhã ou faça outro desafio!$"

BattleCafe_AskRushMode_Text_1:
	.string "Três visitantes experientes estão\n"
	.string "esperando com equipes de quatro.\p"
	.string "Não posso cuidar do seu grupo entre\n"
	.string "essas batalhas.\p"
	.string "Começar a corrida de hoje?$"

BattleCafe_AskSuperChallenge_Text_0:
	.string "Você já concluiu o Super Desafio de\n"
	.string "hoje.\p"
	.string "Volte amanhã, ou tente outro\n"
	.string "desafio!$"

BattleCafe_AskSuperChallenge_Text_1:
	.string "Todo Pokémon ganha um lugar no Super\n"
	.string "Desafio. Traga um grupo completo de\l"
	.string "seis antes de entrar.$"

BattleCafe_AskSuperChallenge_Text_2:
	.string "Três visitantes vão enfrentar seu\n"
	.string "grupo completo com seis Pokémon\l"
	.string "próprios.\p"
	.string "Vou cuidar da sua equipe entre as\n"
	.string "batalhas.\p"
	.string "Começar o Super Desafio?$"

BattleCafe_AskSuperRush_Text_0:
	.string "Você já venceu a Super Corrida hoje.\p"
	.string "Volte amanhã para outra prova de\n"
	.string "equipe completa!$"

BattleCafe_AskSuperRush_Text_1:
	.string "Todo Pokémon ganha um lugar na Super\n"
	.string "Corrida.\p"
	.string "Traga um grupo completo de seis\n"
	.string "antes de entrar.$"

BattleCafe_AskSuperRush_Text_2:
	.string "Três visitantes vão trazer cada um\n"
	.string "uma equipe completa de seis.\p"
	.string "Assim que a corrida começar, não\n"
	.string "posso curar seus Pokémon entre as\l"
	.string "batalhas.\p"
	.string "Começar a Super Corrida?$"

BattleCafe_EndlessMenu_Text_0:
	.string "Qual formato Infinito você vai\n"
	.string "tentar?$"

BattleCafe_EndlessMenu_Text_1:
	.string "Endless Challenge$"

BattleCafe_EndlessMenu_Text_2:
	.string "Endless Rush$"

BattleCafe_EndlessMenu_Text_3:
	.string "Endless Rules$"

BattleCafe_ExplainEndlessRules_Text_0:
	.string "O Desafio Infinito restaura seu\n"
	.string "grupo após cada vitória.\p"
	.string "Cada vitória dá imediatamente 1\n"
	.string "Ponto de Café.\p"
	.string "Conclua o Super Desafio para\n"
	.string "desbloqueá-lo.$"

BattleCafe_ExplainEndlessRules_Text_1:
	.string "A Corrida Infinita restaura seu\n"
	.string "grupo após cada terceira vitória.\p"
	.string "Cada vitória dá imediatamente 2\n"
	.string "Pontos de Café.\p"
	.string "Conclua a Super Corrida para\n"
	.string "desbloqueá-la.$"

BattleCafe_ExplainEndlessRules_Text_2:
	.string "Os dois formatos usam batalhas\n"
	.string "completas de 6 contra 6. Você pode\l"
	.string "desistir após qualquer vitória, e\n"
	.string "sua melhor sequência fica salva.$"

BattleCafe_AskEndlessChallenge_Text_0:
	.string "Conclua o Super Desafio para\n"
	.string "desbloquear o Desafio Infinito.$"

BattleCafe_AskEndlessChallenge_Text_1:
	.string "Cada oponente Infinito traz seis\n"
	.string "Pokémon.\p"
	.string "Traga um grupo completo de seis\n"
	.string "antes de ocupar seu lugar.$"

BattleCafe_AskEndlessChallenge_Text_2:
	.string "Equipes completas de seis vão\n"
	.string "continuar chegando até você perder\l"
	.string "ou desistir.\p"
	.string "Vou restaurar seu grupo após cada\n"
	.string "vitória, e cada uma rende 1 Ponto de\l"
	.string "Café.\p"
	.string "Começar o Desafio Infinito?$"

BattleCafe_AskEndlessRush_Text_0:
	.string "Conclua a Super Corrida para\n"
	.string "desbloquear a Corrida Infinita.$"

BattleCafe_AskEndlessRush_Text_1:
	.string "Equipes completas de seis vão\n"
	.string "continuar chegando até você perder\l"
	.string "ou desistir.\p"
	.string "Vou restaurar seu grupo após cada\n"
	.string "terceira vitória. Cada vitória rende\l"
	.string "2 Pontos de Café.\p"
	.string "Começar a Corrida Infinita?$"

BattleCafe_BeginChallenge_Text_0:
	.string "Sem último percurso. Sem último\n"
	.string "oponente. Início do serviço Infinito\l"
	.string "agora!$"

BattleCafe_BeginChallenge_Text_1:
	.string "O serviço começa agora!$"

BattleCafe_ChallengeNextRound_Text_0:
	.string "Vitória! Sequência: {STR_VAR_1}.\n"
	.string "Você recebeu {STR_VAR_2} Pontos de\l"
	.string "Café, e seu grupo foi restaurado.\p"
	.string "Continuar a corrida?$"

BattleCafe_ChallengeNextRound_Text_1:
	.string "Vitória! Sequência: {STR_VAR_1}.\n"
	.string "Você recebeu {STR_VAR_2} Pontos de\l"
	.string "Café.\p"
	.string "Três batalhas concluídas! Seu grupo\n"
	.string "foi restaurado. Continuar a corrida?$"

BattleCafe_ChallengeNextRound_Text_2:
	.string "Vitória! Sequência: {STR_VAR_1}.\n"
	.string "Você recebeu {STR_VAR_2} Pontos de\l"
	.string "Café.\p"
	.string "Seu grupo não foi restaurado.\n"
	.string "Continuar a corrida?$"

BattleCafe_ChallengeNextRound_Text_3:
	.string "Seu grupo foi restaurado. O próximo\n"
	.string "desafiante está chegando!$"

BattleCafe_ChallengeNextRound_Text_4:
	.string "Seu grupo foi restaurado. A próxima\n"
	.string "equipe completa está chegando!$"

BattleCafe_ChallengeNextRound_Text_5:
	.string "Sem cura na Super Corrida! A próxima\n"
	.string "equipe completa está chegando!$"

BattleCafe_ChallengeNextRound_Text_6:
	.string "Sem cura na Corrida Rápida! O\n"
	.string "próximo desafiante está chegando!$"

BattleCafe_EndlessRetired_Text_0:
	.string "Corrida encerrada com {STR_VAR_1}\n"
	.string "vitórias.\p"
	.string "Seu grupo está totalmente\n"
	.string "restaurado, seu recorde está salvo e\l"
	.string "cada ponto é todo seu.$"

BattleCafe_ChallengeLost_Text_0:
	.string "Sua corrida Infinita termina em\n"
	.string "{STR_VAR_1} vitórias. Restaurei\l"
	.string "totalmente seu grupo.\p"
	.string "Todo Ponto de Café que você ganhou é\n"
	.string "seu. Tente ir ainda mais longe na\l"
	.string "próxima vez!$"

BattleCafe_ChallengeLost_Text_1:
	.string "Percurso difícil, né? Restaurei\n"
	.string "totalmente seu grupo.\p"
	.string "Descanse, reveja sua estratégia e\n"
	.string "tente de novo sempre que quiser!$"

BattleCafe_ChallengeWon_Text_0:
	.string "Desafio Diário concluído!\p"
	.string "Isso dá {STR_VAR_1} Pontos de Café\n"
	.string "para você.$"

BattleCafe_ChallengeWon_Text_1:
	.string "Corrida Rápida concluída! Foi\n"
	.string "preciso muita garra.\p"
	.string "Aqui estão {STR_VAR_1} Pontos de\n"
	.string "Café.$"

BattleCafe_ChallengeWon_Text_2:
	.string "Super Desafio concluído! Equipe\n"
	.string "completa, esforço completo!\p"
	.string "Isso dá {STR_VAR_1} Pontos de Café.$"

BattleCafe_ChallengeWon_Text_3:
	.string "Incrível! Você venceu a Super\n"
	.string "Corrida!\p"
	.string "Mal consigo acreditar!\p"
	.string "Aqui está sua recompensa de\n"
	.string "{STR_VAR_1} Pontos de Café.$"

BattleCafe_RewardMenu_Text_0:
	.string "Você tem {STR_VAR_1} Pontos de Café.\n"
	.string "Quer trocar por alguma coisa?$"

BattleCafe_RewardMenu_Text_1:
	.string "Kit Ataque - 4$"

BattleCafe_RewardMenu_Text_2:
	.string "Kit Defesa - 4$"

BattleCafe_RewardMenu_Text_3:
	.string "Kit Veloc. - 2$"

BattleCafe_RewardMenu_Text_4:
	.string "Genoma Brilh. - 4$"

BattleCafe_RewardMenu_Text_5:
	.string "2 Tampas Ouro - 5$"

BattleCafe_RewardMenu_Text_6:
	.string "¥250.000 - 5$"

BattleCafe_RewardMenu_Text_7:
	.string "Articuno G. - 5$"

BattleCafe_RewardMenu_Text_8:
	.string "G. Zapdos - 5$"

BattleCafe_RewardMenu_Text_9:
	.string "G. Moltres - 5$"

BattleCafe_RewardMenu_Text_10:
	.string "Tornadus - 5$"

BattleCafe_RewardMenu_Text_11:
	.string "Thundurus - 5$"

BattleCafe_RewardMenu_Text_12:
	.string "Landorus - 5$"

BattleCafe_RewardMenu_Text_13:
	.string "Enamorus - 5$"

BattleCafe_RewardMenu_Text_14:
	.string "Tapu Koko - 5$"

BattleCafe_RewardMenu_Text_15:
	.string "Tapu Lele - 5$"

BattleCafe_RewardMenu_Text_16:
	.string "Tapu Bulu - 5$"

BattleCafe_RewardMenu_Text_17:
	.string "Tapu Fini - 5$"

BattleCafe_RewardMenu_Text_18:
	.string "Miraidon - 25$"

BattleCafe_RewardMenu_Text_19:
	.string "Koraidon - 25$"

BattleCafe_ChooseArticuno_Text_0:
	.string "Já confiei o Articuno de Galar a\n"
	.string "você.$"

BattleCafe_ChooseZapdos_Text_0:
	.string "Já confiei o Zapdos de Galar a você.$"

BattleCafe_ChooseMoltres_Text_0:
	.string "Já confiei o Moltres de Galar a\n"
	.string "você.$"

BattleCafe_ChooseTornadus_Text_0:
	.string "Já confiei o Tornadus a você.$"

BattleCafe_ChooseThundurus_Text_0:
	.string "Já confiei o Thundurus a você.$"

BattleCafe_ChooseLandorus_Text_0:
	.string "Já confiei o Landorus a você.$"

BattleCafe_ChooseEnamorus_Text_0:
	.string "Já confiei o Enamorus a você.$"

BattleCafe_ChooseTapuKoko_Text_0:
	.string "Já confiei o Tapu Koko a você.$"

BattleCafe_ChooseTapuLele_Text_0:
	.string "Já confiei o Tapu Lele a você.$"

BattleCafe_ChooseTapuBulu_Text_0:
	.string "Já confiei o Tapu Bulu a você.$"

BattleCafe_ChooseTapuFini_Text_0:
	.string "Já confiei o Tapu Fini a você.$"

BattleCafe_ConfirmRewardMon_Text_0:
	.string "Trocar 5 Pontos de Café por\n"
	.string "{STR_VAR_1}?$"

BattleCafe_ConfirmRewardMon_Text_1:
	.string "Isso pode ser útil para você.$"

BattleCafe_ConfirmRewardMon_Text_2:
	.string "Uma troca justa. Tenho certeza de\n"
	.string "que vai caber direitinho na sua\l"
	.string "equipe.$"

BattleCafe_ChooseMiraidon_Text_0:
	.string "Já confiei o Miraidon a você.$"

BattleCafe_ChooseKoraidon_Text_0:
	.string "Já confiei o Koraidon a você.$"

BattleCafe_ConfirmParadoxLegend_Text_0:
	.string "Trocar 25 Pontos de Café por\n"
	.string "{STR_VAR_1}?$"

BattleCafe_ConfirmParadoxLegend_Text_1:
	.string "Um exemplar raro de Paldea. Cuide\n"
	.string "bem dele!$"

BattleCafe_ChooseShinyGenome_Text_0:
	.string "Trocar 4 Pontos de Café por um\n"
	.string "Genoma Brilhante?$"

BattleCafe_ChooseShinyGenome_Text_1:
	.string "Um achado raro. Use em qualquer\n"
	.string "Pokémon que você quiser para\l"
	.string "deixá-lo brilhante.$"

BattleCafe_ChooseGoldBottleCaps_Text_0:
	.string "Trocar 5 Pontos de Café por duas\n"
	.string "Tampas Douradas?$"

BattleCafe_ChooseGoldBottleCaps_Text_1:
	.string "Duas Tampas Douradas, polidas e\n"
	.string "prontas. Aqui está!$"

BattleCafe_ChooseMoney_Text_0:
	.string "Trocar 5 Pontos de Café por\n"
	.string "¥250.000?$"

BattleCafe_ChooseMoney_Text_1:
	.string "Use bem, e talvez gaste um pouco com\n"
	.string "a sobremesa!$"

BattleCafe_ChooseVitaminSetAtk_Text_0:
	.string "Trocar 4 Pontos de Café por dois de\n"
	.string "cada: Proteína EX e Cálcio EX?$"

BattleCafe_ChooseVitaminSetAtk_Text_1:
	.string "Duas Proteínas EX e dois Cálcios EX,\n"
	.string "poder e sabedoria!$"

BattleCafe_ChooseVitaminSetDef_Text_0:
	.string "Trocar 4 Pontos de Café por dois de\n"
	.string "cada: Ferro EX e Zinco EX?$"

BattleCafe_ChooseVitaminSetDef_Text_1:
	.string "Dois Ferros EX e dois Zincos EX,\n"
	.string "hora de ficar forte!$"

BattleCafe_ChooseVitaminSetSpe_Text_0:
	.string "Trocar 2 Pontos de Café por dois\n"
	.string "Carbos EX?$"

BattleCafe_ChooseVitaminSetSpe_Text_1:
	.string "Dois Carbos EX, prontos para\n"
	.string "acelerar!$"

BattleCafe_NotEnoughPoints_Text_0:
	.string "Esse prêmio custa 5 Pontos de Café.\n"
	.string "Conclua um dos meus desafios e tente\l"
	.string "de novo!$"

BattleCafe_NotEnoughLegendPoints_Text_0:
	.string "Esse prêmio custa 25 Pontos de Café.\n"
	.string "Conclua mais desafios meus e tente\l"
	.string "de novo!$"

BattleCafe_NotEnoughFourPoints_Text_0:
	.string "O Genoma Brilhante custa 4 Pontos de\n"
	.string "Café. Conclua um dos meus desafios e\l"
	.string "tente de novo!$"

BattleCafe_NotEnoughVitaminSetPoints_Text_0:
	.string "Você não tem Pontos de Café\n"
	.string "suficientes para esse kit de\l"
	.string "vitaminas.\p"
	.string "Conclua um dos meus desafios e tente\n"
	.string "de novo!$"

BattleCafe_NotEnoughBagSpace_Text_0:
	.string "Sua Bolsa está cheia demais para\n"
	.string "esse prêmio. Libere espaço e volte\l"
	.string "quando estiver pronto!$"

BattleCafe_Goodbye_Text_0:
	.string "Volte com fome de mais batalhas!$"

BattleCafe_TrainerAthena_Text_0:
	.string "Você se divertiu? Vamos tentar de\n"
	.string "novo amanhã!$"

BattleCafe_TrainerAthena_Text_1:
	.string "Vamos ver se você sobrevive a este\n"
	.string "bloqueio!$"

BattleCafe_TrainerAthena_Text_2:
	.string "Huh?$"

BattleCafe_TrainerAthena_Text_3:
	.string "Você se divertiu?$"

BattleCafe_TrainerDoves_Text_0:
	.string "Doves: Vamos lutar de novo amanhã,\n"
	.string "quando meu Genesect puder entrar no\l"
	.string "campo de batalha.$"

BattleCafe_TrainerDoves_Text_1:
	.string "Doves: Deixe-me mostrar o poder do\n"
	.string "Genesect!$"

BattleCafe_TrainerDoves_Text_2:
	.string "Banido de novo do Overused...$"

BattleCafe_TrainerDoves_Text_3:
	.string "Doves: Vamos lutar de novo amanhã,\n"
	.string "quando meu Genesect puder entrar no\l"
	.string "campo de batalha.$"

BattleCafe_TrainerElton_Text_0:
	.string "Elton: Revanche amanhã! Esteja lá!$"

BattleCafe_TrainerElton_Text_1:
	.string "Elton: Vamos ter uma batalha com\n"
	.string "nossos Pokémon favoritos!$"

BattleCafe_TrainerElton_Text_2:
	.string "Você lidou com todos os meus\n"
	.string "truques!$"

BattleCafe_TrainerElton_Text_3:
	.string "Elton: Até o Gengar ficou\n"
	.string "impressionado, e ele raramente leva\l"
	.string "uma derrota a sério.$"

BattleCafe_TrainerNem_Text_0:
	.string "Nem: Volte amanhã.$"

BattleCafe_TrainerNem_Text_1:
	.string "Nem: Pense rápido!$"

BattleCafe_TrainerNem_Text_2:
	.string "Vou ficar de olho.$"

BattleCafe_TrainerNem_Text_3:
	.string "Nem: Podemos lutar de novo amanhã.$"

BattleCafe_TrainerBai_Text_0:
	.string "Bai: Foi uma boa partida! Vamos\n"
	.string "lutar de novo amanhã!$"

BattleCafe_TrainerBai_Text_1:
	.string "Bai: Vamos ver o que você traz para\n"
	.string "a mesa!$"

BattleCafe_TrainerBai_Text_2:
	.string "Acho que estou perdido desta vez...$"

BattleCafe_TrainerBai_Text_3:
	.string "Bai: Boa partida! Vamos tentar de\n"
	.string "novo amanhã!$"

BattleCafe_TrainerDrac_Text_0:
	.string "Drac: Você é mesmo durão! Vamos\n"
	.string "lutar de novo amanhã!$"

BattleCafe_TrainerDrac_Text_1:
	.string "Drac: Quer uma batalha dupla?$"

BattleCafe_TrainerDrac_Text_2:
	.string "Soothed.$"

BattleCafe_TrainerSimpli_Text_0:
	.string "Amanhã certamente será melhor.$"

BattleCafe_TrainerSimpli_Text_1:
	.string "Aposte na chuva!$"

BattleCafe_TrainerSimpli_Text_2:
	.string "Weathered...$"

BattleCafe_TrainerSimpli_Text_3:
	.string "Talvez amanhã vá melhor.$"

BattleCafe_TrainerTylarie_Text_0:
	.string "Steelix já se acomodou para o\n"
	.string "almoço. Estaremos prontos amanhã!$"

BattleCafe_TrainerTylarie_Text_1:
	.string "Tylarie: Deixe-me mostrar como minha\n"
	.string "equipe é resistente!$"

BattleCafe_TrainerTylarie_Text_2:
	.string "Ouch.$"

BattleCafe_TrainerTylarie_Text_3:
	.string "Tylarie: Nada mal. Podemos tentar de\n"
	.string "novo outro dia.$"

BattleCafe_FreshWaterFountain_Text_0:
	.string "É uma pequena fonte de água.$"

BattleCafe_FreshWaterFountain_Text_1:
	.string "Você decide pegar um pouco de água\n"
	.string "fresca da fonte.$"

BattleCafe_FreshWaterFountain_Text_2:
	.string "Stay hydrated.$"
