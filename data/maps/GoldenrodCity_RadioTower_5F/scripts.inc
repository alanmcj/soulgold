
.set LOCALID_DIRECTOR_OFFICE, 1
.set LOCALID_GOLDENROD_ARCHER, 2
.set LOCALID_GOLDENROD_ARIANA, 3
.set LOCALID_PETREL_OFFICE, 4

GoldenrodCity_RadioTower_5F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_RadioTower_5F_OnLoad
	.byte 0

@ During Rocket Takeover, hide Petrel and show the Director (Petrel in disguise)
GoldenrodCity_RadioTower_5F_OnLoad::
	call_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_5F_MapScript_HidePetrel
	end

GoldenrodCity_RadioTower_5F_MapScript_HidePetrel::
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	return


@=======[OFFICE]==============================================================================================================================

GoldenrodCity_RadioTower_5F_EventScript_Petrel::
	lock
	@ After Rocket Takeover, this is the real Director
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 10, GoldenrodCity_RadioTower_5F_EventScript_Director
	goto_if_eq VAR_FACING, DIR_SOUTH, GoldenrodCity_RadioTower_5F_EventScript_PetrelNorth
	playse SE_SELECT
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirector1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_OFFICE, GoldenrodCity_RadioTower_5F_Movement_Spin
	waitmovement 0
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	removeobject LOCALID_DIRECTOR_OFFICE
    removeobject LOCALID_RADIOTOWER_OAK
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	addobject LOCALID_PETREL_OFFICE
	applymovement LOCALID_PETREL_OFFICE, GoldenrodCity_RadioTower_5F_Movement_Spin2
	waitmovement 0
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirector2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PETREL_2, GoldenrodCity_RadioTower_5F_Text_FakeDirectorWin
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter, MSGBOX_DEFAULT
	giveitem ITEM_BASEMENT_KEY
	setvar VAR_GOLDENROD_CITY_STATE, 7
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	clearflag FLAG_HIDE_GOLDENROD_UNDERGROUND_KIMONO
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_PetrelNorth::
	end

GoldenrodCity_RadioTower_5F_EventScript_Petrel2::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter2, MSGBOX_DEFAULT
	closemessage
	release
	end

@ Modified in 1.2.2 to retroactively fix the Baoba Sequence Break on a 1.2.1 save file
GoldenrodCity_RadioTower_5F_EventScript_Director::
	lock
	faceplayer
	playse SE_SELECT
	goto GoldenrodCity_RadioTower_5F_EventScript_DirectorPath
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_DirectorDone::
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_DirectorWest::
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorWest, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_Movement_Spin:
	face_right
	delay_8
	face_up
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_2
	face_up
	delay_2
	face_left
	delay_2
	face_down
	step_end


GoldenrodCity_RadioTower_5F_Movement_Spin2:
	face_right
	delay_2
	face_up
	delay_2
	face_left
	delay_2
	face_down
	step_end


GoldenrodCity_RadioTower_5F_Text_FakeDirector1:
	.string "Vo-você! Veio me resgatar?$"

GoldenrodCity_RadioTower_5F_Text_FakeDirector2:
	.string "Era isso que você esperava?\p"
	.string "Errado! Eu sou um impostor!\p"
	.string "Fingi ser o verdadeiro para preparar\n"
	.string "nossa tomada.\p"
	.string "Quer saber onde escondemos o\n"
	.string "verdadeiro Diretor?\p"
	.string "Eu conto, mas só se conseguir me\n"
	.string "vencer!$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorWin:
	.string "Tá bom, tá bom. Eu conto onde ele\n"
	.string "está.$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter:
	.string "O chefe escondeu o Diretor no\n"
	.string "Depósito Subterrâneo.\p"
	.string "Ele fica no fim do Subterrâneo.\p"
	.string "Sou um cara legal, então vou te dar\n"
	.string "a Chave do Subsolo para chegar ao\l"
	.string "Depósito Subterrâneo.\p"
	.string "Mas duvido que você vá longe.$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter2:
	.string "O chefe escondeu o Diretor no\n"
	.string "Depósito Subterrâneo.\p"
	.string "Ele fica no fim do Subterrâneo.\p"
	.string "Você pode usar a Chave do Subsolo\n"
	.string "para chegar ao Depósito Subterrâneo.\p"
	.string "Mas duvido que você vá longe.$"

