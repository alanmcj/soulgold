

CherrygroveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CherrygroveCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_LOAD, CherrygroveCity_OnLoad
	.byte 0

CherrygroveCity_OnTransition::
	callnative SetTimeBasedEncounters
	end

CherrygroveCity_OnLoad::
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY
	end

CherryGroveCity_EventScript_TriggerGent_Top::
	lock
	setflag FLAG_VISITED_CHERRYGROVE_CITY
	setflag FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE
	playse SE_PIN
	applymovement LOCALID_GUIDE_GENT, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox CherrygroveCity_Text_GuideGentIntro, MSGBOX_YESNO
	waitmessage
	goto_if_eq VAR_RESULT, NO, CherryGroveCity_EventScript_TriggerGent_Cancel
	msgbox CherrygroveCity_Text_GuideGentTourStart, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Trigger_Top
	waitmovement 0 
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Trigger_Gent
	waitmovement 0 
	goto CherryGroveCity_EventScript_GentTour
	release
	end

CherryGroveCity_EventScript_TriggerGent_Mid::
	lock
	setflag FLAG_VISITED_CHERRYGROVE_CITY
	setflag FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE
	playse SE_PIN
	applymovement LOCALID_GUIDE_GENT, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox CherrygroveCity_Text_GuideGentIntro, MSGBOX_YESNO
	waitmessage
	goto_if_eq VAR_RESULT, NO, CherryGroveCity_EventScript_TriggerGent_Cancel
	msgbox CherrygroveCity_Text_GuideGentTourStart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Trigger_Gent
	waitmovement 0 
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto CherryGroveCity_EventScript_GentTour
	release
	end

CherryGroveCity_EventScript_TriggerGent_Bottom::
	lock
	setflag FLAG_VISITED_CHERRYGROVE_CITY
	setflag FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE
	playse SE_PIN
	applymovement LOCALID_GUIDE_GENT, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox CherrygroveCity_Text_GuideGentIntro, MSGBOX_YESNO
	waitmessage
	goto_if_eq VAR_RESULT, NO, CherryGroveCity_EventScript_TriggerGent_Cancel
	msgbox CherrygroveCity_Text_GuideGentTourStart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Trigger_Gent
	waitmovement 0 
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Trigger_Bottom
	waitmovement 0 
	goto CherryGroveCity_EventScript_GentTour
	release
	end

CherryGroveCity_EventScript_TriggerGent_Cancel::
	msgbox CherrygroveCity_Text_GuideGentDecline, MSGBOX_DEFAULT
	closemessage
	setvar VAR_CHERRYGROVE_CITY_STATE, 1 @ CHANGE THIS TO 1 LATER
	release
	end

CherryGroveCity_EventScript_GentTour::
	playbgm MUS_HG_FOLLOW_ME_1, FALSE
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Pokecenter
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Pokecenter
	waitmovement 0
	waitmovement 0
	msgbox CherrygroveCity_Text_GuideGentPokecenter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Pokemart
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Pokemart
	waitmovement 0
	waitmovement 0
	msgbox CherrygroveCity_Text_GuideGentMart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Route30
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Route30
	waitmovement 0
	waitmovement 0
	msgbox CherrygroveCity_Text_GuideGentRoute30, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Sea
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Sea
	waitmovement 0
	waitmovement 0
	msgbox CherrygroveCity_Text_GuideGentSea, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_House_Gent
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_House_Player
	waitmovement 0
	waitmovement 0
	delay 20
	msgbox CherrygroveCity_Text_GuideGentMap, MSGBOX_DEFAULT
	closemessage

	applymovement LOCALID_GUIDE_GENT, CherryGroveCity_Movement_Gent_Leave
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	delay 20
	opendoor 42, 14
	waitdooranim
	waitmovement 0
	removeobject LOCALID_GUIDE_GENT
	closedoor 42, 14
	waitdooranim
	
	clearflag FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE
	setflag FLAG_HIDE_GUIDE_GENT_CHERRYGROVE
	setvar VAR_CHERRYGROVE_CITY_STATE, 1
	fadedefaultbgm
	release
	end

