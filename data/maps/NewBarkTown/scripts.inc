
.set LOCALID_LASS, 2
.set LOCALID_SILVER, 3

NewBarkTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NewBarkTown_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NewBarkTown_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_LOAD, NewBarkTown_OnLoad
	.byte 0

NewBarkTown_OnLoad::
	setrespawn HEAL_LOCATION_NEW_BARK_TOWN
	end

NewBarkTown_OnFrame::
	map_script_2 VAR_NEWBARK_TOWN_STATE, 6, NewBarkTown_EventScript_ElmCallAfterLeague
	map_script_2 VAR_NEWBARK_TOWN_STATE, 11, NewBarkTown_EventScript_ArcherArcadeCall
    map_script_2 VAR_RIVAL_STATE, 0, NewBarkTown_EventScript_RivalIntro
    map_script_2 VAR_RIVAL_STATE, 2, NewBarkTown_EventScript_RivalBattle
	.2byte 0

NewBarkTown_EventScript_ElmCallAfterLeague::
	lock
	pokenavcall BlackthornCity_Text_ElmCall
	waitmessage
	delay 30
	setvar VAR_NEWBARK_TOWN_STATE, 7
	setvar VAR_NEWBARKTOWN_LABSTATE, 10
	release
	end

NewBarkTown_OnTransition::
    call Common_EventScript_SetupRivalGfxId
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 2, NewBarkTown_Set_TalkToElm
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 4, NewBarkTown_Set_TalkToMom
	end

NewBarkTown_Set_TalkToElm::
	clearflag FLAG_HIDE_SILVER_NEWBARKTOWN
	setobjectxyperm LOCALID_LASS, 0, 11
	callnative SetTimeBasedEncounters
	end

NewBarkTown_Set_TalkToMom::
	setobjectxyperm LOCALID_LASS, 0, 11
	callnative SetTimeBasedEncounters
	end

NewBarkTown_EventScript_LabSign::
	msgbox NewBarkTown_Text_LabSign, MSGBOX_SIGN
	end

NewBarkTown_EventScript_TownSign::
	msgbox NewBarkTown_Text_Sign, MSGBOX_SIGN
	closemessage
	end


NewBarkTown_EventScript_Lass::
	lock
	faceplayer
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 2, NewBarkTown_EventScript_LassState2
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 3, NewBarkTown_EventScript_LassState3
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 4, NewBarkTown_EventScript_LassState4
	msgbox NewBarkTown_Text_LassState5, MSGBOX_DEFAULT
	closemessage
	release
	end
	
NewBarkTown_EventScript_LassState2::
	playse SE_PIN
	applymovement LOCALID_LASS, Common_Movement_ExclamationMark
	waitmovement 0
	faceplayer
	waitmovement 0
	msgbox NewBarkTown_Text_LassState2, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_LassState3::
	msgbox NewBarkTown_Text_LassState3, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_LassState4::
	playse SE_PIN
	applymovement LOCALID_LASS, Common_Movement_ExclamationMark
	waitmovement 0
	faceplayer
	waitmovement 0
	msgbox NewBarkTown_Text_LassState4, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_Wooper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	msgbox NewBarkTown_Text_Wooper, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NewBarkTown_EventScript_LeaveTrigger::
	lock
	call_if_eq VAR_NEWBARK_TOWN_STATE, 2, NewBarkTown_EventScript_LeaveTriggersState2
	call_if_eq VAR_NEWBARK_TOWN_STATE, 4, NewBarkTown_EventScript_LeaveTriggersState4
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_Movement_PlayerStepBack
	waitmovement 0
	release
	end

NewBarkTown_EventScript_LeaveTriggersState2::
	playse SE_PIN
	applymovement LOCALID_LASS, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_LASS, NewBarkTown_Movement_FaceDown
	waitmovement 0
	msgbox NewBarkTown_Text_LassState2, MSGBOX_DEFAULT
	closemessage
	return

NewBarkTown_EventScript_LeaveTriggersState4::
	playse SE_PIN
	applymovement LOCALID_LASS, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_LASS, NewBarkTown_Movement_FaceDown
	waitmovement 0
	msgbox NewBarkTown_Text_LassState4, MSGBOX_DEFAULT
	closemessage
	return 



