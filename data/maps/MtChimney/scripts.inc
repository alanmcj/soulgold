MtChimney_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, MtChimney_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, MtChimney_OnTransition
	.byte 0

MtChimney_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 1
	end

MtChimney_OnResume:
	setstepcallback STEP_CB_ASH
	end

MtChimney_EventScript_Archie::
	lock
	faceplayer
	call_if_unset FLAG_EVIL_LEADER_PLEASE_STOP, MtChimney_EventScript_ArchieGoStopTeamMagma
	call_if_set FLAG_EVIL_LEADER_PLEASE_STOP, MtChimney_EventScript_ArchieBusyFighting
	closemessage
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_EVIL_LEADER_PLEASE_STOP
	release
	end

MtChimney_EventScript_ArchieGoStopTeamMagma::
	msgbox MtChimney_Text_ArchieGoStopTeamMagma, MSGBOX_DEFAULT
	return

MtChimney_EventScript_ArchieBusyFighting::
	msgbox MtChimney_Text_ArchieIHaveMyHandsFull, MSGBOX_DEFAULT
	return

MtChimney_EventScript_Maxie::
	lockall
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
	msgbox MtChimney_Text_MeteoriteWillActivateVolcano, MSGBOX_DEFAULT
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_Delay48
	waitmovement 0
	msgbox MtChimney_Text_MaxieIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MAXIE_MT_CHIMNEY, MtChimney_Text_MaxieDefeat
	msgbox MtChimney_Text_MaxieYouHaventSeenLastOfMagma, MSGBOX_DEFAULT
	closemessage
	delay 30
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_CHIMNEY_MAXIE
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_1
	removeobject LOCALID_MT_CHIMNEY_TABITHA
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_2
	setflag FLAG_GARBAGEFLAG
	fadescreenswapbuffers FADE_FROM_BLACK
	setobjectxyperm LOCALID_MT_CHIMNEY_ARCHIE, 10, 12
	addobject LOCALID_MT_CHIMNEY_ARCHIE
	call_if_eq VAR_FACING, DIR_EAST, MtChimney_EventScript_ArchieApproachPlayerEast
	call_if_eq VAR_FACING, DIR_NORTH, MtChimney_EventScript_ArchieApproachPlayerNorth
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox MtChimney_Text_ArchieThankYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, MtChimney_EventScript_ArchieExitEast
	call_if_eq VAR_FACING, DIR_NORTH, MtChimney_EventScript_ArchieExitNorth
	removeobject LOCALID_MT_CHIMNEY_ARCHIE
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY
	clearflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	releaseall
	end

MtChimney_EventScript_ArchieApproachPlayerEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieApproachPlayerEast
	waitmovement 0
	return

MtChimney_EventScript_ArchieApproachPlayerNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieApproachPlayerNorth
	waitmovement 0
	return

MtChimney_EventScript_ArchieExitEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieExitEast
	waitmovement 0
	return

MtChimney_EventScript_ArchieExitNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, MtChimney_Movement_ArchieExitNorth
	waitmovement 0
	return

MtChimney_EventScript_LavaCookieLady::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox MtChimney_Text_LavaCookiesJust200, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 200
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox MtChimney_Text_ThankYouDear, MSGBOX_DEFAULT
	checkitemspace ITEM_LAVA_COOKIE
	call_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_RemoveMoney
.if OW_SHOW_ITEM_DESCRIPTIONS == OW_ITEM_DESCRIPTIONS_OFF
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	hidemoneybox
	release
	end

MtChimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end
.else
	hidemoneybox
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	release
	end

MtChimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end
.endif @ OW_SHOW_ITEM_DESCRIPTIONS


MtChimney_EventScript_RemoveMoney::
	removemoney 200
	updatemoneybox
	return

MtChimney_EventScript_DeclineLavaCookie::
	msgbox MtChimney_Text_OhFineThen, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

MtChimney_EventScript_NotEnoughMoney::
	msgbox MtChimney_Text_YouveNotGotTheMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

MtChimney_Movement_ArchieApproachPlayerEast:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	step_end

MtChimney_Movement_ArchieExitEast:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_ArchieApproachPlayerNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

MtChimney_Movement_ArchieExitNorth:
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

MtChimney_Movement_Unused1:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused2:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused3:
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused4:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused5:
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused6:
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused7:
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

MtChimney_Movement_Unused8:
	delay_16
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

MtChimney_Movement_Unused9:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused10:
	walk_down
	step_end