CherryGroveCity_EventScript_Fisherman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MYSTICWATER, CherryGroveCity_EventScript_Fisherman2
	msgbox CherrygroveCity_Text_MysticWaterGuyBefore, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CherryGroveCity_EventScript_Fisherman2
	giveitem ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull 
	closemessage
	setflag FLAG_GOT_MYSTICWATER
	release
	end

CherryGroveCity_EventScript_Fisherman2::
	msgbox CherrygroveCity_Text_MysticWaterGuyAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGroveCity_EventScript_Lass::
	lock
	faceplayer
	msgbox CherrygroveCity_Text_TeacherHaveMapCard, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGroveCity_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEDEX_GET, CherryGroveCity_EventScript_Boy2
	msgbox CherrygroveCity_Text_YoungsterNoPokedex, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGroveCity_EventScript_Boy2::
	msgbox CherrygroveCity_Text_YoungsterHavePokedex, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGroveCity_EventScript_Staryu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STARYU, CRY_MODE_NORMAL
	msgbox CherryGroveCity_Text_Staryu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CherryGroveCity_EventScript_Corsola::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	msgbox CherryGroveCity_Text_Corsola, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CherryGroveCity_EventScript_Krabby::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	msgbox CherryGroveCity_Text_Krabby, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CherryGroveCity_EventScript_Sign::
	lock
	msgbox CherrygroveCity_Text_CitySign, MSGBOX_SIGN
	closemessage
	release
	end	

CherryGroveCity_EventScript_TriggerSilver_Top::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Trigger_Silver_Top
	waitmovement 0
	goto CherryGroveCity_EventScript_TriggerSilver
	end

CherryGroveCity_EventScript_TriggerSilver_Bottom::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Trigger_Silver_Bottom
	waitmovement 0
	goto CherryGroveCity_EventScript_TriggerSilver
	end

CherryGroveCity_EventScript_TriggerSilver::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, TRUE
	applymovement LOCALID_CHERRYGROVE_SILVER, CherryGroveCity_Movement_Silver_Enter
	waitmovement 0
	createfieldmugshot MUGSHOT_SILVER
	msgbox CherrygroveCity_Text_RivalSeen, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_STARTER_MON, 0, CherryGroveCity_Silver_Battle_Cyndaquil
	goto_if_eq VAR_STARTER_MON, 1, CherryGroveCity_Silver_Battle_Totodile
	goto_if_eq VAR_STARTER_MON, 2, CherryGroveCity_Silver_Battle_Chikorita
	release
	end

CherryGroveCity_Silver_Battle_Cyndaquil::
	trainerbattle_no_intro TRAINER_RIVAL_CYNDAQUIL_1, CherrygroveCity_Text_SilverWin
	goto CherryGroveCity_Silver_AfterBattle

CherryGroveCity_Silver_Battle_Totodile::
	trainerbattle_no_intro TRAINER_RIVAL_TOTODILE_1, CherrygroveCity_Text_SilverWin
	goto CherryGroveCity_Silver_AfterBattle

CherryGroveCity_Silver_Battle_Chikorita::
	trainerbattle_no_intro TRAINER_RIVAL_CHIKORITA_1, CherrygroveCity_Text_SilverWin
	goto CherryGroveCity_Silver_AfterBattle