NewBarkTown_EventScript_FatMan::
	lock
	faceplayer
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 2, NewBarkTown_EventScript_FatManState2
	msgbox NewBarkTown_Text_FatManState3, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_FatManState2::
	msgbox NewBarkTown_Text_FatManState2, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_EventScript_Silver::
	lock
	msgbox NewBarkTown_Text_Silver1, MSGBOX_DEFAULT
	delay 60
	playse SE_PIN
	applymovement LOCALID_SILVER, Common_Movement_ExclamationMark
	faceplayer
	waitmovement 0
	msgbox NewBarkTown_Text_Silver2, MSGBOX_DEFAULT
	playse SE_BANG
	applymovement LOCALID_SILVER, NewBarkTown_Movement_SilverPushesPlayer
	applymovement OBJ_EVENT_ID_PLAYER, NewBarkTown_Movement_PlayerPushedBySilver
	waitmovement 0
	applymovement LOCALID_SILVER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	waitmovement 0
	release
	end


NewBarkTown_EventScript_Door::
	msgbox NewBarkTown_Text_Door, MSGBOX_SIGN
	end

NewBarkTown_EventScript_TestMan1::
	givebp 4
	msgbox BattleFrontier_Text_ObtainedXBattlePoints, MSGBOX_GETPOINTS
	end

NewBarkTown_EventScript_TestMan2::
	setvar VAR_NEWBARK_TOWN_STATE, 4
	setflag FLAG_HIDE_MOMS_FRIEND
	setflag FLAG_ADVENTURE_STARTED
	setflag FLAG_HIDE_SILVER_NEWBARKTOWN
	end

NewBarkTown_EventScript_TestMan3::
	setvar VAR_NEWBARK_TOWN_STATE, 5
	
	clearflag FLAG_COMPLETED_AERODACTYL_PUZZLE
	clearflag FLAG_COMPLETED_HOOH_PUZZLE
	clearflag FLAG_COMPLETED_KABUTO_PUZZLE
	clearflag FLAG_COMPLETED_OMANYTE_PUZZLE
	end

NewBarkTown_Movement_SilverPushesPlayer:
	walk_fast_left
	walk_fast_left
	walk_fast_down
	face_down
	lock_facing_direction
	unlock_facing_direction
	walk_fast_up
	walk_fast_right
	walk_fast_right
	step_end


NewBarkTown_Movement_PlayerPushedBySilver:
	walk_fast_left
	face_up
	walk_fast_down
	face_up
	lock_facing_direction
	jump_2_down
	unlock_facing_direction
	face_down
	step_end

	


NewBarkTown_Movement_FaceDown:
	face_down
	step_end

NewBarkTown_Text_LabSign:
	.string "Laboratório do Prof. Elm$"

NewBarkTown_Text_Door:
	.string "A porta está trancada.$"

NewBarkTown_Text_Wooper:
	.string "Wooper: Woooooop.$"

NewBarkTown_Text_FatManState2:
	.string "Uau, seu Pokégear é impressionante!\n"
	.string "Sua mãe deu para você?$"

NewBarkTown_Text_FatManState3:
	.string "Ei, {PLAYER}!\p"
	.string "Ouvi dizer que o Prof. Elm descobriu\n"
	.string "alguns Pokémon novos.$"

NewBarkTown_Text_LassState2:
	.string "Espere, {PLAYER}!\p"
	.string "É perigoso sair\n"
	.string "sem um Pokémon!\p"
	.string "Pokémon selvagens saltam da grama\n"
	.string "no caminho para a próxima cidade.$"

NewBarkTown_Text_LassState3:
	.string "Ah! Seu Pokémon é adorável!\n"
	.string "Queria ter um!$"

NewBarkTown_Text_LassState4:
	.string "Oi, {PLAYER}! Está saindo de novo?\p"
	.string "Você deveria avisar sua mãe se\n"
	.string "for sair.$"

NewBarkTown_Text_LassState5:
	.string "Ligue para sua mãe pelo Pokégear\n"
	.string "para contar como você está.$\p"

NewBarkTown_Text_Silver1:
	.string ". . .\p"
	.string "Então este é o famoso\n"
	.string "Laboratório Pokémon do Elm…$"

NewBarkTown_Text_Silver2:
	.string "…O que está olhando?$"