MtChimney_Movement_Unused11:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused12:
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused13:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	step_end

MtChimney_Movement_Unused14:
	lock_facing_direction
	walk_fast_left
	unlock_facing_direction
	face_right
	step_end

MtChimney_Movement_Unused15:
	walk_left
	walk_in_place_faster_right
	delay_16
	step_end

MtChimney_EventScript_BusyAquaGrunt1::
	msgbox MtChimney_Text_MagmaOutnumbersUs, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyAquaGrunt2::
	msgbox MtChimney_Text_LessHabitatForWaterPokemon, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyAquaGrunt3::
	msgbox MtChimney_Text_MagmasNameSimilar, MSGBOX_SIGN
	end

MtChimney_EventScript_Tabitha::
	trainerbattle_single TRAINER_TABITHA_MT_CHIMNEY, MtChimney_Text_TabithaIntro, MtChimney_Text_TabithaDefeat
	msgbox MtChimney_Text_TabithaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Grunt2::
	trainerbattle_single TRAINER_NONE, MtChimney_Text_Grunt2Intro, MtChimney_Text_Grunt2Defeat
	msgbox MtChimney_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_BusyMagmaGrunt1::
	msgbox MtChimney_Text_TeamAquaAlwaysMessingWithPlans, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt2::
	msgbox MtChimney_Text_MeteoritesPackAmazingPower, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt3::
	msgbox MtChimney_Text_YouBetterNotMessWithUs, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt4::
	msgbox MtChimney_Text_AquasNameSimilar, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt5::
	msgbox MtChimney_Text_DouseThemInFire, MSGBOX_SIGN
	end

MtChimney_EventScript_BusyMagmaGrunt6::
	msgbox MtChimney_Text_KeepMakingMoreLand, MSGBOX_SIGN
	end

MtChimney_EventScript_MagmaPoochyena::
	msgbox MtChimney_Text_Bufoh, MSGBOX_SIGN
	end

MtChimney_EventScript_AquaPoochyena::
	msgbox MtChimney_Text_Bushaa, MSGBOX_SIGN
	end

MtChimney_EventScript_MeteoriteMachine::
	lockall
	goto_if_unset FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, MtChimney_EventScript_MachineOn
	goto_if_set FLAG_RECEIVED_METEORITE, MtChimney_EventScript_MachineOff
	msgbox MtChimney_Text_RemoveTheMeteorite, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_LeaveMeteoriteAlone
	msgbox MtChimney_Text_PlayerRemovedMeteorite, MSGBOX_DEFAULT
	giveitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_METEORITE
	releaseall
	end

MtChimney_EventScript_LeaveMeteoriteAlone::
	msgbox MtChimney_Text_PlayerLeftMeteorite, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_MachineOff::
	msgbox MtChimney_Text_MachineMakesNoResponse, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_MachineOn::
	msgbox MtChimney_Text_MetoriteFittedOnMachine, MSGBOX_DEFAULT
	releaseall
	end

MtChimney_EventScript_RouteSign::
	msgbox MtChimney_Text_RouteSign, MSGBOX_SIGN
	end

MtChimney_EventScript_Shelby::
	trainerbattle_single TRAINER_SHELBY_1, MtChimney_Text_ShelbyIntro, MtChimney_Text_ShelbyDefeat, MtChimney_EventScript_DefeatedShelby
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_RematchShelby
	msgbox MtChimney_Text_ShelbyPostBattle, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_DefeatedShelby::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtChimney_Text_ShelbyRegister, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_RematchShelby::
	trainerbattle_rematch TRAINER_SHELBY_1, MtChimney_Text_ShelbyRematchIntro, MtChimney_Text_ShelbyRematchDefeat
	msgbox MtChimney_Text_ShelbyPostRematch, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Melissa::
	trainerbattle_single TRAINER_MELISSA, MtChimney_Text_MelissaIntro, MtChimney_Text_MelissaDefeat
	msgbox MtChimney_Text_MelissaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Sheila::
	trainerbattle_single TRAINER_SHEILA, MtChimney_Text_SheilaIntro, MtChimney_Text_SheilaDefeat
	msgbox MtChimney_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY, MtChimney_Text_ShirleyIntro, MtChimney_Text_ShirleyDefeat
	msgbox MtChimney_Text_ShirleyPostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Grunt1::
	trainerbattle_single TRAINER_NONE, MtChimney_Text_Grunt1Intro, MtChimney_Text_Grunt1Defeat
	msgbox MtChimney_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtChimney_EventScript_Sawyer::
	trainerbattle_single TRAINER_SAWYER_1, MtChimney_Text_SawyerIntro, MtChimney_Text_SawyerDefeat, MtChimney_EventScript_SawyerDefeated
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtChimney_EventScript_SawyerRematch
	msgbox MtChimney_Text_SawyerPostBattle, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_SawyerDefeated::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtChimney_Text_SawyerRegister, MSGBOX_DEFAULT
	release
	end

