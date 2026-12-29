

Route27_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route27_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route27_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route27_EventScript_BaobaCall::
	pokenavcall BlackthornCity_Text_BaobaCall
	waitmessage
	delay 30
	setflag FLAG_SAFARI_ZONE_WEST_EXPANSION
    setvar VAR_ROUTE27_BAOBA_CALL, 1
	end

Route27_Movement_WalkTop:
    face_left
    walk_left
    step_end

Route27_Movement_WalkBot:
    walk_down
    walk_left
    step_end

Route27_EventScript_Fatman::
    msgbox Route27_Text_FisherMessage, MSGBOX_NPC
    end

Route27_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE Route27_Text_CooltrainermBlakeSeen, Route27_Text_CooltrainermBlakeBeaten
	msgbox Route27_Text_CooltrainermBlakeAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Brian::
	trainerbattle_single TRAINER_BRIAN Route27_Text_CooltrainermBrianSeen, Route27_Text_CooltrainermBrianBeaten
	msgbox Route27_Text_CooltrainermBrianAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Reena::
	trainerbattle_single TRAINER_REENA Route27_Text_CooltrainerfReenaSeen, Route27_Text_CooltrainerfReenaBeaten
	msgbox Route27_Text_CooltrainerfReenaAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Megan::
	trainerbattle_single TRAINER_MEGAN Route27_Text_CooltrainerfMeganSeen, Route27_Text_CooltrainerfMeganBeaten
	msgbox Route27_Text_CooltrainerfMeganAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Gilbert::
	trainerbattle_single TRAINER_GILBERT Route27_Text_PsychicGilbertSeen, Route27_Text_PsychicGilbertBeaten
	msgbox Route27_Text_PsychicGilbertAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Jose::
	trainerbattle_single TRAINER_JOSE Route27_Text_BirdKeeperJoseSeen, Route27_Text_BirdKeeperJoseBeaten
	msgbox Route27_Text_BirdKeeperJoseAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Scott::
	trainerbattle_single TRAINER_SCOTT Route27_Text_FisherScottSeen, Route27_Text_FisherScottBeaten
	msgbox Route27_Text_FisherScottAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_TohjoFallsSign::
    msgbox TohjoFalls_Text_Sign, MSGBOX_SIGN
    end

Route27_Text_FisherHey:
    .string "Ei!$"

Route27_Text_FisherMessage:
    .string "Você sabe o que acabou de fazer?\p"
    .string "Você deu seu primeiro passo em\n"
    .string "Kanto.\p"
    .string "Confira o Mapa do seu Pokégear.$"

Route27_Text_CooltrainermBlakeSeen:
    .string "Você parece bem forte.\n"
    .string "Deixe-me enfrentar você!$"

Route27_Text_CooltrainermBlakeBeaten:
    .string "Ai!$"

Route27_Text_CooltrainermBlakeAfter:
    .string "Se você enfrentar esta trilha difícil,\p"
    .string "a verdade será revelada!\p"
    .string "Ah, desculpe, só queria dizer\n"
    .string "algo legal.$"

Route27_Text_CooltrainermBrianSeen:
    .string "Hm? Você é bom, não é?$"

Route27_Text_CooltrainermBrianBeaten:
    .string "Era o que eu pensava!$"

Route27_Text_CooltrainermBrianAfter:
    .string "Um bom treinador reconhece outros\n"
    .string "bons treinadores.$"

Route27_Text_CooltrainerfReenaSeen:
    .string "Você não deve subestimar os\n"
    .string "Pokémon selvagens por aqui.$"

Route27_Text_CooltrainerfReenaBeaten:
    .string "Oh! Você é forte demais!$"

Route27_Text_CooltrainerfReenaAfter:
    .string "Você é só criança, mas também não\n"
    .string "deve ser subestimado.$"

Route27_Text_CooltrainerfMeganSeen:
    .string "É raro ver alguém vir até aqui.\p"
    .string "Está treinando sozinho?$"

Route27_Text_CooltrainerfMeganBeaten:
    .string "Oh! Você é muito forte!$"

Route27_Text_CooltrainerfMeganAfter:
    .string "Estou estudando Pokémon antes e\n"
    .string "depois da evolução.\p"
    .string "A evolução realmente faz\n"
    .string "os Pokémon ficarem mais fortes.\p"
    .string "Mas as formas evoluídas também\n"
    .string "aprendem golpes mais tarde.$"

Route27_Text_PsychicGilbertSeen:
    .string "Não diga nada!\p"
    .string "Deixe eu adivinhar seu pensamento.\p"
    .string "Mmmmmmm…\p"
    .string "Já sei! Você está no desafio da\n"
    .string "Liga Pokémon!$"

Route27_Text_PsychicGilbertBeaten:
    .string "Você é demais!$"

Route27_Text_PsychicGilbertAfter:
    .string "Com suas habilidades, você vai bem\n"
    .string "na Liga.\p"
    .string "É o que minha premonição diz.$"

Route27_Text_BirdKeeperJoseSeen:
    .string "Tweet! Tweet! Tetweet!$"

Route27_Text_BirdKeeperJoseBeaten:
    .string "Tweet!$"

