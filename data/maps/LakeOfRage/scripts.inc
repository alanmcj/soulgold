

LakeOfRage_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LakeOfRage_OnTransition
	.byte 0

LakeOfRage_OnTransition::
	setflag FLAG_VISITED_LAKE_OF_RAGE
	call_if_lt VAR_MAHOGANY_TOWN_STATE, 2, LakeOfRage_EventScript_HideLois
	goto_if_lt VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_SetHighTide
	special UpdateShoalTideFlag
	goto_if_set FLAG_SYS_LAKE_OF_RAGE_TIDE, LakeOfRage_EventScript_SetHighTide
	goto LakeOfRage_EventScript_SetLowTide

LakeOfRage_EventScript_SetLowTide::
	setweather WEATHER_NONE
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE
	end

LakeOfRage_EventScript_SetHighTide::
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE
	goto_if_lt VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_ThunderStorm
	random 2
	goto_if_eq VAR_RESULT, 1, LakeOfRage_EventScript_ThunderStorm
	end

LakeOfRage_EventScript_HideLois::
	setflag FLAG_TEMP_1
	return

LakeOfRage_EventScript_ThunderStorm::
	setweather WEATHER_RAIN_THUNDERSTORM
	end

LakeOfRage_EventScript_Pryce::
    lock
    faceplayer
    msgbox LakeOfRage_Text_Pryce, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_LAKE_PRYCE
    removeobject LOCALID_PRYCE_REMATCH
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_PRYCE
    release
    end

LakeOfRage_Text_Pryce:
    .string "{PLAYER}.\p"
    .string "Mesmo aqui, o frio me deixa\n"
    .string "afiado.\p"
    .string "Se quiser batalhar de novo,\n"
    .string "venha ao Dojô de Luta.$"

LakeOfRage_EventScript_Gramps::
	goto_if_ge VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_Gramps2
	msgbox LakeOfRage_Text_Gramps, MSGBOX_NPC
	end

LakeOfRage_EventScript_Gramps2::
	msgbox LakeOfRage_Text_GrampsCleared, MSGBOX_NPC
	end
LakeOfRage_EventScript_Lass::
	msgbox LakeOfRage_Text_CooltrainerF, MSGBOX_NPC
	end

LakeOfRage_EventScript_Nerd::
	msgbox LakeOfRage_Text_SuperNerd, MSGBOX_NPC
	end

LakeOfRage_EventScript_Andre::
	trainerbattle_single TRAINER_ANDRE LakeOfRage_Text_FisherAndreSeen, LakeOfRage_Text_FisherAndreBeaten
	msgbox LakeOfRage_Text_FisherAndreAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Raymond::
	trainerbattle_single TRAINER_RAYMOND LakeOfRage_Text_FisherRaymondSeen, LakeOfRage_Text_FisherRaymondBeaten
	msgbox LakeOfRage_Text_FisherRaymondAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Aaron::
	trainerbattle_single TRAINER_AARON LakeOfRage_Text_CooltrainermAaronSeen, LakeOfRage_Text_CooltrainermAaronBeaten
	msgbox LakeOfRage_Text_CooltrainermAaronAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Lois::
	trainerbattle_single TRAINER_LOIS LakeOfRage_Text_CooltrainerfLoisSeen, LakeOfRage_Text_CooltrainerfLoisBeaten
	msgbox LakeOfRage_Text_CooltrainerfLoisAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Gyarados::
	lock
	faceplayer
	msgbox LakeOfRage_Text_GyaradosCry, MSGBOX_DEFAULT
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_SET_SHINY
	setwildbattle SPECIES_GYARADOS, 35
	dowildbattle
	clearflag FLAG_SET_SHINY
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, LakeOfRage_EventScript_Defeated_Gyarados
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, LakeOfRage_EventScript_Ran_Gyarados
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, LakeOfRage_EventScript_Ran_Gyarados
LakeOfRage_EventScript_Defeated_Gyarados::
	setflag FLAG_HIDE_LAKE_OF_RAGE_GYARADOS
	clearflag FLAG_TEMP_1
	removeobject LOCALID_LAKEOFRAGE_GYARADOS
	clearflag FLAG_HIDE_LAKE_OF_RAGE_LANCE
	addobject LOCALID_LAKEOFRAGE_LANCE
	giveitem ITEM_RED_SCALE
	setobjectxyperm LOCALID_LAKEOFRAGE_OLDMAN, 33, 43
	setvar VAR_MAHOGANY_TOWN_STATE, 2
	release
	end

LakeOfRage_EventScript_Ran_Gyarados::
	release
	end

LakeOfRage_EventScript_Dragonite::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRAGONITE, CRY_MODE_NORMAL
	msgbox LakeOfRage_Text_Dragonite, MSGBOX_DEFAULT
	waitmoncry
	turnobject LOCALID_LAKEOFRAGE_DRAGONITE, DIR_WEST
	release
	end