MtChimney_EventScript_SawyerRematch::
	trainerbattle_rematch TRAINER_SAWYER_1, MtChimney_Text_SawyerRematchIntro, MtChimney_Text_SawyerRematchDefeat
	msgbox MtChimney_Text_SawyerPostRematch, MSGBOX_AUTOCLOSE
	end

MtChimney_Text_MeteoriteWillActivateVolcano:
	.string "O poder contido no Meteorite…\p"
	.string "Amplificando seu poder com esta\n"
	.string "máquina, a atividade vulcânica do\l"
	.string "Mt. Chimney vai se intensificar já…\p"
	.string "Sua energia crescerá no fundo\n"
	.string "da cratera e…\l"
	.string "Fufufu…$"

MtChimney_Text_MaxieIntro:
	.string "Maxie: Hm?\n"
	.string "Quem é você?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Ouvi o Archie lamentando uma criança\n"
	.string "que vem se metendo nos assuntos da\l"
	.string "Team Aqua.\p"
	.string "Deve ser você.\p"
	.string "Humph! Então você pensa em\n"
	.string "interferir conosco, a Team Magma?\p"
	.string "Agora escute.\n"
	.string "Há muito tempo, os seres vivos usavam\l"
	.string "terra para viver e crescer.\p"
	.string "É por isso que a terra é tudo!\n"
	.string "É o berço de tudo!\p"
	.string "É por isso que a Team Magma se dedica\n"
	.string "à expansão da massa de terra.\p"
	.string "É para o avanço da\n"
	.string "humanidade e dos Pokémon!\p"
	.string "E para isso, precisamos do poder do\n"
	.string "que dorme dentro desta montanha…\p"
	.string "Oh! Não havia necessidade de você\n"
	.string "saber tanto.\p"
	.string "Mas não importa!\n"
	.string "Vou lhe ensinar as consequências de\l"
	.string "se meter em nosso grande plano!$"

MtChimney_Text_MaxieDefeat:
	.string "O quê?!\p"
	.string "Eu, Maxie, fui pego de surpresa?!$"

MtChimney_Text_MaxieYouHaventSeenLastOfMagma:
	.string "Maxie: Mas chega.\n"
	.string "Vou recuar desta vez.\p"
	.string "Mas não pense que foi a última vez\n"
	.string "que viu a Team Magma.\p"
	.string "Fufufu…\p"
	.string "Mesmo sem o Meteorite, se obtivermos\n"
	.string "aquele Orb… Fufufu…$"

MtChimney_Text_TabithaIntro:
	.string "Hehehe!\p"
	.string "Então você veio até aqui!\p"
	.string "Mas chegou tarde!\n"
	.string "Já entreguei o Meteorite\l"
	.string "de Meteor Falls ao Chefe!$"

MtChimney_Text_TabithaDefeat:
	.string "Hehehe…\p"
	.string "Mesmo tendo perdido, se nosso líder\n"
	.string "despertar aquela coisa…$"

MtChimney_Text_TabithaPostBattle:
	.string "Chefe, rápido!\n"
	.string "Dê a ele a energia do Meteorite!\p"
	.string "Hehehe…$"

MtChimney_Text_Grunt2Intro:
	.string "Nós, da Team Magma, trabalhamos duro\n"
	.string "pelo bem de todos.\p"
	.string "Tipo, se o poder dela criasse mais\n"
	.string "terra, haveria mais lugar para viver.\p"
	.string "Todos ficariam felizes!$"

MtChimney_Text_Grunt2Defeat:
	.string "Hã?\n"
	.string "Como assim eu perdi?$"

MtChimney_Text_Grunt2PostBattle:
	.string "Nosso Chefe diz: “Isso fará todos\n"
	.string "felizes.”\p"
	.string "Mas por que todo mundo fica\n"
	.string "no nosso caminho?$"

MtChimney_Text_Grunt1Intro:
	.string "Se houvesse mais terra, eu poderia\n"
	.string "ter uma casa grande só minha!\p"
	.string "Vou construí-la sobre lava endurecida!$"

