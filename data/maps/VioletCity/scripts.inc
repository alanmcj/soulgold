

VioletCity_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VioletCity_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, VioletCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_LOAD, VioletCity_OnLoad
	.byte 0

VioletCity_OnFrame::
	map_script_2 VAR_VIOLET_CITY_KIMONO_GIRL, 1, VioletCity_EventScript_Kimono_Girl
	map_script_2 VAR_VIOLET_CITY_STATE, 3, VioletCity_EventScript_ElmCall_Trigger
	.2byte 0

VioletCity_OnTransition::
	callnative SetTimeBasedEncounters
	end

VioletCity_OnLoad::
	setrespawn HEAL_LOCATION_VIOLET_CITY
	setflag FLAG_VISITED_VIOLET_CITY
	end

VioletCity_EventScript_Trigger::
	@LOCAL FLAGHEAP
	clearflag FLAG_RECEIVED_TOGEPI_EGG
	clearflag FLAG_VIOLET_NPC_TRADE_COMPLETED
	clearflag FLAG_HIDE_SPROUT_TOWER_SILVER
	clearflag FLAG_HIDE_JOHTO_GYM_LEADERS
	clearflag FLAG_HOOH_BROUGHT
	clearflag FLAG_OMANYTE_BROUGHT
	clearflag FLAG_AERODACTYL_BROUGHT
	clearflag FLAG_KABUTO_BROUGHT
	clearflag FLAG_HIDE_SUDOWOODO
	clearflag FLAG_GOT_HARD_STONE
	clearflag FLAG_GOT_POISON_BARB
	clearflag FLAG_HIDE_UNION_CAVE_LAPRAS
	clearflag FLAG_GOT_BLACK_GLASSES
	
	setvar VAR_SLOWPOKE_TAIL, 0
	setvar VAR_VIOLET_CITY_KIMONO_GIRL, 0
	setvar VAR_RUINSOFALPH_STATE, 0
	
	setflag FLAG_HIDE_TRAINER_SCHOOL_EARL
	setflag FLAG_HIDE_VIOLET_CITY_AIDE
	setflag FLAG_HIDE_VIOLET_CITY_KIMONO_GIRL
	
	setvar VAR_SPROUT_TOWER, 0
	setvar VAR_VIOLET_CITY_STATE, 1
	end

VioletCity_EventScript_Earl::
	lock
	faceplayer
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Earl_Spin
	waitmovement 0
	faceplayer
	msgbox VioletCity_Text_EarlAsksIfYouBeatFalkner MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_EventScript_EarlTrainerSchool
	msgbox VioletCity_Text_VeryNiceIndeed, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_EventScript_EarlTrainerSchool::
	msgbox VioletCity_Text_FollowEarl, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_HG_FOLLOW_ME_1, FALSE
	switch VAR_FACING
	case DIR_NORTH, VioletCity_EventScript_EarlTrainerSchoolSouth
	case DIR_WEST, VioletCity_EventScript_EarlTrainerSchoolEast
	release
	end

VioletCity_EventScript_EarlTrainerSchoolSouth::
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Earl_South_Adjustment
	waitmovement 0
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Earl_Spin
	applymovement OBJ_EVENT_ID_PLAYER, VioletCity_Movement_Player_South_Adjustment
	waitmovement 0
	waitmovement 0
	goto VioletCity_EventScript_EarlTrainerSchoolTransition
	release
	end

VioletCity_EventScript_EarlTrainerSchoolEast::
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Earl_East_Adjustment
	applymovement OBJ_EVENT_ID_PLAYER, VioletCity_Movement_Player_East_Adjustment
	waitmovement 0
	waitmovement 0
	goto VioletCity_EventScript_EarlTrainerSchoolTransition
	release
	end

VioletCity_EventScript_EarlTrainerSchoolTransition:
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Walk_To_School
	applymovement OBJ_EVENT_ID_PLAYER, VioletCity_Movement_Walk_To_School
	waitmovement 0
	waitmovement 0
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Earl_Spin
	waitmovement 0
	turnobject LOCALID_VIOLETCITY_EARL, DIR_WEST
	msgbox VioletCity_Text_HereTeacherIAm, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VIOLETCITY_EARL, VioletCity_Movement_Earl_Walk_Inside
	delay 20
	opendoor 39, 36
	waitdooranim
	waitmovement 0
	setflag FLAG_HIDE_VIOLET_CITY_EARL
	removeobject LOCALID_VIOLETCITY_EARL
	closedoor 39, 36
	waitdooranim
	clearflag FLAG_HIDE_TRAINER_SCHOOL_EARL
	fadedefaultbgm
	release
	end

VioletCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox VioletCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_EventScript_Boy::
	lock
	faceplayer
	msgbox VioletCity_Text_Boy, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox VioletCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_EventScript_Pichu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PICHU, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Pichu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_EventScript_Bellsprout::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BELLSPROUT, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Bellsprout, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_EventScript_Rattata::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Rattata, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_EventScript_ElmCall_Trigger::
	lock
	pokenavcall VioletCity_Text_Elm_Call
	waitmessage
	delay 30
	clearflag FLAG_HIDE_VIOLET_CITY_AIDE
	setflag FLAG_HIDE_NEWBARKTOWN_LAB_AIDE
	setvar VAR_VIOLET_CITY_STATE, 4
	release
	end

VioletCity_EventScript_Kimono_Girl::
	lock
	playbgm MUS_HG_KIMONO_GIRL, TRUE
	playse SE_PIN
	applymovement LOCALID_VIOLET_KIMONO, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_VIOLET_KIMONO, VioletCity_Movement_Kimono_Girl_1
	waitmovement 0
	msgbox VioletCity_Text_Kimono_Girl1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VIOLET_KIMONO, VioletCity_Movement_Kimono_Girl_2
	waitmovement 0
	msgbox VioletCity_Text_Kimono_Girl2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VIOLET_KIMONO, VioletCity_Movement_Kimono_Girl_3
	waitmovement 0
	msgbox VioletCity_Text_Kimono_Girl3, MSGBOX_DEFAULT
	closemessage
	playse SE_M_PETAL_DANCE
	applymovement LOCALID_VIOLET_KIMONO, VioletCity_Movement_Kimono_Girl_4
	waitmovement 0
	msgbox VioletCity_Text_Kimono_Girl4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_VIOLET_KIMONO, VioletCity_Movement_Kimono_Girl_5
	waitmovement 0
	fadedefaultbgm
	setvar VAR_VIOLET_CITY_KIMONO_GIRL, 2
	setflag FLAG_HIDE_VIOLET_CITY_KIMONO_GIRL
	removeobject LOCALID_VIOLET_KIMONO
	release
	end


VioletCity_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

VioletCity_EventScript_ItemPechaBerry::
	finditem ITEM_PECHA_BERRY
	end

VioletCity_EventScript_ItemHyperPotion::
	finditem ITEM_HYPER_POTION
	end

VioletCity_Movement_Earl_Spin:
	face_down
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	step_end

VioletCity_Movement_Earl_East_Adjustment:
	walk_down
	walk_down
	walk_down
	walk_right
	step_end

VioletCity_Movement_Player_East_Adjustment:
	walk_down
	walk_down
	walk_left
	walk_down
	face_right
	step_end

VioletCity_Movement_Earl_South_Adjustment:
	walk_right
	walk_down
	walk_down
	walk_down
	face_right
	step_end

VioletCity_Movement_Player_South_Adjustment:
	walk_down
	walk_down
	step_end

VioletCity_Movement_Walk_To_School:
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

VioletCity_Movement_Walk_To_School_Player:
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
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

VioletCity_Movement_Earl_Walk_Inside:
	walk_up
	walk_up
	step_end

VioletCity_Movement_Kimono_Girl_1:
	walk_left
	walk_left
	walk_left
	walk_left
	face_up
	step_end

VioletCity_Movement_Kimono_Girl_2:
	walk_up
	step_end

VioletCity_Movement_Kimono_Girl_3:
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

VioletCity_Movement_Kimono_Girl_4:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_up
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_up
	delay_8
	step_end

VioletCity_Movement_Kimono_Girl_5:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end	

VioletCity_EventScript_LiquidJustice::
	msgbox VioletCity_Text_LiquidJustice, MSGBOX_NPC
	end