LakeOfRage_EventScript_Lance::
	lock
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 3, LakeOfRage_EventScript_Lance_Return
	msgbox LakeOfRage_Text_LanceForcedToEvolve, MSGBOX_DEFAULT
	closemessage
	delay 20
	faceplayer
	turnobject LOCALID_LAKEOFRAGE_OLDMAN, DIR_WEST
	msgbox LakeOfRage_Text_LanceIntro2, MSGBOX_DEFAULT
	setvar VAR_MAHOGANY_TOWN_STATE, 3
	msgbox LakeOfRage_Text_LanceIntro3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_EventScript_LancDeclined
LakeOfRage_EventScript_LanceAccept::
	lock
	msgbox LakeOfRage_Text_LanceRadioSignal, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, LakeOfRage_EventScript_LanceDragoniteLeaveNorth
	applymovement LOCALID_LAKEOFRAGE_LANCE, LakeOfRage_Movement_LanceLeave
	applymovement LOCALID_LAKEOFRAGE_DRAGONITE, LakeOfRage_Movement_DragoniteLeave
	waitmovement LOCALID_LAKEOFRAGE_LANCE
	waitmovement LOCALID_LAKEOFRAGE_DRAGONITE
LakeOfRage_EventScript_EndScene::
	setflag FLAG_HIDE_LAKE_OF_RAGE_LANCE
	removeobject LOCALID_LAKEOFRAGE_LANCE
	removeobject LOCALID_LAKEOFRAGE_DRAGONITE
	setvar VAR_MAHOGANY_TOWN_STATE, 4
	clearflag FLAG_HIDE_MAHOGANY_TOWN_SHOP_NPCS
	release
	end

LakeOfRage_EventScript_Lance_Return::
	lock
	faceplayer
	msgbox LakeOfRage_Text_LanceAskHelp, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, LakeOfRage_EventScript_LanceAccept
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_EventScript_LancDeclined

LakeOfRage_EventScript_LancDeclined::
	msgbox LakeOfRage_Text_LanceRefused, MSGBOX_DEFAULT
	closemessage
	release
	end


LakeOfRage_EventScript_LanceDragoniteLeaveNorth::
	applymovement LOCALID_LAKEOFRAGE_LANCE, LakeOfRage_Movement_LanceLeaveNorth
	applymovement LOCALID_LAKEOFRAGE_DRAGONITE, LakeOfRage_Movement_DragoniteLeaveNorth
	waitmovement LOCALID_LAKEOFRAGE_LANCE
	waitmovement LOCALID_LAKEOFRAGE_DRAGONITE
	goto LakeOfRage_EventScript_EndScene

LakeOfRage_Movement_LanceLeaveNorth:
	walk_left
	walk_down
	delay_8
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_DragoniteLeaveNorth:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_LanceLeave:
	walk_down
	delay_8
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_DragoniteLeave:
	delay_16
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Text_Dragonite:
	.string "Dragonite: Gyafooha!$"

LakeOfRage_Text_LanceForcedToEvolve:
    .string "Este lago está cheio de\n"
    .string "Gyarados e nada mais…\p"
    .string "Então os Magikarp estão sendo\n"
    .string "forçados a evoluir…$"

LakeOfRage_Text_LanceIntro1:
    .string "Você veio aqui por causa dos\n"
    .string "boatos?\p"
    .string "Você é {PLAYER}? Sou o Lance,\n"
    .string "um treinador como você.$"

LakeOfRage_Text_LanceIntro2:
    .string "Este homem aqui me contou\n"
    .string "uns boatos.\p"
    .string "Então viemos investigar…$"

LakeOfRage_Text_LanceIntro3:
    .string "Eu vi como você batalhou\n"
    .string "agora há pouco, {PLAYER}.\p"
    .string "Dá para ver que você é um\n"
    .string "treinador muito habilidoso.\p"
    .string "Se não se importa, pode nos\n"
    .string "ajudar a investigar?$"

LakeOfRage_Text_LanceRadioSignal:
    .string "Lance: Excelente!\p"
    .string "Parece que os Magikarp do lago\n"
    .string "estão sendo forçados a evoluir.\p"
    .string "Uma transmissão de rádio\n"
    .string "misteriosa de Mahogany é a causa.\p"
    .string "Vamos esperar por você,\n"
    .string "{PLAYER}.$"

LakeOfRage_Text_LanceRefused:
    .string "Ah… Bem, se mudar de ideia,\n"
    .string "por favor nos ajude.$"

LakeOfRage_Text_LanceAskHelp:
    .string "Lance: Hm? Você vai nos\n"
    .string "ajudar com isso?$"