MtChimney_Text_Grunt1Defeat:
	.string "Meu sonho de uma casa grande…$"

MtChimney_Text_Grunt1PostBattle:
	.string "Uma criança como você devia estar\n"
	.string "chapinhando nas ondas!$"

MtChimney_Text_TeamAquaAlwaysMessingWithPlans:
	.string "Aquela Team Aqua irritante…\n"
	.string "Eles sempre atrapalham nossos planos!$"

MtChimney_Text_MeteoritesPackAmazingPower:
	.string "Meteorites têm um poder incrível!$"

MtChimney_Text_YouBetterNotMessWithUs:
	.string "É melhor não se meter conosco!\p"
	.string "Tentamos despertar aquela coisa\n"
	.string "para o bem de todos!$"

MtChimney_Text_AquasNameSimilar:
	.string "Somos a Team Magma!\p"
	.string "Eles são a Team Aqua!\p"
	.string "Me irrita muito que eles usem\n"
	.string "um nome como o nosso!$"

MtChimney_Text_DouseThemInFire:
	.string "Isso!\n"
	.string "Cubram-nos de fogo!$"

MtChimney_Text_KeepMakingMoreLand:
	.string "Vamos continuar criando mais terra!$"

MtChimney_Text_Bufoh:
	.string "Bufoh!$"

MtChimney_Text_ArchieGoStopTeamMagma:
	.string "Archie: Grr, {PLAYER}!\n"
	.string "Eu devia ter adivinhado que viria!\p"
	.string "Veja com seus próprios olhos o que os\n"
	.string "fanáticos da Team Magma estão fazendo!\p"
	.string "Estão tentando injetar o poder do\n"
	.string "Meteorite roubado no vulcão!\p"
	.string "Fazer algo assim causará\n"
	.string "a erupção do vulcão!$"

MtChimney_Text_ArchieIHaveMyHandsFull:
	.string "Archie: Grrr…\p"
	.string "Quero deter aquele Maxie,\n"
	.string "mas não posso!\p"
	.string "Não com as mãos cheias batalhando\n"
	.string "contra três oponentes de uma vez!$"

MtChimney_Text_ArchieThankYou:
	.string "Archie: {PLAYER}!\n"
	.string "Obrigado!\p"
	.string "Com sua ajuda, frustramos o plano\n"
	.string "destrutivo da Team Magma!\p"
	.string "Mas… Você…\n"
	.string "De que lado você está?\p"
	.string "Ah, não importa.\p"
	.string "Continuaremos vigilantes e seguiremos\n"
	.string "perseguindo a Team Magma.\p"
	.string "{PLAYER}, nos encontraremos de novo!$"

MtChimney_Text_MagmaOutnumbersUs:
	.string "Droga… A Team Magma nos supera em\n"
	.string "número! Não conseguimos acompanhar!$"

MtChimney_Text_LessHabitatForWaterPokemon:
	.string "Se expandirem a terra, haverá\n"
	.string "menos habitat para Pokémon de Água!$"

MtChimney_Text_MagmasNameSimilar:
	.string "Somos a Team Aqua!\p"
	.string "Eles são a Team Magma!\p"
	.string "Me ferve que eles usem um nome\n"
	.string "tão confuso!$"

MtChimney_Text_Bushaa:
	.string "Bushaa!$"

MtChimney_Text_LavaCookiesJust200:
	.string "Lava Cookies são a especialidade\n"
	.string "local do Mt. Chimney.\p"
	.string "Experimente um. É só ¥200.$"

MtChimney_Text_ThankYouDear:
	.string "Obrigada, querido!$"

MtChimney_Text_YouveNotGotTheMoney:
	.string "Oh, querido. Você não pode comprar\n"
	.string "nada se não tiver dinheiro.$"

MtChimney_Text_OhFineThen:
	.string "Oh, tudo bem então.$"

MtChimney_Text_MetoriteFittedOnMachine:
	.string "Um Meteorite está encaixado numa\n"
	.string "máquina misteriosa…\p"
	.string "A máquina parece estar armazenando\n"
	.string "energia no Meteorite.$"

MtChimney_Text_RemoveTheMeteorite:
	.string "Um Meteorite está encaixado numa\n"
	.string "máquina misteriosa…\p"
	.string "Quer remover o Meteorite?$"

MtChimney_Text_PlayerRemovedMeteorite:
	.string "{PLAYER} removeu o Meteorite da\n"
	.string "máquina misteriosa.$"

