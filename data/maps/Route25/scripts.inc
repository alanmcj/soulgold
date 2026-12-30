.set LOCALID_ROUTE25_MISTY, 10
.set LOCALID_ROUTE25_MAN, 11
.set LOCALID_ROUTE25_SUICUNE, 16
.set LOCALID_ROUTE25_EUSINE, 15
.set LOCALID_CAPE_MISTY, 20

Route25_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route25_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route25_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_eq VAR_SUICUNE_ENCOUNTERS, 7, Route25_EventScript_SetSuicuneSceneMid
	end

Route25_EventScript_SetSuicuneSceneMid::
	setobjectxyperm LOCALID_ROUTE25_EUSINE, 65, 9
	end

Route25_EventScript_MistyRematch::
    lock
    faceplayer
    msgbox Route25_Text_Misty, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_CAPE_MISTY
    removeobject LOCALID_CAPE_MISTY
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_MISTY
    release
    end

Route25_Text_Misty:
    .string "Misty: Adoro o pôr do sol aqui! Ele\n"
    .string "me dá coragem para seguir em frente,\l"
    .string "sabe?\p"
    .string "Isso mesmo!\p"
    .string "Se estiver pronto para um verdadeiro\n"
    .string "mergulho, me encontre no Fighting\l"
    .string "Dojo!$"

Route25_EventScript_Dudley::
	trainerbattle_single TRAINER_DUDLEY Route25_Text_SchoolboyDudleySeen, Route25_Text_SchoolboyDudleyBeaten
	msgbox Route25_Text_SchoolboyDudleyAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Ellen::
	trainerbattle_single TRAINER_ELLEN Route25_Text_LassEllenSeen, Route25_Text_LassEllenBeaten
	msgbox Route25_Text_LassEllenAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Joe::
	trainerbattle_single TRAINER_JOE Route25_Text_SchoolboyJoeSeen, Route25_Text_SchoolboyJoeBeaten
	msgbox Route25_Text_SchoolboyJoeAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Laura::
	trainerbattle_single TRAINER_LAURA Route25_Text_LassLauraSeen, Route25_Text_LassLauraBeaten
	msgbox Route25_Text_LassLauraAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Lloyd::
	trainerbattle_single TRAINER_LLOYD Route25_Text_CamperLloydSeen, Route25_Text_CamperLloydBeaten
	msgbox Route25_Text_CamperLloydAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON Route25_Text_LassShannonSeen, Route25_Text_LassShannonBeaten
	msgbox Route25_Text_LassShannonAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Pat::
	trainerbattle_single TRAINER_PAT Route25_Text_SupernerdPatSeen, Route25_Text_SupernerdPatBeaten
	msgbox Route25_Text_SupernerdPatAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Kevin::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE25_GOT_NUGGET, Route25_EventScript_KevinAfter
	msgbox Route25_Text_CooltrainerKevinNugget, MSGBOX_DEFAULT
	giveitem ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_ROUTE25_GOT_NUGGET
	msgbox Route25_Text_CooltrainerKevinSeen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_KEVIN, Route25_Text_CooltrainerKevinBeaten
	msgbox Route25_Text_CooltrainerKevinAfter, MSGBOX_DEFAULT
	closemessage
	release
	end
Route25_EventScript_KevinAfter::
	msgbox Route25_Text_CooltrainerKevinAfter, MSGBOX_NPC
	end

Route25_EventScript_BillsHouseSign::
	msgbox Route25_Text_BillsHouseSign, MSGBOX_SIGN
	end

Route25_Trigger_MistyRight::
	lock
	turnobject LOCALID_ROUTE25_MISTY, DIR_SOUTH
	delay 40
	turnobject LOCALID_ROUTE25_MAN, DIR_SOUTH
	playse SE_PIN
	applymovement LOCALID_ROUTE25_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_ROUTE25_MAN, Route25_Movement_ManLeaveRight
	waitmovement 0
	applymovement LOCALID_ROUTE25_MISTY, Route25_Movement_MistyWalkToPlayerRight
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route25_EventScript_Misty
Route25_Trigger_MistyLeft::
	lock
	turnobject LOCALID_ROUTE25_MISTY, DIR_SOUTH
	delay 40
	turnobject LOCALID_ROUTE25_MAN, DIR_SOUTH
	playse SE_PIN
	applymovement LOCALID_ROUTE25_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_ROUTE25_MAN, Route25_Movement_ManLeaveLeft
	waitmovement 0
	applymovement LOCALID_ROUTE25_MISTY, Route25_Movement_MistyWalkToPlayerLeft
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	goto Route25_EventScript_Misty
Route25_EventScript_Misty::
	msgbox Route25_Text_MistyDate, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROUTE25_MISTY, Route25_Movement_MistyLeave
	waitmovement 0
	removeobject LOCALID_ROUTE25_MISTY
	removeobject LOCALID_ROUTE25_MAN
	setflag FLAG_HIDE_ROUTE25_MISTY
	clearflag FLAG_HIDE_CERULEAN_GYM_TRAINERS
	setflag FLAG_HIDE_CERULEAN_GYM_POKEMON
	setvar VAR_CERULEAN_CITY_STATE, 3
	release
	end