@=======[STUDIO]==============================================================================================================================

GoldenrodCity_RadioTower_5F_EventScript_Ben::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_Ben, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodRaidoTower4_EventScript_ARIANA::
	trainerbattle_single TRAINER_ARIANA_2 GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Seen, GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Beaten
	msgbox GoldenrodCity_RadioTower_5F_Text_ExecutiveF1After, MSGBOX_AUTOCLOSE
	end


GoldenrodCity_RadioTower_5F_EventScript_Trigger_NPCS::
	clearflag FLAG_HIDE_GOLDENROD_NPCS
	clearflag FLAG_HIDE_RADIOF5DUDE
	setvar VAR_GOLDENROD_CITY_STATE, 11
	end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerTop:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

GoldenrodCity_RadioTower_5F_Movement_LeaveTop:
	walk_right
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerMid:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	step_end


GoldenrodCity_RadioTower_5F_Movement_LeaveMid:
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerBot:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

GoldenrodCity_RadioTower_5F_Movement_LeaveBot:
	walk_right
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_Leave1:
	walk_up
	walk_up
	step_end

GoldenrodCity_RadioTower_5F_Movement_Leave2:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Seen:
	.string "Lembra de mim da Base em Mahogany\n"
	.string "Town?\p"
	.string "Meu chefe me repreendeu, mas eu sou\n"
	.string "mais forte.\p"
	.string "Perdi na época, mas não vou perder\n"
	.string "desta vez.$"

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Beaten:
	.string "Isso não pode estar acontecendo!\p"
	.string "Lutei com força, mas perdi mesmo\n"
	.string "assim…\p"
	.string "Sinto muito, Giovanni…$"

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1After:
	.string "{PLAYER}, não é?\p"
	.string "Um pirralho como você não vai\n"
	.string "entender a grandeza da Team Rocket.\p"
	.string "Que pena. Eu admiro muito o seu\n"
	.string "poder.$"

GoldenrodCity_RadioTower_5F_Text_RocketBossSeen:
	.string "Oh? Você conseguiu chegar até aqui?\p"
	.string "Deve ser um treinador e tanto.\p"
	.string "Pretendemos tomar esta Rádio e\n"
	.string "anunciar nosso retorno.\p"
	.string "Isso deve trazer nosso chefe\n"
	.string "Giovanni de volta do treinamento\l"
	.string "solitário.\p"
	.string "Vamos recuperar nossa antiga glória…\p"
	.string "Não vou permitir que você atrapalhe\n"
	.string "nossos planos meticulosos!$"

GoldenrodCity_RadioTower_5F_Text_RocketBossBeaten:
	.string "Não! Perdão, Giovanni!$"

GoldenrodCity_RadioTower_5F_Text_RocketBossAfter:
	.string "Como isso pode ser?\p"
	.string "Nossos sonhos foram por água abaixo.\p"
	.string "No fim, eu não estava à altura da\n"
	.string "tarefa.\p"
	.string "Assim como Giovanni fez antes de\n"
	.string "mim, vou dissolver a Team Rocket\l"
	.string "hoje.\p"
	.string "Adeus.$"

GoldenrodCity_RadioTower_5F_Text_DirectorThanks:
	.string "Diretor: {PLAYER}, obrigado!\p"
	.string "Seus atos corajosos salvaram Pokémon\n"
	.string "do país inteiro.\p"
	.string "Sei que não é muito, mas, por favor,\n"
	.string "aceite isto.$"

GoldenrodCity_RadioTower_5F_Text_DirectorThanksAgain:
	.string "Diretor: {PLAYER}, mais uma vez,\n"
	.string "obrigado!\p"
	.string "O grande Pokémon alado que passou\n"
	.string "voando me lembrou de que tenho uma\l"
	.string "recompensa pelos seus atos\n"
	.string "corajosos.\p"
	.string "Sei que não é muito, mas, por favor,\n"
	.string "aceite isto.$"