NewBarkTown_Text_Sign:
	.string "New Bark Town\p"
	.string "A Cidade Onde os Ventos de\n"
	.string "um Novo Começo Sopram$"

NewBarkTown_EventScript_PlayersHouseMailbox::
	msgbox NewBarkTown_Text_PlayersHouse, MSGBOX_SIGN
	end

NewBarkTown_EventScript_ElmsHouseMailbox::
	msgbox NewBarkTown_Text_ElmsHouse, MSGBOX_SIGN
	end

NewBarkTown_Text_PlayersHouse:
	.string "Casa de {PLAYER}$"

NewBarkTown_Text_ElmsHouse:
	.string "Casa do Prof. Elm$"

NewBarkTown_EventScript_RivalIntro::
	lock
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_0
	waitmovement 0
	playse SE_WALL_HIT
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_1
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_2
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_3
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_3
	playse SE_LEDGE
	waitmovement 0
	playbgm MUS_HG_LYRA, TRUE
	applymovement LOCALID_NEWBARK_RIVAL, NewBarkTown_EventScript_RivalIntro_Movement_4
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, Common_Movement_ExclamationMark
	playse SE_PIN
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_5
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_6
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_7
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_7
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_NEWBARK_RIVAL, NewBarkTown_EventScript_RivalIntro_Movement_8
	applymovement LOCALID_NEWBARK_MARILL, NewBarkTown_EventScript_RivalIntro_Movement_9
	waitmovement 0
	setflag FLAG_HIDE_NEWBARK_RIVALMARILL
	removeobject LOCALID_NEWBARK_RIVAL
	removeobject LOCALID_NEWBARK_MARILL
	removeobject LOCALID_NEWBARK_MARILL2
	setvar VAR_RIVAL_STATE, 1
	fadedefaultbgm
	release
	end


NewBarkTown_EventScript_RivalBattle::
	lock
	playbgm MUS_HG_LYRA, TRUE
	applymovement LOCALID_NEWBARK_MARILL2, NewBarkTown_EventScript_RivalBattle_Movement_0
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL2, NewBarkTown_EventScript_RivalBattle_Movement_0
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_NEWBARK_MARILL2, NewBarkTown_EventScript_RivalBattle_Movement_1
	applymovement LOCALID_NEWBARK_RIVAL, NewBarkTown_EventScript_RivalBattle_Movement_2
	waitmovement LOCALID_NEWBARK_MARILL2
	applymovement LOCALID_NEWBARK_RIVAL, Common_Movement_ExclamationMark
	playse SE_PIN
	waitmovement 0
	applymovement LOCALID_PLAYER, NewBarkTown_EventScript_RivalBattle_Movement_3
	waitmovement 0
	applymovement LOCALID_NEWBARK_RIVAL, NewBarkTown_EventScript_RivalIntro_Movement_5
	waitmovement 0
	createfieldmugshotrival
	msgbox NewBarkTown_EventScript_RivalBattle_Text_0
	applymovement OBJ_EVENT_ID_FOLLOWER, NewBarkTown_EventScript_RivalBattle_Movement_4
	playse SE_BALL_OPEN
	waitmovement 0
	bufferleadmonspeciesname STR_VAR_1
	msgbox NewBarkTown_EventScript_RivalBattle_Text_1
	msgbox NewBarkTown_EventScript_RivalBattle_Text_2
	msgbox NewBarkTown_EventScript_RivalBattle_Text_3
	msgbox NewBarkTown_EventScript_RivalBattle_Text_4
	msgbox NewBarkTown_EventScript_RivalBattle_Text_5
	setflag FLAG_NO_WHITEOUT
	checkplayergender
	compare VAR_RESULT, MALE
	goto_if_eq NewBarkTown_EventScript_RivalBattle_2
	trainerbattle_no_intro TRAINER_RIVALGOLD1, NewBarkTown_EventScript_RivalBattle_Text_6
NewBarkTown_EventScript_RivalBattle_1:
	clearflag FLAG_NO_WHITEOUT
	special HealPlayerParty
	createfieldmugshotrival
	msgbox NewBarkTown_EventScript_RivalBattle_Text_7
	msgbox NewBarkTown_EventScript_RivalBattle_Text_8
	removefieldmugshot
	closemessage
	applymovement LOCALID_NEWBARK_RIVAL, NewBarkTown_EventScript_RivalBattle_Movement_5
	applymovement LOCALID_NEWBARK_MARILL2, NewBarkTown_EventScript_RivalBattle_Movement_6
	waitmovement 0
	removeobject LOCALID_NEWBARK_RIVAL
	removeobject LOCALID_NEWBARK_MARILL
	removeobject LOCALID_NEWBARK_MARILL2
	fadedefaultbgm
	setvar VAR_RIVAL_STATE, 3
	release
	end