CherryGroveCity_Silver_AfterBattle::
	playbgm MUS_HG_RIVAL_EXIT, TRUE
	createfieldmugshot MUGSHOT_SILVER
	msgbox CherrygroveCity_Text_RivalAfter, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, CherryGroveCity_Movement_Silver_Leave1Player
	applymovement LOCALID_CHERRYGROVE_SILVER, CherryGroveCity_Movement_Silver_Leave1
	waitmovement 0
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_CHERRYGROVE_SILVER, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_CHERRYGROVE_SILVER, DIR_EAST
	delay 60
	turnobject LOCALID_CHERRYGROVE_SILVER, DIR_SOUTH
	delay 30
	applymovement LOCALID_CHERRYGROVE_SILVER, CherryGroveCity_Movement_Silver_Return
	waitmovement 0
	createfieldmugshot MUGSHOT_SILVER
	msgbox CherrygroveCity_Text_RivalID, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHERRYGROVE_SILVER, CherryGroveCity_Movement_Silver_Leave2
	waitmovement 0
	removeobject LOCALID_CHERRYGROVE_SILVER
	setflag FLAG_HIDE_SILVER_CHERRYGROVE
	setvar VAR_CHERRYGROVE_CITY_STATE, 4
	fadedefaultbgm
	release
	end

CherrygroveCity_Text_GuideGentIntro:
	.string "Você é um treinador novato,\n"
	.string "não é? Dá para perceber!\p"
	.string "Tudo bem! Todo mundo já foi\n"
	.string "novato um dia!\p"
	.string "Se quiser, posso lhe ensinar\n"
	.string "algumas coisas.$"

CherrygroveCity_Text_GuideGentTourStart:
	.string "Certo, então!\n"
	.string "Me siga!$"

CherrygroveCity_Text_GuideGentPokecenter:
	.string "Este é um Centro Pokémon.\p"
	.string "Eles curam seus Pokémon em um\n"
	.string "piscar de olhos.\p"
	.string "Você vai depender muito deles,\n"
	.string "então é bom aprender sobre eles.$"

CherrygroveCity_Text_GuideGentMart:
	.string "Esta é uma Loja Pokémon.\p"
	.string "Eles vendem Poké Balls para\n"
	.string "capturar Pokémon e itens úteis.$"

CherrygroveCity_Text_GuideGentRoute30:
	.string "A Rota 30 fica por este lado.\p"
	.string "Treinadores vão batalhar\n"
	.string "com seus Pokémon mais valiosos ali.$"

CherrygroveCity_Text_GuideGentSea:
	.string "Este é o mar, como você pode ver.\p"
	.string "Alguns Pokémon só são encontrados\n"
	.string "na água.$"

CherrygroveCity_Text_GuideGentMap:
	.string "Aqui…\p"
	.string "É a minha casa! Obrigado pela\n"
	.string "companhia.\p"
	.string "Ah, e se você se perder, confira\n"
	.string "o Mapa no seu Pokégear!\p"
	.string "Desejo boa sorte na sua jornada!$"

CherrygroveCity_Text_GuideGentDecline:
	.string "Ah… É algo que eu gosto\n"
	.string "de fazer…\p"
	.string "Tudo bem. Venha me ver sempre\n"
	.string "que quiser.$"

CherrygroveCity_Text_RivalSeen:
	.string "… … … … … … … …\p"
	.string "Você pegou um Pokémon no Laboratório.\p"
	.string "Que desperdício.\n"
	.string "Um fracote como você.\p"
	.string "… … … … … … … …\p"
	.string "Não entendeu o que quero dizer?\n"
	.string "Bem, eu também tenho um bom Pokémon.\p"
	.string "Vou te mostrar o que quero dizer!$"

CherrygroveCity_Text_SilverWin:
	.string "Hunf. Você está feliz por ter vencido?$"

CherrygroveCity_Text_RivalAfter:
	.string "… … … … … … … …\p"
	.string "Quer saber quem eu sou?\p"
	.string "Vou ser o maior treinador\n"
	.string "Pokémon do mundo.$"

CherrygroveCity_Text_RivalID:
	.string "Devolva isso!\n"
	.string "Esse é o meu Trainer Card!\p"
	.string "Ah não!\n"
	.string "Você viu meu nome...$"

CherrygroveCity_Text_TeacherHaveMapCard:
	.string "Quando você está com Pokémon,\n"
	.string "ir a qualquer lugar é divertido.$"

