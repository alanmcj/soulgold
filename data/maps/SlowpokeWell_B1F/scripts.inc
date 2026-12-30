
.set LOCALID_WELL_KURT, 19

SlowpokeWell_B1F_MapScripts::
	.byte 0

SlowpokeWell_B1F_EventScript_Kurt::
	lock
	msgbox SlowpokeWell_B1F_Text_KurtIntro, MSGBOX_DEFAULT
	closemessage
	end

SlowpokeWell_B1F_EventScript_Grunt21::
	trainerbattle_single TRAINER_GRUNT_21, SlowpokeWell_B1F_Text_GruntM29Seen, SlowpokeWell_B1F_Text_GruntM29Beaten
	msgbox SlowpokeWell_B1F_Text_GruntM29After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Grunt22F::
	trainerbattle_single TRAINER_GRUNT_22, SlowpokeWell_B1F_Text_GruntF1Seen, SlowpokeWell_B1F_Text_GruntF1Beaten
	msgbox SlowpokeWell_B1F_Text_GruntF1After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Eto::
	trainerbattle_single TRAINER_ETO, SlowpokeWell_B1F_Text_GruntM2Seen, SlowpokeWell_B1F_Text_GruntM2Beaten
	msgbox SlowpokeWell_B1F_Text_GruntM2After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Proton::
	lock
	faceplayer
    msgbox SlowpokeWell_B1F_Text_ProtonSeen
	trainerbattle_no_intro TRAINER_PROTON_1, SlowpokeWell_B1F_Text_ProtonBeaten
	createfieldmugshot MUGSHOT_PROTON
	msgbox SlowpokeWell_B1F_Text_ProtonAfter, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_AZALEA_TOWN_ROCKETS
	clearflag FLAG_HIDE_KURT_1
	addobject LOCALID_WELL_KURT
	removeobject 11
	removeobject 12
	removeobject 13
	delay 60
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	applymovement LOCALID_WELL_KURT, SlowpokeWell_B1F_Movement_Kurt
	waitmovement 0
	msgbox SlowpokeWell_B1F_Text_KurtAfter, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_SLOWPOKE_WELL_KURT
	setflag FLAG_HIDE_KURT_1
	clearflag FLAG_HIDE_KURT_2
	clearflag FLAG_HIDE_AZALEA_TOWN_SLOWPOKE
	setvar VAR_AZALEA_TOWN_STATE, 3
	warp MAP_AZALEA_TOWN_KURTS_HOUSE, 15, 4
	waitstate
	release
	end

SlowpokeWell_B1F_Movement_Kurt:
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	step_end

SlowpokeWell_B1F_Text_KurtIntro:
	.string "Kurt: Ei, {PLAYER}!\p"
	.string "O guarda lá em cima saiu correndo\n"
	.string "quando eu gritei com ele.\p"
	.string "Mas aí eu caí no Poço lá embaixo.\p"
	.string "Bati com força nas costas, então não\n"
	.string "consigo me mexer.\p"
	.string "Droga! Se eu estivesse em forma,\n"
	.string "meus Pokémon teriam dado um jeito\l"
	.string "neles…\p"
	.string "Ah, não tem jeito.\p"
	.string "{PLAYER}, mostre para eles como você\n"
	.string "é corajoso no meu lugar!$"

SlowpokeWell_B1F_Text_KurtAfter:
	.string "Kurt: Muito bem, {PLAYER}!\p"
	.string "A Team Rocket já foi embora.\p"
	.string "Minhas costas também estão melhores.\n"
	.string "Vamos sair daqui.$"

SlowpokeWell_B1F_Text_GruntM29Seen:
	.string "Droga! Eu estava de guarda lá em\n"
	.string "cima quando um velhote gritou\l"
	.string "comigo.\p"
	.string "Ele me assustou tanto que eu caí\n"
	.string "aqui embaixo.\p"
	.string "Acho que vou descontar a raiva em\n"
	.string "você!$"

SlowpokeWell_B1F_Text_GruntM29Beaten:
	.string "Arrgh! Hoje não é meu dia!$"

SlowpokeWell_B1F_Text_GruntM29After:
	.string "Claro, a gente vem cortando as\n"
	.string "caudas dos Slowpoke e vendendo.\p"
	.string "Tudo o que fazemos é por lucro.\p"
	.string "Isso mesmo! Somos a Team Rocket, e\n"
	.string "faremos qualquer coisa por dinheiro!$"

SlowpokeWell_B1F_Text_ProtonSeen:
	.string "O que você quer?\p"
	.string "Se atrapalhar nosso trabalho, não\n"
	.string "espere nenhuma misericórdia!$"

SlowpokeWell_B1F_Text_ProtonBeaten:
	.string "Você se saiu bem hoje, mas espere\n"
	.string "até a próxima vez!$"

SlowpokeWell_B1F_Text_ProtonAfter:
	.string "Pois é, a Team Rocket foi desfeita\n"
	.string "três anos atrás.\p"
	.string "O chefe foi se esconder.\p"
	.string "Mas continuamos nossas atividades no\n"
	.string "subterrâneo!\p"
	.string "Um pequeno obstáculo como você não\n"
	.string "vai ser grande problema para nossa\l"
	.string "missão.\p"
	.string "Aconselho você a ter muito medo do\n"
	.string "que está por vir!$"

SlowpokeWell_B1F_Text_GruntM2Seen:
	.string "Hyuck-hyuck-hyuck! Parar de pegar as\n"
	.string "caudas dos Slowpoke?\p"
	.string "Você é maluco! Se obedecêssemos a\n"
	.string "você, a reputação da Team Rocket\l"
	.string "estaria arruinada!$"

SlowpokeWell_B1F_Text_GruntM2Beaten:
	.string "Hyuck… Forte demais…$"

SlowpokeWell_B1F_Text_GruntM2After:
	.string "Precisamos do dinheiro, mas vender\n"
	.string "caudas de Slowpoke?\p"
	.string "É difícil ser um Grunt da Rocket!$"

SlowpokeWell_B1F_Text_GruntF1Seen:
	.string "Parar de pegar as caudas?\p"
	.string "Pode ser, só tente derrotar todos\n"
	.string "nós!$"

SlowpokeWell_B1F_Text_GruntF1Beaten:
	.string "Seu pirralho insuportável!$"

SlowpokeWell_B1F_Text_GruntF1After:
	.string "As caudas de Slowpoke crescem de\n"
	.string "novo rapidinho!\p"
	.string "Qual o problema em vendê-las?$"

SlowpokeWell_B1F_Text_SlowpokeWithMail:
	.string "Um Slowpoke com a cauda cortada…\p"
	.string "Hã? Ele tem uma Carta. Quer ler?$"

SlowpokeWell_B1F_Text_SlowpokeMail:
	.string "{PLAYER} leu a Carta.\p"
	.string "Seja bonzinho e cuide da casa com o\n"
	.string "Vovô e o Slowpoke.\p"
	.string "Com carinho, Papai$"

SlowpokeWell_B1F_Text_TaillessSlowpoke:
	.string "Um Slowpoke com a cauda cortada…$"