LakeOfRage_Text_GyaradosCry:
    .string "Gyarados: Gyashaa!$"

LakeOfRage_Text_Gramps:
    .string "Os Gyarados estão furiosos!\p"
    .string "É um mau presságio!$"

LakeOfRage_Text_GrampsCleared:
    .string "Hahah! Os Magikarp estão mordendo!$"

LakeOfRage_Text_SuperNerd:
    .string "Ouvi dizer que este lago foi\n"
    .string "feito por Gyarados furiosos.\p"
    .string "Será que tem alguma ligação\n"
    .string "com essa aparição em massa\l"
    .string "agora?$"

LakeOfRage_Text_CooltrainerF:
    .string "Meus olhos me enganaram? Vi um\n"
    .string "Gyarados vermelho no lago…\p"
    .string "Mas eu achava que Gyarados\n"
    .string "eram sempre azuis?$"


LakeOfRage_Text_FisherAndreSeen:
    .string "Deixe-me batalhar com o\n"
    .string "Pokémon que acabei de pegar!$"

LakeOfRage_Text_FisherAndreBeaten:
    .string "Posso ser um expert em pesca,\n"
    .string "mas sou péssimo como treinador…$"

LakeOfRage_Text_FisherAndreAfter:
    .string "Como pescador eu não perco!\n"
    .string "Pego Pokémon o dia inteiro.$"


LakeOfRage_Text_FisherRaymondSeen:
    .string "Não importa o que eu faça, só\n"
    .string "pego os mesmos Pokémon…$"

LakeOfRage_Text_FisherRaymondBeaten:
    .string "Minha linha toda embaraçada…$"

LakeOfRage_Text_FisherRaymondAfter:
    .string "Por que não consigo pegar\n"
    .string "Pokémon bons?$"

LakeOfRage_Text_CooltrainermAaronSeen:
    .string "Se um treinador avista outro,\n"
    .string "ele tem que fazer um desafio.\p"
    .string "Esse é o nosso destino.$"

LakeOfRage_Text_CooltrainermAaronBeaten:
    .string "Ufa… Boa batalha.$"

LakeOfRage_Text_CooltrainermAaronAfter:
    .string "Pokémon e seu treinador ficam\n"
    .string "fortes batalhando sempre.$"

LakeOfRage_Text_CooltrainerfLoisSeen:
    .string "O que aconteceu com o\n"
    .string "Gyarados vermelho?\p"
    .string "Sumiu?\p"
    .string "Ah, droga. Vim aqui\p"
    .string "à toa?\p"
    .string "Já sei! Vamos batalhar!$"

LakeOfRage_Text_CooltrainerfLoisBeaten:
    .string "Muito bem!$"

LakeOfRage_Text_CooltrainerfLoisAfter:
    .string "Pensando bem, eu já vi um\n"
    .string "Butterfree rosa.$"



LakeOfRage_EventScript_Wesley::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BLACK_BELT, LakeOfRage_EventScript_WesleyCompleted
	msgbox LakeOfRage_Text_MeetWesley, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, LakeOfRage_EventScript_WesleyNope
	case 1, LakeOfRage_EventScript_WesleyNope
	case 2, LakeOfRage_EventScript_WesleyNope
	case 3, LakeOfRage_EventScript_WesleyYes
	case 4, LakeOfRage_EventScript_WesleyNope
	case 5, LakeOfRage_EventScript_WesleyNope
	case 6, LakeOfRage_EventScript_WesleyNope
	case 7 LakeOfRage_EventScript_WesleyCancel
	case MULTI_B_PRESSED, LakeOfRage_EventScript_WesleyCancel
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyYes::
	msgbox LakeOfRage_Text_WesleyGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_BELT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BLACK_BELT
	msgbox LakeOfRage_Text_WesleyGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyNope::
	msgbox LakeOfRage_Text_WesleyNotWednesday, MSGBOX_DEFAULT
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyCancel::
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyCompleted::
	msgbox LakeOfRage_Text_WesleyWednesday, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_Text_MeetWesley:
    .string "Wesley: Ora, como vai?\p"
    .string "Sou da família Dias da Semana!\n\n"
    .string "Adivinha meu dia favorito?$"

LakeOfRage_Text_WesleyGivesGift:
    .string "Prazer em conhecer. Leve uma\n"
    .string "lembrança.$"

LakeOfRage_Text_WesleyGaveGift:
    .string "Wesley: O Blackbelt aumenta\n"
    .string "a força dos golpes de luta.$"

LakeOfRage_Text_WesleyWednesday:
    .string "Wesley: Como me encontrou,\n"
    .string "deve ter conhecido meus\l"
    .string "irmãos.\p"
    .string "Ou foi só sorte?$"