CherrygroveCity_Text_YoungsterNoPokedex:
	.string "A casa do Sr. Pokémon fica mais\n"
	.string "adiante.$"

CherrygroveCity_Text_YoungsterHavePokedex:
	.string "Enfrentei os treinadores da\n"
	.string "estrada.\p"
	.string "Meus Pokémon perderam. Estão\n"
	.string "em péssimo estado! Preciso levá-los\l"
	.string "ao Centro Pokémon.$"

CherrygroveCity_Text_MysticWaterGuyBefore:
	.string "Um Pokémon que capturei tinha um\n"
	.string "item de porte.\p"
	.string "Acho que é a Mystic Water.\p"
	.string "Eu não preciso dele, então você\n"
	.string "quer ficar com ele?$"

CherrygroveCity_Text_MysticWaterGuyAfter:
	.string "Então, de volta à pesca para mim.$"

CherrygroveCity_Text_CitySign:
	.string "Cherrygrove City\p"
	.string "A Cidade das Flores Fofas e\n"
	.string "Perfumadas$"

CherrygroveCity_Text_GuideGentsHouseSign:
	.string "Casa do Guide Gent$"

CherryGroveCity_Text_Staryu:
	.string "Staryu: Yuuuuuuuu.$"

CherryGroveCity_Text_Corsola:
	.string "Corsola: Corsola! La!$"

CherryGroveCity_Text_Krabby:
	.string "Krabby: Kooookeee!$"

CherryGroveCity_Movement_Trigger_Gent:
	walk_down
	walk_left
	walk_down
	face_left
	step_end

CherryGroveCity_Movement_Trigger_Top:
	walk_down
	face_up
	step_end

CherryGroveCity_Movement_Trigger_Bottom:
	walk_up
	face_up
	step_end

CherryGroveCity_Movement_Pokecenter:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

CherryGroveCity_Movement_Pokemart:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	face_up
	step_end

CherryGroveCity_Movement_Route30:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	step_end

CherryGroveCity_Movement_Sea:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

CherryGroveCity_Movement_House_Gent:
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

CherryGroveCity_Movement_House_Player:
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

CherryGroveCity_Movement_Gent_Leave:
	walk_up
	step_end

CherryGroveCity_Movement_Trigger_Silver_Top:
	walk_down
	face_right
	step_end

CherryGroveCity_Movement_Trigger_Silver_Bottom:
	walk_up
	face_right
	step_end

CherryGroveCity_Movement_Silver_Enter:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

CherryGroveCity_Movement_Silver_Leave1:
	delay_16
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

CherryGroveCity_Movement_Silver_Leave1Player:
	lock_facing_direction
	walk_fast_down
	unlock_facing_direction
	face_up
	step_end

CherryGroveCity_Movement_Silver_Return:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	face_down
	step_end


CherryGroveCity_Movement_Silver_Leave2:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Cherrygrove_FadedSign::
	msgbox Cherrygrove_FadedSign_Text_0, MSGBOX_SIGN
	return


Cherrygrove_DarkraiEventDoor::
	lock
	getcaughtmon SPECIES_DARKRAI
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 4
	goto_if_eq Cherrygrove_DarkraiEventDoor_2
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 5
	goto_if_ge Cherrygrove_DarkraiEventDoor_7
Cherrygrove_DarkraiEventDoor_3:
	msgbox Cherrygrove_DarkraiEventDoor_Text_7
	release
	end

Cherrygrove_DarkraiEventDoor_2:
	msgbox Cherrygrove_DarkraiEventDoor_Text_0
	checkspecies SPECIES_CRESSELIA
	compare VAR_RESULT, FALSE
	goto_if_eq Cherrygrove_DarkraiEventDoor_12
	msgbox Cherrygrove_DarkraiEventDoor_Text_2
	dynmultichoice 20, 8, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, Cherrygrove_DarkraiEventDoor_Text_3, Cherrygrove_DarkraiEventDoor_Text_4
	compare VAR_RESULT, 1
	goto_if_eq Cherrygrove_DarkraiEventDoor_14
	msgbox Cherrygrove_DarkraiEventDoor_Text_6
	release
	end