GoldenrodCity_RadioTower_5F_Text_DirectorClearWingExplanation:
	.string "Antes havia uma torre bem aqui em\n"
	.string "Goldenrod City.\p"
	.string "Mas ela era velha e rangia.\p"
	.string "Então a substituímos pela nossa\n"
	.string "Torre de Rádio.\p"
	.string "Encontramos aquela asa durante a\n"
	.string "construção.\p"
	.string "Ouvi dizer que todo tipo de Pokémon\n"
	.string "vivia em Goldenrod no passado.\p"
	.string "Talvez…\p"
	.string "Essa asa tem alguma ligação com a\n"
	.string "Tin Tower em Ecruteak…\p"
	.string "Bom, é melhor eu ir ao meu\n"
	.string "escritório.$"

@ 1.2.1 Sequence Break version - slightly different text
GoldenrodCity_RadioTower_5F_Text_DirectorClearWingExplanation2:
	.string "Antes havia uma torre bem aqui em\n"
	.string "Goldenrod City.\p"
	.string "Mas ela era velha e rangia.\p"
	.string "Então a substituímos pela nossa\n"
	.string "Torre de Rádio.\p"
	.string "Encontramos aquela asa durante a\n"
	.string "construção.\p"
	.string "Ouvi dizer que todo tipo de Pokémon\n"
	.string "vivia em Goldenrod no passado.\p"
	.string "Talvez…\p"
	.string "Essa asa tem alguma ligação com a\n"
	.string "Tin Tower em Ecruteak…$"

GoldenrodCity_RadioTower_5F_Text_DirectorTidalWingExplanation:
	.string "Antes havia uma torre bem aqui em\n"
	.string "Goldenrod City.\p"
	.string "Mas ela era velha e rangia.\p"
	.string "Então a substituímos pela nossa\n"
	.string "Torre de Rádio.\p"
	.string "Encontramos aquela asa durante a\n"
	.string "construção.\p"
	.string "Ouvi dizer que todo tipo de Pokémon\n"
	.string "vivia em Goldenrod no passado.\p"
	.string "Talvez…\p"
	.string "Essa asa tem alguma ligação com as\n"
	.string "Whirl Islands perto de Cianwood…\p"
	.string "Bom, é melhor eu ir ao meu\n"
	.string "escritório.$"

@ 1.2.1 Sequence Break version - slightly different text
GoldenrodCity_RadioTower_5F_Text_DirectorTidalWingExplanation2:
	.string "Antes havia uma torre bem aqui em\n"
	.string "Goldenrod City.\p"
	.string "Mas ela era velha e rangia.\p"
	.string "Então a substituímos pela nossa\n"
	.string "Torre de Rádio.\p"
	.string "Encontramos aquela asa durante a\n"
	.string "construção.\p"
	.string "Ouvi dizer que todo tipo de Pokémon\n"
	.string "vivia em Goldenrod no passado.\p"
	.string "Talvez…\p"
	.string "Essa asa tem alguma ligação com as\n"
	.string "Whirl Islands perto de Cianwood…$"

GoldenrodCity_RadioTower_5F_Text_DirectorLegendary:
	.string "Ah!\p"
	.string "Isso me lembra…\p"
	.string "Aquela asa que eu te dei… Acho que\n"
	.string "ela está ligada aos Pokémon\l"
	.string "lendários.\p"
	.string "Mas! Os Pokémon lendários não vão\n"
	.string "aparecer só com essa asa…\p"
	.string "Parece que existe mais alguma coisa\n"
	.string "que você precisa… Ou algo assim.\p"
	.string "Eu me pergunto o que era…\p"
	.string "Não consigo lembrar.$"

GoldenrodCity_RadioTower_5F_Text_DirectorFakeout:
	.string "Está esperando alguma coisa? Isso se\n"
	.string "chama Finta.\p"
	.string "Desta vez eu realmente preciso\n"
	.string "voltar ao meu escritório. Até mais!$"

GoldenrodCity_RadioTower_5F_Text_DirectorIntro:
	.string "Diretor: Olá, {PLAYER}!\p"
	.string "Sabe, eu adoro Pokémon.\p"
	.string "Construí esta Torre de Rádio para\n"
	.string "expressar meu amor por Pokémon.\p"
	.string "Seria bom se as pessoas gostassem de\n"
	.string "nossos programas.$"

@ 1.2.1 Sequence Break - Directs player toward Baoba
GoldenrodCity_RadioTower_5F_Text_DirectorWest:
	.string "Diretor: Olá, {PLAYER}!\p"
	.string "Você viu o grande Pokémon alado que\n"
	.string "passou voando mais cedo?\p"
	.string "É o assunto da cidade! Ou melhor, da\n"
	.string "Torre de Rádio!\p"
	.string "Parecia estar indo para o oeste, na\n"
	.string "direção da Rota 39.$"