LakeOfRage_Text_WesleyNotWednesday:
    .string "Wesley: Não exatamente…$"

LakeOfRage_EventScript_Sign1::
	msgbox LakeOfRage_Text_Sign, MSGBOX_SIGN
	end

LakeOfRage_EventScript_Sign2::
	msgbox LakeOfRage_Text_FishingGuruSign, MSGBOX_SIGN
	end

LakeOfRage_Text_Sign:
    .string "Lago da Fúria,\n\n"
    .string "também chamado de Lago\n"
    .string "Gyarados.$"

LakeOfRage_Text_FishingGuruSign:
    .string "Casa do Guru da Pesca$"

Lakeofrage_HiddenGrotto::
	msgbox Lakeofrage_HiddenGrotto_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq Lakeofrage_HiddenGrotto_2
Lakeofrage_HiddenGrotto_1:
	release
	end

Lakeofrage_HiddenGrotto_2:
	warp MAP_HIDDEN_GROTTO_LAKEOFRAGE, 0
	waitstate
	goto Lakeofrage_HiddenGrotto_1


Lakeofrage_PryceRematch::
	lock
	faceplayer
	msgbox Lakeofrage_PryceRematch_Text_0
	msgbox Lakeofrage_PryceRematch_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, TRUE
	goto_if_eq Lakeofrage_PryceRematch_2
Lakeofrage_PryceRematch_1:
	release
	end

Lakeofrage_PryceRematch_2:
	trainerbattle_no_intro TRAINER_PRYCE_2, Lakeofrage_PryceRematch_Text_2
	msgbox Lakeofrage_PryceRematch_Text_3
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_LAKE_PRYCE
	removeobject LOCALID_PRYCE_REMATCH
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Lakeofrage_PryceRematch_1


LakeOfRagePostgamePoliceman::
	msgbox LakeOfRagePostgamePoliceman_Text_0, MSGBOX_NPC
	return


LakeOfRageCresseliaPath::
	lock
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 2
	goto_if_ge LakeOfRageCresseliaPath_2
	msgbox LakeOfRageCresseliaPath_Text_2
	release
	end

LakeOfRageCresseliaPath_2:
	msgbox LakeOfRageCresseliaPath_Text_0
	msgbox LakeOfRageCresseliaPath_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq LakeOfRageCresseliaPath_4
	release
	end

LakeOfRageCresseliaPath_4:
	warp MAP_LAKE_OF_RAGE_CRESSELIA_DEN, 16, 27
	waitstate
	release
	end


LakeOfRageRoute50Sign::
	msgbox LakeOfRageRoute50Sign_Text_0, MSGBOX_SIGN
	return


Lakeofrage_HiddenGrotto_Text_0:
	.string "Parece haver um caminho atrás\n"
	.string "das árvores. Entrar?$"

Lakeofrage_PryceRematch_Text_0:
	.string "{PLAYER}, o frio do Platô Índigo\n\n"
	.string "não te abalou, pelo visto.\p"
	.string "Prefiro o frio, ele afia\n\n"
	.string "meus sentidos. O calor faz a\l"
	.string "gente baixar a guarda.$"

Lakeofrage_PryceRematch_Text_1:
	.string "Que tal eu te mostrar o que\n"
	.string "quero dizer numa batalha. Dessa\l"
	.string "vez não vou pegar leve.$"

Lakeofrage_PryceRematch_Text_2:
	.string "Isso me lembra os velhos tempos.$"

Lakeofrage_PryceRematch_Text_3:
	.string "Me preocupo menos com as futuras\n\n"
	.string "gerações ao ver treinadores como\n\n"
	.string "você surgindo.\p"
	.string "Espero que você também cuide\n\n"
	.string "das futuras gerações no seu\l"
	.string "tempo.\p"
	.string "Acredito que ainda tenho mais\n\n"
	.string "a te mostrar outra hora, mas\l"
	.string "preciso voltar ao meu treino\l"
	.string "para conseguir isso.$"

LakeOfRagePostgamePoliceman_Text_0:
	.string "A estrada foi bloqueada por um\n\n"
	.string "deslizamento, estamos limpando,\l"
	.string "por favor tenha paciência.$"

LakeOfRageCresseliaPath_Text_0:
	.string "Depois de uma busca cuidadosa,\n\n"
	.string "você acha um caminho quase\l"
	.string "invisível atrás das árvores.$"

LakeOfRageCresseliaPath_Text_1:
	.string "Entrar?$"

LakeOfRageCresseliaPath_Text_2:
	.string "Ora, vejam só. Uma fileira\n\n"
	.string "discreta de árvores se estende\l"
	.string "diante de você.$"

LakeOfRageRoute50Sign_Text_0:
	.string "Rota 50 e Battle Cafe à frente.$"