Cherrygrove_DarkraiEventDoor_6:
	compare VAR_RESULT, FALSE
	goto_if_eq Cherrygrove_DarkraiEventDoor_2
	goto Cherrygrove_DarkraiEventDoor_3

Cherrygrove_DarkraiEventDoor_7:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 10
	goto_if_le Cherrygrove_DarkraiEventDoor_6
	goto Cherrygrove_DarkraiEventDoor_3

Cherrygrove_DarkraiEventDoor_12:
	msgbox Cherrygrove_DarkraiEventDoor_Text_1
	release
	end

Cherrygrove_DarkraiEventDoor_14:
	msgbox Cherrygrove_DarkraiEventDoor_Text_5
	closemessage
	compare VAR_DARKRAI_INN_PROGRESS, 2
	goto_if_ge Cherrygrove_DarkraiEventDoor_18
	warpwhitefade MAP_DARKRAI_INN1, 1
Cherrygrove_DarkraiEventDoor_17:
	waitstate
	end

Cherrygrove_DarkraiEventDoor_18:
	warpwhitefade MAP_DARKRAI_INN1RUINED, 28, 18
	goto Cherrygrove_DarkraiEventDoor_17


Cherrygrove_Littlegirl::
	lock
	faceplayer
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 5
	goto_if_eq Cherrygrove_Littlegirl_2
	msgbox Cherrygrove_Littlegirl_Text_1
	release
	end

Cherrygrove_Littlegirl_2:
	msgbox Cherrygrove_Littlegirl_Text_0
	release
	end


Cherrygrove_Zigzagoon::
	lock
	faceplayer
	playmoncry SPECIES_ZIGZAGOON_GALAR, CRY_MODE_NORMAL
	msgbox Cherrygrove_Zigzagoon_Text_0
	release
	end


Cherrygrove_Rattata::
	lock
	faceplayer
	playmoncry SPECIES_RATTATA_ALOLA, CRY_MODE_NORMAL
	msgbox Cherrygrove_Rattata_Text_0
	release
	end


Cherrygrove_FriendlyTrader::
	lock
	faceplayer
	goto_if_set FLAG_PICKED_ZIGZAGOON, Cherrygrove_FriendlyTrader_2
	goto_if_set FLAG_PICKED_RATTATA, Cherrygrove_FriendlyTrader_2
	goto_if_set FLAG_RECEIVED_FIRST_BALLS, Cherrygrove_FriendlyTrader_7
	msgbox Cherrygrove_FriendlyTrader_Text_7
	release
	end

Cherrygrove_FriendlyTrader_2:
	msgbox Cherrygrove_FriendlyTrader_Text_0
	release
	end

	release
	end

Cherrygrove_FriendlyTrader_7:
	msgbox Cherrygrove_FriendlyTrader_Text_1
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Cherrygrove_FriendlyTrader_Text_2, Cherrygrove_FriendlyTrader_Text_3, Cherrygrove_FriendlyTrader_Text_4
	switch VAR_RESULT
	case 0, Cherrygrove_FriendlyTrader_11
	case 1, Cherrygrove_FriendlyTrader_12
	msgbox Cherrygrove_FriendlyTrader_Text_6
	release
	end

Cherrygrove_FriendlyTrader_11:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_ZIGZAGOON_GALAR
	bufferspeciesname STR_VAR_1, SPECIES_ZIGZAGOON_GALAR
	givemon SPECIES_ZIGZAGOON_GALAR, 5
	showgivemonpic 10, 3
	removeobject LOCALID_CHERRY_ZIGZAGOON
	call Common_EventScript_GiftMon
	hidemonpic
	bufferspeciesname STR_VAR_1, SPECIES_ZIGZAGOON_GALAR
	msgbox Cherrygrove_FriendlyTrader_Text_5
	release
	end