Route25_Trigger_SuicuneLeft::
	lock
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	delay 60
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE25_SUICUNE, Route25_Movement_Suicune1
	playse SE_LEDGE
	waitse
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Route25_Movement_WalkToSuicune
	waitmovement 0
	goto Route25_EventScript_SuicuneMerge
Route25_Trigger_SuicuneRight::
	lock
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	delay 60
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE25_SUICUNE, Route25_Movement_Suicune1
	playse SE_LEDGE
	waitse
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Route25_Movement_WalkToSuicune
	waitmovement 0
	goto Route25_EventScript_SuicuneMerge
Route25_EventScript_SuicuneMerge::
	clearflag FLAG_HIDE_ROUTE25_EUSINE
	addobject LOCALID_ROUTE25_EUSINE
	applymovement LOCALID_ROUTE25_EUSINE, Route25_Movement_EusineEnter
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	msgbox Route25_Text_Eusine1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROUTE25_EUSINE, Route25_Movement_EusineSide
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox Route25_Text_Eusine2, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SUICUNE_ENCOUNTERS, 7
	release
	end
	
Route25_Text_Eusine1:
	.string "Eusine: Puf, puf... Eu não sou...\n"
	.string "páreo para você.\p"
	.string "...Como eu previ.\n"
	.string ".......................... ... Vá em\l"
	.string "frente.\p"
	.string "Desde que conheci você na Burned\n"
	.string "Tower em Ecruteak, eu meio que sabia\l"
	.string "que a Suicune escolheria você.$"

Route25_Text_Eusine2:
	.string "Olhe só!\p"
	.string "A Suicune está esperando por você!\n"
	.string "Ela espera uma batalha com um\l"
	.string "treinador digno, a quem possa\n"
	.string "confiar a si mesma.$"

Route25_Text_Eusine3:
	.string "{PLAYER}... Vocês dois são realmente\n"
	.string "incríveis...\p"
	.string "Nunca vi uma batalha tão intensa!\n"
	.string "Não me arrependo de nada...\p"
	.string "Adeus, Suicune! Adeus... {PLAYER}!$"

Route25_EventScript_Eusine::
	msgbox Route25_Text_Eusine2, MSGBOX_NPC
	end

Route25_EventScript_Suicune::
	lock
	faceplayer
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE25_SUICUNE, Route25_Movement_Suicune1
	playse SE_LEDGE
	waitse
	waitmovement 0
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	seteventmon SPECIES_SUICUNE, 50
	special BattleSetup_StartLegendaryBattle
	waitstate
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route25_EventScript_SuicuneRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_ROUTE25_SUICUNE
	setflag FLAG_HIDE_ROUTE25_SUICUNE
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_ge VAR_SUICUNE_ENCOUNTERS, 8, Route25_EventScript_SuicunePostGame
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 66, Route25_AdjustPlayer
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	turnobject LOCALID_ROUTE25_EUSINE, DIR_NORTH
	msgbox Route25_Text_Eusine3, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROUTE25_EUSINE, Route25_Movement_EusineLeave
	waitmovement 0
	removeobject LOCALID_ROUTE25_EUSINE
	setflag FLAG_HIDE_ROUTE25_EUSINE
	clearflag FLAG_HIDE_CELADON_EUSINE
	setvar VAR_SUICUNE_ENCOUNTERS, 8
	release
	end

Route25_EventScript_SuicuneRan::
	release
	end

Route25_AdjustPlayer::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	return

Route25_EventScript_SuicunePostGame::
	release
	end

Route25_Movement_EusineLeave:
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

Route25_Movement_EusineSide:
	walk_slow_left
	walk_slow_up
	step_end

Route25_Movement_EusineEnter:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_slow_up
	step_end

Route25_Movement_Suicune1:
	jump_in_place_down
	step_end

Route25_Movement_WalkToSuicune:
	walk_up
	walk_up
	step_end

Route25_Movement_MistyLeave:
	walk_down
	walk_down
	walk_down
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