MtChimney_Text_PlayerLeftMeteorite:
	.string "{PLAYER} deixou o Meteorite onde\n"
	.string "estava.$"

MtChimney_Text_MachineMakesNoResponse:
	.string "Esta máquina misteriosa…\n"
	.string "Ela não responde de forma alguma.$"

MtChimney_Text_RouteSign:
	.string "{DOWN_ARROW} Jagged Path\n"
	.string "Lavaridge Town adiante$"

MtChimney_Text_ShelbyIntro:
	.string "Fui às fontes termais e\n"
	.string "refresquei meus ossos cansados.\l"
	.string "Agora estou me sentindo forte!$"

MtChimney_Text_ShelbyDefeat:
	.string "Oh, meu Deus.\n"
	.string "Ora, você é mesmo algo!$"

MtChimney_Text_ShelbyPostBattle:
	.string "Bem, bem, eu perdi. Não posso me\n"
	.string "chamar de Expert agora, posso?$"

MtChimney_Text_ShelbyRegister:
	.string "Obrigada, criança. Foi divertido, como\n"
	.string "se eu batalhasse com meu neto.\p"
	.string "Por favor, venha me ver de novo para\n"
	.string "uma revanche.$"

MtChimney_Text_ShelbyRematchIntro:
	.string "Se você unir seu coração aos\n"
	.string "dos seus Pokémon, deve\l"
	.string "conseguir grandes coisas.$"

MtChimney_Text_ShelbyRematchDefeat:
	.string "Oh, meu Deus.\n"
	.string "Ora, você é mesmo algo!$"

MtChimney_Text_ShelbyPostRematch:
	.string "Talvez seu coração tenha se tornado um\n"
	.string "com os corações dos seus Pokémon.$"

MtChimney_Text_MelissaIntro:
	.string "Estou com fogo dentro de mim, querido.\n"
	.string "Não aguento! Preciso batalhar!$"

MtChimney_Text_MelissaDefeat:
	.string "Ooh, foi uma partida escaldante!$"

MtChimney_Text_MelissaPostBattle:
	.string "O calor do Mt. Chimney me\n"
	.string "aquece, querido!$"

MtChimney_Text_SheilaIntro:
	.string "Finalmente cheguei ao Mt. Chimney.\n"
	.string "Quero fazer meus Pokémon batalharem!$"

MtChimney_Text_SheilaDefeat:
	.string "Do jeito que você batalha…\n"
	.string "É como uma erupção do Mt. Chimney!$"

MtChimney_Text_SheilaPostBattle:
	.string "Como eu disse, finalmente cheguei ao\n"
	.string "Mt. Chimney. Seria uma pena se\l"
	.string "eu só fizesse um pouco de turismo…\p"
	.string "Quero participar de batalhas e comprar\n"
	.string "Cookies como lembranças.$"

MtChimney_Text_ShirleyIntro:
	.string "Desde que tomei banho nas fontes\n"
	.string "termais, me sinto ótima!\l"
	.string "Tenho certeza de que vou vencer!$"

MtChimney_Text_ShirleyDefeat:
	.string "Ai!\n"
	.string "Estou sentindo um frio fora da água.$"

MtChimney_Text_ShirleyPostBattle:
	.string "Vou ter que mergulhar de novo nas\n"
	.string "fontes termais. Quer se juntar?\p"
	.string "Brincadeira!$"

MtChimney_Text_SawyerIntro:
	.string "Que montanha fina! Muitas\n"
	.string "pessoas quentes por perto!$"

MtChimney_Text_SawyerDefeat:
	.string "Oh, você também é um fogaréu!$"

MtChimney_Text_SawyerPostBattle:
	.string "Acho que preciso mergulhar na fonte\n"
	.string "termal de Lavaridge com os locais!$"

MtChimney_Text_SawyerRegister:
	.string "Gosto de foguinhos como você.\n"
	.string "Deixe-me cadastrá-lo no meu POKéNAV.$"

MtChimney_Text_SawyerRematchIntro:
	.string "Estou feliz cercado de pessoas quentes\n"
	.string "por aqui. Não vou perder!$"

MtChimney_Text_SawyerRematchDefeat:
	.string "Nossa, você continua o mesmo\n"
	.string "fogaréu de antes!$"

MtChimney_Text_SawyerPostRematch:
	.string "Na verdade, faz calor aqui.\n"
	.string "Estou com roupa demais para cá.$"