NewBarkTown_EventScript_RivalBattle_2:
	trainerbattle_no_intro TRAINER_RIVALCRYSTAL1, NewBarkTown_EventScript_RivalBattle_Text_6
	goto NewBarkTown_EventScript_RivalBattle_1


RivalsMailbox::
	lock
	checkplayergender
	compare VAR_RESULT, MALE
	goto_if_eq RivalsMailbox_2
	msgbox RivalsMailbox_Text_1
RivalsMailbox_1:
	release
	end

RivalsMailbox_2:
	msgbox RivalsMailbox_Text_0
	goto RivalsMailbox_1


NewBarkTown_EventScript_ArcherArcadeCall::
	lock
	pokenavcall NewBarkTown_EventScript_ArcherArcadeCall_Text_0
	waitmessage
	delay 30
	setvar VAR_NEWBARK_TOWN_STATE, 12
	release
	end


NewBarkTown_EventScript_RivalIntro_Movement_0:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_1:
	jump_down
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_2:
	walk_up
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_3:
	jump_in_place_up
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_4:
	walk_right
	walk_right
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_5:
	face_left
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_6:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_7:
	jump_in_place_left
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_8:
	walk_down
	walk_down
	walk_left
	walk_left
	step_end

NewBarkTown_EventScript_RivalIntro_Movement_9:
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_0:
	jump_in_place_right
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_1:
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_down
	face_left
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_2:
	face_up
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_3:
	walk_down
	walk_down
	walk_down
	walk_right
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_4:
	walk_fast_left
	face_right
	exit_pokeball
	set_visible
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_5:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NewBarkTown_EventScript_RivalBattle_Movement_6:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NewBarkTown_EventScript_RivalBattle_Text_0:
	.string "{PLAYER}!$"

NewBarkTown_EventScript_RivalBattle_Text_1:
	.string "Então você escolheu…\n"
	.string "um {STR_VAR_1}!$"

NewBarkTown_EventScript_RivalBattle_Text_2:
	.string "Que Pokémon fofo você tem!$"

NewBarkTown_EventScript_RivalBattle_Text_3:
	.string "Quando você andar com ele, ele ficará\n"
	.string "mais amigável!$"

NewBarkTown_EventScript_RivalBattle_Text_4:
	.string "Você deveria se virar e conversar\n"
	.string "com ele de vez em quando também.$"

NewBarkTown_EventScript_RivalBattle_Text_5:
	.string "Ei, por que não lutamos?\n"
	.string "É o que treinadores costumam fazer\l"
	.string "quando se encontram!$"

NewBarkTown_EventScript_RivalBattle_Text_6:
	.string "Você foi muito bem, {PLAYER}!$"

NewBarkTown_EventScript_RivalBattle_Text_7:
	.string "Foi muito divertido, e os dois\n"
	.string "Pokémon deram o melhor de si!$"

NewBarkTown_EventScript_RivalBattle_Text_8:
	.string "Você tem uma tarefa do Elm, né?\n"
	.string "Vou deixar você com ela, então.\l"
	.string "Até logo!$"

RivalsMailbox_Text_0:
	.string "Casa de Crystal$"

RivalsMailbox_Text_1:
	.string "Casa de Gold$"

NewBarkTown_EventScript_ArcherArcadeCall_Text_0:
	.string "???: Saudações, {PLAYER}.\p"
	.string "Aqui é o Archer.\p"
	.string "Archer: Soube da sua vitória\n"
	.string "na Liga e gostaria de lhe fazer\l"
	.string "um convite para nosso novo\l"
	.string "Rocket Arcade.\p"
	.string "Se você se interessa por apostas\n"
	.string "para chegar ao topo, venha nos\l"
	.string "visitar no Goldenrod Underground.\p"
	.string "Garanto que não há truques nem\n"
	.string "armadilhas planejadas desta vez.$"