GoldenrodCity_RadioTower_5F_Text_Ben:
	.string "Ben: Você escuta nossa música?$"

GoldenrodCity_RadioTower_5F_Text_DirectorOfficeSign:
	.string "5F Sala do Diretor$"

GoldenrodCity_RadioTower_5F_Text_Studio1Sign:
	.string "5F Estúdio 1$"

OakRadioTowerF5::
	moveobjecttocoords OBJ_EVENT_ID_PLAYER, 28, 11, DIR_NORTH
	waitmovement 0
	playbgm MUS_HG_OAK, TRUE
	moveobjecttocoords LOCALID_RADIOTOWER_OAK, 28, 10, DIR_SOUTH
	waitmovement 0
	msgbox OakRadioTowerF5_Text_0
	msgbox OakRadioTowerF5_Text_1
	giveitem ITEM_MEGA_RING
	clearflag FLAG_SOUTHPASSAGE_ARIANA
	msgbox OakRadioTowerF5_Text_2
	msgbox OakRadioTowerF5_Text_3
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_RADIOTOWER_OAK
	fadedefaultbgm
	delay 100
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end


RadioTower_5F_Archer::
	lock
	faceplayer
	msgbox RadioTower_5F_Archer_Text_0
	trainerbattle_no_intro TRAINER_ARCHER, RadioTower_5F_Archer_Text_1
	createfieldmugshot MUGSHOT_ARCHER
	msgbox RadioTower_5F_Archer_Text_2
	closemessage
	fadescreen FADE_TO_BLACK
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	setflag FLAG_HIDE_GOLDENROD_ROCKETS
	playse SE_EXIT
	setvar VAR_GOLDENROD_CITY_STATE, 10
	removeobject LOCALID_GOLDENROD_ARCHER
	removeobject LOCALID_GOLDENROD_ARIANA
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	removeobject LOCALID_PETREL_OFFICE
	addobject LOCALID_F5_DIRECTOR_2
	addobject LOCALID_RADIOTOWER_OAK
	playbgm MUS_HG_GOLDENROD, TRUE
	delay 60
	fadescreen FADE_FROM_BLACK
	approachobject LOCALID_F5_DIRECTOR_2, LOCALID_PLAYER, DIR_WEST, DIR_EAST
	waitmovement 0
	turnobject LOCALID_PLAYER, DIR_EAST
	createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox RadioTower_5F_Archer_Text_3
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RadioTower_5F_Archer_Text_4, RadioTower_5F_Archer_Text_5
	switch VAR_RESULT
	case 0, RadioTower_5F_Archer_3
	case 1, RadioTower_5F_Archer_4
RadioTower_5F_Archer_1:
	msgbox RadioTower_5F_Archer_Text_8
	closemessage
	applymovement LOCALID_F5_DIRECTOR_2, RadioTower_5F_Archer_Movement_0
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_F5_DIRECTOR_2, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_F5_DIRECTOR_2, DIR_WEST
	createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox RadioTower_5F_Archer_Text_9
	closemessage
	moveobjecttocoords LOCALID_F5_DIRECTOR_2, 29, 5, DIR_NORTH
	waitmovement 0
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	removeobject LOCALID_F5_DIRECTOR_2
	setvar VAR_MAHOGANY_TOWN_STATE, 17
	moveobjecttocoords OBJ_EVENT_ID_PLAYER, 28, 11, DIR_NORTH
	waitmovement 0
	playbgm MUS_HG_OAK, TRUE
	moveobjecttocoords LOCALID_RADIOTOWER_OAK, 28, 10, DIR_SOUTH
	waitmovement 0
	createfieldmugshot MUGSHOT_OAK
	msgbox OakRadioTowerF5_Text_0
	msgbox OakRadioTowerF5_Text_1
	giveitem ITEM_MEGA_RING
	createfieldmugshot MUGSHOT_OAK
	msgbox RadioTower_5F_Archer_Text_10
	msgbox RadioTower_5F_Archer_Text_11
	closemessage
	moveobjecttocoords LOCALID_RADIOTOWER_OAK, 24, 5, DIR_WEST
	waitmovement 0
	clearflag FLAG_HIDE_GOLDENROD_NPCS
	setvar VAR_GOLDENROD_CITY_STATE, 11
	setflag FLAG_ROCKET_TAKEOVER_CAP
	playse SE_EXIT
	removeobject LOCALID_RADIOTOWER_OAK
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