Route25_Movement_ManLeaveRight:
	walk_fast_left
	walk_fast_down
	walk_fast_down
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
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end
Route25_Movement_ManLeaveLeft:
	walk_fast_down
	walk_fast_down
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
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route25_Movement_MistyWalkToPlayerRight:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	face_right
	step_end
Route25_Movement_MistyWalkToPlayerLeft:
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end

Route25_Text_MistyDate:
	.string "Misty: Ah! Por que você teve que\n"
	.string "aparecer e nos atrapalhar agora?\p"
	.string "Sabe como chamam pessoas como você?\p"
	.string "Pestes! Ouviu bem, peste!\p"
	.string "…\p"
	.string "…Oh? Esses distintivos que você tem…\n"
	.string "São distintivos de Ginásio de Johto?\p"
	.string "Se você tem oito, deve ser bom.\p"
	.string "Tá bom, então. Venha ao Ginásio de\n"
	.string "Cerulean.\p"
	.string "Vou ficar feliz em enfrentar você.\p"
	.string "Eu sou a Misty, a Líder de Ginásio\n"
	.string "de Cerulean.$"

Route25_Text_SchoolboyDudleySeen:
	.string "Vença os seis treinadores para\n"
	.string "ganhar um prêmio fabuloso!\p"
	.string "Acha que tem o que é preciso?$"

Route25_Text_SchoolboyDudleyBeaten:
	.string "Uhuu! Muito bom.$"

Route25_Text_SchoolboyDudleyAfter:
	.string "Eu fiz o meu melhor. Não me\n"
	.string "arrependo de nada.$"

Route25_Text_LassEllenSeen:
	.string "Sou a segunda. Agora é sério!$"

Route25_Text_LassEllenBeaten:
	.string "Como eu pude perder?$"

Route25_Text_LassEllenAfter:
	.string "Eu fiz o meu melhor. Não me\n"
	.string "arrependo de nada.$"

Route25_Text_SchoolboyJoeSeen:
	.string "Aqui vem o Número 3! Não vou ser\n"
	.string "fácil.$"

Route25_Text_SchoolboyJoeBeaten:
	.string "Ai! Fui esmagado!$"

Route25_Text_SchoolboyJoeAfter:
	.string "Eu fiz o meu melhor. Não me\n"
	.string "arrependo de nada.$"

Route25_Text_LassLauraSeen:
	.string "Sou o Número 4! Já está cansado?$"

Route25_Text_LassLauraBeaten:
	.string "Eu também perdi…$"

Route25_Text_LassLauraAfter:
	.string "Eu fiz o meu melhor. Não me\n"
	.string "arrependo de nada.$"

Route25_Text_CamperLloydSeen:
	.string "Certo! Sou o Número 5. Vou esmagar\n"
	.string "você!$"

Route25_Text_CamperLloydBeaten:
	.string "Uau! Demais.$"

Route25_Text_CamperLloydAfter:
	.string "Eu fiz o meu melhor. Não me\n"
	.string "arrependo de nada.$"

Route25_Text_LassShannonSeen:
	.string "Estou no fim da fila, mas digo a\n"
	.string "você que sou forte!$"

Route25_Text_LassShannonBeaten:
	.string "Você está brincando.$"

Route25_Text_LassShannonAfter:
	.string "Eu fiz o meu melhor. Não me\n"
	.string "arrependo de nada.$"

Route25_Text_SupernerdPatSeen:
	.string "Mufufufu…\p"
	.string "Não tenho nada a ver com os\n"
	.string "treinadores do pacote de seis.\p"
	.string "Esperei aqui para vencer você quando\n"
	.string "estivesse exausto de tanto batalhar.$"

Route25_Text_SupernerdPatBeaten:
	.string "Você não está nem um pouco cansado?$"

Route25_Text_SupernerdPatAfter:
	.string "Sinto muito… Não vou mais trapacear…$"

Route25_Text_CooltrainerKevinNugget:
	.string "Você enfrentou mais uma batalha do\n"
	.string "que esperava, mas venceu mesmo\l"
	.string "assim.\p"
	.string "Como prometido, você ganha um\n"
	.string "prêmio.$"

Route25_Text_CooltrainerKevinSeen:
	.string "Mas depois de ver como você batalha,\n"
	.string "quero ver como eu me saio.\p"
	.string "Que tal? Deixe-me enfrentar você.$"

Route25_Text_CooltrainerKevinBeaten:
	.string "Nunca tive uma batalha tão boa!$"

Route25_Text_CooltrainerKevinAfter:
	.string "Foi uma ótima batalha!\p"
	.string "Você e seus Pokémon são realmente\n"
	.string "excepcionais!$"

Route25_Text_BillsHouseSign:
	.string "Casa à Beira-Mar Casa do Bill$"