VioletCity_EventScript_GymSign::
	msgbox VioletCity_Text_GymSign, MSGBOX_SIGN
	end

VioletCity_Text_LiquidJustice:
	.string "Olhe em volta!\p"
	.string "Dá para ver fácil quais Pokémon\n"
	.string "você pode capturar em uma área sem\l"
	.string "ficar correndo na grama alta o dia\l"
	.string "todo!$"

VioletCity_Text_EarlAsksIfYouBeatFalkner:
	.string "Olá!\n"
	.string "Você é treinador?\p"
	.string "Venceu o Líder de Ginásio,\n"
	.string "não foi?$"

VioletCity_Text_VeryNiceIndeed:
	.string "Ooh, la la!\n"
	.string "Muito, muito bom mesmo!$"

VioletCity_Text_FollowEarl:
	.string "É mesmo? Então vamos estudar!\n"
	.string "Me siga!$"

VioletCity_Text_HereTeacherIAm:
	.string "Aqui, professor eu sou.\n"
	.string "Bom que você estuda aqui!$"

VioletCity_Text_Lass:
	.string "Dizem que Fantasmas aparecem\n"
	.string "na Sprout Tower.\p"
	.string "Dizem que golpes do tipo Fantasma\n"
	.string "podem ignorar as defesas\p"
	.string "de Pokémon resistentes como Onix\n"
	.string "e Geodude.$"

VioletCity_Text_Boy:
	.string "Ei, você é treinador Pokémon?\p"
	.string "Se for à Academia,\n"
	.string "pode aprender algo novo!$"

VioletCity_Text_Gramps:
	.string "Falkner, do Ginásio de\n"
	.string "Violet City, é um ótimo treinador!\p"
	.string "Ele herdou o ginásio do pai\n"
	.string "e tem feito um ótimo trabalho\l"
	.string "com ele.$"

VioletCity_Text_Youngster:
	.string "Vi uma árvore ondulante adiante!\p"
	.string "Se você tocar nela, ela se contorce\n"
	.string "e dança! Demais!$"

VioletCity_Text_Sign:
	.string "Violet City\p"
	.string "A Cidade dos Aromas Nostálgicos$"

VioletCity_Text_GymSign:
	.string "Ginásio Pokémon de Violet City\p"
	.string "Líder: Falkner, O Elegante\n"
	.string "Mestre dos Pokémon Voadores$"

VioletCity_Text_SproutTowerSign:
	.string "Sprout Tower\p"
	.string "Conheça o Caminho Pokémon$"

VioletCity_Text_EarlsAcademySign:
	.string "Academia Pokémon do Earl$"

VioletCity_Text_Pichu:
	.string "Pichu: Chuuuu!$"

VioletCity_Text_Bellsprout:
	.string "Bellsprout: Sprouuuut.$"

VioletCity_Text_Rattata:
	.string "Rattata: Rattataratta!$"

VioletCity_Text_Elm_Call:
	.string "Elm: Olá, {PLAYER}? Descobrimos algo\n"
	.string "sobre o Ovo!\p"
	.string "Meu assistente está no Centro\n"
	.string "Pokémon de Violet City.\p"
	.string "Poderia falar com ele?$"

VioletCity_Text_Kimono_Girl1:
.string "Nossa...\n"
.string "Esse Ovo deve ser...!$"

VioletCity_Text_Kimono_Girl2:
.string "Entendo...\p"
.string "Então ele foi passado do Sr. Pokémon\n"
.string "para o Prof. Elm, e depois do\l"
.string "Prof. Elm para você.\p"
.string "Agora eu entendi...$"

VioletCity_Text_Kimono_Girl3:
.string "Este Ovo é realmente importante.\p"
.string "Por favor, cuide bem dele\n"
.string "para mim. Entendeu?$"

VioletCity_Text_Kimono_Girl4:
.string "Conto com você.$"

berrytrader_juggler::
	lock
	faceplayer
	msgbox berrytrader_juggler_Text_0
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, berrytrader_juggler_Text_1, berrytrader_juggler_Text_2, berrytrader_juggler_Text_3, berrytrader_juggler_Text_4, berrytrader_juggler_Text_5
	switch VAR_RESULT
	case 0, berrytrader_juggler_3
	case 1, berrytrader_juggler_4
	case 2, berrytrader_juggler_5
	case 3, berrytrader_juggler_6
	msgbox berrytrader_juggler_Text_11, MSGBOX_DEFAULT
	waitmessage
	release
	end

	release
	end