RadioTower_5F_Archer_3:
	setvar VAR_LUGIA_OR_HOOH, 2
	giveitem ITEM_RAINBOW_WING
	createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox RadioTower_5F_Archer_Text_6
	goto RadioTower_5F_Archer_1

RadioTower_5F_Archer_4:
	setvar VAR_LUGIA_OR_HOOH, 1
	giveitem ITEM_SILVER_WING
	createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox RadioTower_5F_Archer_Text_7
	goto RadioTower_5F_Archer_1


GoldenrodCity_RadioTower_5F_EventScript_DirectorPath::
	goto_if_set FLAG_IS_CHAMPION, GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_2
	goto GoldenrodCity_RadioTower_5F_EventScript_DirectorDone
GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_1:
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_2:
	goto_if_set FLAG_BEAT_DIRECTOR, GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_5
	msgbox GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_0
	msgbox GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_1
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	msgbox GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_2
	trainerbattle_no_intro TRAINER_DIRECTOR, GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_3
	createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_4
	compare VAR_LUGIA_OR_HOOH, 1
	goto_if_eq GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_9
	giveitem ITEM_SILVER_WING
	setvar VAR_COMPLETED_LUGIA, 4
	setflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_8:
	setflag FLAG_BEAT_DIRECTOR
	msgbox GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_5
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_5:
	goto GoldenrodCity_RadioTower_5F_EventScript_DirectorDone
	goto GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_1

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_9:
	giveitem ITEM_RAINBOW_WING
	setvar VAR_COMPLETED_HO_OH, 4
	setflag FLAG_HIDE_TINTOWER_GUARD
	goto GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_8


DirectorGotSilver::
	msgbox DirectorGotSilver_Text_0
	release
	end


DirectorGotRainbow::
	msgbox DirectorGotRainbow_Text_0
	release
	end


RadioTower_5F_Archer_Movement_0:
	walk_right
	walk_right
	step_end

OakRadioTowerF5_Text_0:
	.string "{PLAYER}! Você fez um milagre ao\n"
	.string "derrubar a Team Rocket!$"

OakRadioTowerF5_Text_1:
	.string "Eu sabia que foi a escolha certa\n"
	.string "confiar a Pokédex a você. Quero que\l"
	.string "fique com isto, acho que você mais\n"
	.string "que merece.$"

OakRadioTowerF5_Text_2:
	.string "Este é o Anel Mega. Combinado com\n"
	.string "uma pedra Mega, ele permite que o\l"
	.string "vínculo entre treinador e Pokémon se\n"
	.string "manifeste por completo. Tenho\l"
	.string "certeza de que você vai conseguir.$"

OakRadioTowerF5_Text_3:
	.string "Agora preciso voltar para Kanto.\n"
	.string "Espero que você visite Pallet Town\l"
	.string "algum dia! Mande lembranças ao Prof.\n"
	.string "Elm.$"

RadioTower_5F_Archer_Text_0:
	.string "Archer: Oh? Você conseguiu chegar\n"
	.string "até aqui…?\p"
	.string "Deve ser um treinador e tanto.\p"
	.string "Pretendemos tomar esta Torre de\n"
	.string "Rádio e anunciar oficialmente nosso\l"
	.string "retorno.\p"
	.string "Isso deve trazer nosso chefe\n"
	.string "Giovanni de volta do treinamento\l"
	.string "solitário.\p"
	.string "Vamos recuperar nossa antiga glória…\p"
	.string "Não vou permitir que você atrapalhe\n"
	.string "nossos planos meticulosos!$"

RadioTower_5F_Archer_Text_1:
	.string "Não! Perdão, Giovanni!$"

RadioTower_5F_Archer_Text_2:
	.string "Archer: Como isso pode ser…?\p"
	.string "Parece que não estive à altura da\n"
	.string "tarefa… Ainda.\p"
	.string "Vamos recuar por enquanto, mas saiba\n"
	.string "que as raízes da Team Rocket são\l"
	.string "mais profundas nesta região do que\n"
	.string "você imagina.\p"
	.string "Nos veremos de novo, {PLAYER}.\n"
	.string "Adeus…$"