Route27_Text_BirdKeeperJoseAfter:
    .string "Tratadores como eu imitam o assobio\n"
    .string "dos pássaros para comandar Pokémon.$"

TohjoFalls_Text_Sign:
    .string "Tohjo Falls\p"
    .string "A estrada para o Platô Índigo!$"

Route27_Text_FisherScottSeen:
    .string "Estou me sentindo ótimo hoje!\p"
    .string "Sinto que poderia derrotar até o\n"
    .string "Campeão da Liga!$"

Route27_Text_FisherScottBeaten:
    .string "Não! Não nesta batalha!$"

Route27_Text_FisherScottAfter:
    .string "Assim como na pesca, tudo acaba\n"
    .string "em Pokémon se você desistir.$"

Route27_RouteExpert::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE27_EXPERT, Route27_RouteExpert_2
	msgbox Route27_RouteExpert_Text_1
	goto_if_set FLAG_ROUTE27_EXPERT_QUALIFIED, Route27_RouteExpert_5
	checktrainerflag TRAINER_BLAKE
	goto_if 1, Route27_RouteExpert_9
Route27_RouteExpert_4:
	release
	end

Route27_RouteExpert_2:
	setflag FLAG_ROUTE27_EXPERT_QUALIFIED
	msgbox Route27_RouteExpert_Text_0
	release
	end

Route27_RouteExpert_5:
	setflag FLAG_ROUTE27_EXPERT_QUALIFIED
	playse SE_PIN
	applymovement LOCALID_ROUTE27_EXPERT, Common_Movement_ExclamationMark
	waitse
	msgbox Route27_RouteExpert_Text_2
	trainerbattle_no_intro TRAINER_CHOICE_BAND_EXPERT, Route27_RouteExpert_Text_3
	msgbox Route27_RouteExpert_Text_4
	giveitem ITEM_CHOICE_BAND
	setflag FLAG_ROUTE27_EXPERT
	addvar VAR_ROUTE_EXPERTS_DEFEATED, 1
	special Achievement_CheckAll
	msgbox Route27_RouteExpert_Text_0
	goto Route27_RouteExpert_4

Route27_RouteExpert_8:
	checktrainerflag TRAINER_REENA
	goto_if 1, Route27_RouteExpert_13
	goto Route27_RouteExpert_4

Route27_RouteExpert_9:
	checktrainerflag TRAINER_BRIAN
	goto_if 1, Route27_RouteExpert_8
	goto Route27_RouteExpert_4

Route27_RouteExpert_12:
	checktrainerflag TRAINER_GILBERT
	goto_if 1, Route27_RouteExpert_17
	goto Route27_RouteExpert_4

Route27_RouteExpert_13:
	checktrainerflag TRAINER_MEGAN
	goto_if 1, Route27_RouteExpert_12
	goto Route27_RouteExpert_4

Route27_RouteExpert_16:
	checktrainerflag TRAINER_SCOTT
	goto_if 1, Route27_RouteExpert_21
	goto Route27_RouteExpert_4

Route27_RouteExpert_17:
	checktrainerflag TRAINER_JOSE
	goto_if 1, Route27_RouteExpert_16
	goto Route27_RouteExpert_4

Route27_RouteExpert_20:
	checktrainerflag TRAINER_GAVEN
	goto_if 1, Route27_RouteExpert_25
	goto Route27_RouteExpert_4

Route27_RouteExpert_21:
	checktrainerflag TRAINER_JAKE
	goto_if 1, Route27_RouteExpert_20
	goto Route27_RouteExpert_4

Route27_RouteExpert_24:
	checktrainerflag TRAINER_BETH
	goto_if 1, Route27_RouteExpert_28
	goto Route27_RouteExpert_4

Route27_RouteExpert_25:
	checktrainerflag TRAINER_JOYCE
	goto_if 1, Route27_RouteExpert_24
	goto Route27_RouteExpert_4

Route27_RouteExpert_28:
	checktrainerflag TRAINER_RICHARD
	goto_if 1, Route27_RouteExpert_5
	goto Route27_RouteExpert_4


Route27_RouteExpert_Text_0:
	.string "Itens Choice prendem você a um golpe,\n"
	.string "mas compensam esse custo com um\l"
	.string "grande aumento no poder de batalha.$"

Route27_RouteExpert_Text_1:
	.string "A reta final antes da poderosa\n"
	.string "Elite Four se estende à sua frente.\p"
	.string "Aqui só há os treinadores mais\n"
	.string "habilidosos de Johto que\l"
	.string "querem enfrentar o desafio.\p"
	.string "Se vencer todos eles, me procure\n"
	.string "de novo e testarei você uma\l"
	.string "última vez.$"

Route27_RouteExpert_Text_2:
	.string "Você atravessou todos os desafios\n"
	.string "desta longa estrada. Agora mostre\l"
	.string "se é mesmo digno da\l"
	.string "Elite Four!$"

Route27_RouteExpert_Text_3:
	.string "Nada pode resistir a você agora.$"

Route27_RouteExpert_Text_4:
	.string "Uma escolha perfeita, com verdadeira\n"
	.string "convicção. Leve isto e deixe que\l"
	.string "ele amplie seus golpes mais fortes.$"