berrytrader_juggler_3:
	checkitem ITEM_RED_SHARD
	compare VAR_RESULT, TRUE
	goto_if_eq berrytrader_juggler_9
	msgbox berrytrader_juggler_Text_7
	release
	end

berrytrader_juggler_4:
	checkitem ITEM_BLUE_SHARD
	compare VAR_RESULT, TRUE
	goto_if_eq berrytrader_juggler_12
	msgbox berrytrader_juggler_Text_7
	release
	end

berrytrader_juggler_5:
	checkitem ITEM_YELLOW_SHARD
	compare VAR_RESULT, TRUE
	goto_if_eq berrytrader_juggler_15
	msgbox berrytrader_juggler_Text_7
	release
	end

berrytrader_juggler_6:
	checkitem ITEM_GREEN_SHARD
	compare VAR_RESULT, TRUE
	goto_if_eq berrytrader_juggler_18
	msgbox berrytrader_juggler_Text_7
	release
	end

berrytrader_juggler_9:
	msgbox berrytrader_juggler_Text_6
	removeitem ITEM_RED_SHARD, 1
	giveitem ITEM_CHERI_BERRY
	giveitem ITEM_PECHA_BERRY
	giveitem ITEM_LEPPA_BERRY
	waitmessage
	release
	end

berrytrader_juggler_12:
	msgbox berrytrader_juggler_Text_8
	removeitem ITEM_BLUE_SHARD, 1
	giveitem ITEM_ORAN_BERRY
	giveitem ITEM_CHESTO_BERRY
	giveitem ITEM_WIKI_BERRY
	waitmessage
	release
	end

berrytrader_juggler_15:
	msgbox berrytrader_juggler_Text_9
	removeitem ITEM_YELLOW_SHARD, 1
	giveitem ITEM_ASPEAR_BERRY
	giveitem ITEM_SITRUS_BERRY
	giveitem ITEM_IAPAPA_BERRY
	waitmessage
	release
	end

berrytrader_juggler_18:
	msgbox berrytrader_juggler_Text_10
	removeitem ITEM_GREEN_SHARD, 1
	giveitem ITEM_RAWST_BERRY
	giveitem ITEM_LUM_BERRY
	giveitem ITEM_AGUAV_BERRY
	waitmessage
	release
	end


DexnavDude::
	msgbox DexnavDude_Text_0, MSGBOX_NPC
	return


berrytrader_juggler_Text_0:
	.string "Yah yah! Sou um grande fã de\n"
	.string "Shards coloridos. Tem algum para\l"
	.string "trocar comigo? Eu dou três Berries\l"
	.string "por cada Shard.$"

berrytrader_juggler_Text_1:
	.string "Red Shard$"

berrytrader_juggler_Text_2:
	.string "Blue Shard$"

berrytrader_juggler_Text_3:
	.string "Yellow Shard$"

berrytrader_juggler_Text_4:
	.string "Green Shard$"

berrytrader_juggler_Text_5:
	.string "Cancelar$"

berrytrader_juggler_Text_6:
	.string "Vou lhe dar meu conjunto de Berries A\n"
	.string "por essa, yah!$"

berrytrader_juggler_Text_7:
	.string "Parece que você não tem esse Shard\n"
	.string "com você.$"

berrytrader_juggler_Text_8:
	.string "Vou lhe dar meu conjunto de Berries B\n"
	.string "por essa, yah!$"

berrytrader_juggler_Text_9:
	.string "Vou lhe dar meu conjunto de Berries C\n"
	.string "por essa, yah!$"

berrytrader_juggler_Text_10:
	.string "Vou lhe dar meu conjunto de Berries D\n"
	.string "por essa, yah!$"

berrytrader_juggler_Text_11:
	.string "Não tem interesse? Que pena...$"

DexnavDude_Text_0:
	.string "Se tiver um Pokégear, você deveria\n"
	.string "usar o recurso Dexnav nele.$"