RadioTower_5F_Archer_Text_3:
	.string "Diretor: Oh…\p"
	.string "Você já os derrotou? Obrigado!\p"
	.string "Seus atos corajosos salvaram Pokémon\n"
	.string "do país inteiro.\p"
	.string "Você merece uma recompensa pelos\n"
	.string "seus atos!\p"
	.string "Vou deixar você escolher um dos\n"
	.string "nossos tesouros mais valiosos!\p"
	.string "Vá em frente e escolha um!$"

RadioTower_5F_Archer_Text_4:
	.string "Asa Arco-Íris$"

RadioTower_5F_Archer_Text_5:
	.string "Asa de Prata$"

RadioTower_5F_Archer_Text_6:
	.string "Antes havia uma torre bem aqui.\p"
	.string "Quando a torre foi substituída pela\n"
	.string "Torre de Rádio, aquela Asa Arco-Íris\l"
	.string "foi encontrada no topo da torre.\p"
	.string "Um amigo de Cianwood me disse que dá\n"
	.string "para subir a Bell Tower em Ecruteak\l"
	.string "quando se tem uma Asa Arco-Íris.$"

RadioTower_5F_Archer_Text_7:
	.string "Antes havia uma torre bem aqui.\p"
	.string "Quando a torre foi substituída pela\n"
	.string "Torre de Rádio, aquela Asa de Prata\l"
	.string "foi encontrada no topo da torre.\p"
	.string "Um amigo de Cianwood me disse que dá\n"
	.string "para descer a caverna das Whirl\l"
	.string "Islands quando se tem uma Asa de\n"
	.string "Prata.$"

RadioTower_5F_Archer_Text_8:
	.string "Preciso voltar ao meu escritório.\n"
	.string "Até mais!$"

RadioTower_5F_Archer_Text_9:
	.string "Ah, quase esqueci!\p"
	.string "Segundo meu amigo de Cianwood, o\n"
	.string "Pokémon lendário não vai aparecer só\l"
	.string "porque você foi ao lugar que eu\n"
	.string "mencionei. Parece que existe mais\l"
	.string "alguma coisa que você precisa… Ou\n"
	.string "algo assim.\p"
	.string "Eu me pergunto o que era… Não\n"
	.string "consigo lembrar.$"

RadioTower_5F_Archer_Text_10:
	.string "Este é o Anel Mega.\p"
	.string "Combinado com uma pedra Mega, ele\n"
	.string "permite que o vínculo entre\l"
	.string "treinador e Pokémon se manifeste por\n"
	.string "completo.\p"
	.string "Tenho certeza de que você vai\n"
	.string "conseguir.$"

RadioTower_5F_Archer_Text_11:
	.string "Agora preciso voltar ao trabalho.\n"
	.string "Espero que você sintonize meu\l"
	.string "próximo programa de rádio!$"

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_0:
	.string "Ah, {PLAYER}!\p"
	.string "Soube que você virou campeão,\n"
	.string "parabéns!$"

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_1:
	.string "Imagino que esteja aqui pela outra\n"
	.string "asa? Ho ho ho!\p"
	.string "Eu ficaria mais que feliz em\n"
	.string "entregá-la com uma condição.\p"
	.string "Estou morrendo de vontade de uma boa\n"
	.string "batalha há muito tempo.\p"
	.string "A Team Rocket me emboscou quando eu\n"
	.string "estava sem Pokémon.\p"
	.string "Eles não teriam chance contra minha\n"
	.string "equipe de respeito.$"

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_2:
	.string "Vou mostrar o poder de um ex-membro\n"
	.string "da Elite Four, ho ho ho!$"

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_3:
	.string "Que sensação nostálgica!$"

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_4:
	.string "Você é realmente acima de todos os\n"
	.string "outros treinadores de Johto,\l"
	.string "{PLAYER}!\p"
	.string "Fico mais que feliz em entregar isto\n"
	.string "a você.$"

GoldenrodCity_RadioTower_5F_EventScript_DirectorPath_Text_5:
	.string "Agora vá em frente e continue sua\n"
	.string "lenda!$"

DirectorGotSilver_Text_0:
	.string "Você escolheu a Asa de Prata$"

DirectorGotRainbow_Text_0:
	.string "Você escolheu a Asa Arco-Íris$"