Cherrygrove_FriendlyTrader_12:
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_RATTATA_ALOLA
	bufferspeciesname STR_VAR_1, SPECIES_RATTATA_ALOLA
	givemon SPECIES_RATTATA_ALOLA, 5
	showgivemonpic 10, 3
	removeobject LOCALID_CHERRY_RATTATA
	call Common_EventScript_GiftMon
	hidemonpic
	bufferspeciesname STR_VAR_1, SPECIES_RATTATA_ALOLA
	msgbox Cherrygrove_FriendlyTrader_Text_5
	release
	end


Cherrygrove_FadedSign_Text_0:
	.string "Pousada de Cherrygrove...\n"
	.string "O texto está apagado demais para ler.$"

Cherrygrove_DarkraiEventDoor_Text_0:
	.string "Darkrai pode estar morando nesta \n"
	.string "velha pousada.\p"
	.string "É melhor se preparar para\n"
	.string "qualquer coisa.$"

Cherrygrove_DarkraiEventDoor_Text_1:
	.string "Você também deveria trazer Cresselia\n"
	.string "com você.$"

Cherrygrove_DarkraiEventDoor_Text_2:
	.string "Tem certeza de que está pronto?$"

Cherrygrove_DarkraiEventDoor_Text_3:
	.string "Preparar-se primeiro$"

Cherrygrove_DarkraiEventDoor_Text_4:
	.string "Entrar$"

Cherrygrove_DarkraiEventDoor_Text_5:
	.string "Você segura a maçaneta e-$"

Cherrygrove_DarkraiEventDoor_Text_6:
	.string "Melhor se preparar primeiro.$"

Cherrygrove_DarkraiEventDoor_Text_7:
	.string "A porta não se mexe. Parece que\n"
	.string "está emperrada.$"

Cherrygrove_Littlegirl_Text_0:
	.string "Vi você cochilando em frente à porta\n"
	.string "da velha pousada. Você está bem?$"

Cherrygrove_Littlegirl_Text_1:
	.string "Aquela pousada... Acho que ela\n"
	.string "nunca abriu. Minha mãe disse que\l"
	.string "já estava abandonada quando jovem.$"

Cherrygrove_Zigzagoon_Text_0:
	.string "Zig!$"

Cherrygrove_Rattata_Text_0:
	.string "Rat!$"

Cherrygrove_FriendlyTrader_Text_0:
	.string "Oi! Meu Pokémon tem sido útil?$"

Cherrygrove_FriendlyTrader_Text_1:
	.string "Olá! Você é um novo treinador?\p"
	.string "Escute, ganhei dois Pokémon exóticos\n"
	.string "do meu tio, no Safari Zone, mas\l"
	.string "não posso ficar com os dois. \p"
	.string "Você aceitaria levar um deles\n"
	.string "com você?\p"
	.string "Tenho certeza de que qualquer um iria\n"
	.string "adorar uma aventura com você!$"

Cherrygrove_FriendlyTrader_Text_2:
	.string "Zigzagoon$"

Cherrygrove_FriendlyTrader_Text_3:
	.string "Rattata$"

Cherrygrove_FriendlyTrader_Text_4:
	.string "Não, obrigado$"

Cherrygrove_FriendlyTrader_Text_5:
	.string "Cuide bem do meu {STR_VAR_1}!\p"
	.string "Dê um oi ao meu tio, Baoba, se for\n"
	.string "visitar o Safari Zone!$"

Cherrygrove_FriendlyTrader_Text_6:
	.string "Ah… Que pena…$"

Cherrygrove_FriendlyTrader_Text_7:
	.string "Ei! Posso lhe pedir um favor? \p"
	.string "Espere... Você não tem nenhuma\n"
	.string "Poké Balls...\p"
	.string "Desculpe,\n"
	.string "achei que você fosse um treinador.$"
