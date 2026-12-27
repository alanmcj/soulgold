SootopolisCity_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_Gym_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_Gym_1F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_Gym_1F_OnTransition
	.byte 0

SootopolisCity_Gym_1F_OnTransition:
	setvar VAR_ICE_STEP_COUNT, 1
	end

SootopolisCity_Gym_1F_OnResume:
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	end

SootopolisCity_Gym_1F_OnLoad:
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special SetSootopolisGymCrackedIceMetatiles
	end

SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles::
	goto_if_lt VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs  @ All stairs ice
	goto_if_lt VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	goto_if_lt VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 8, 4, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 5, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs::
	setmetatile 8, 10, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 11, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs::
	setmetatile 8, 15, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 16, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs::
	return

SootopolisCity_Gym_1F_OnFrame:
	map_script_2 VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	map_script_2 VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	map_script_2 VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	map_script_2 VAR_ICE_STEP_COUNT, 0, SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0

SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_FallThroughIce::
	lockall
	delay 20
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_FallThroughIce
	waitmovement 0
	playse SE_FALL
	delay 60
	warphole MAP_SOOTOPOLIS_CITY_GYM_B1F
	waitstate
	end

SootopolisCity_Gym_1F_Movement_FallThroughIce:
	set_invisible
	step_end

SootopolisCity_Gym_1F_EventScript_Juan::
	trainerbattle_single TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	goto_if_unset FLAG_GARBAGEFLAG, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	msgbox SootopolisCity_Gym_1F_Text_JuanPostBattle, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanDefeated::
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 6
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SootopolisCity_Gym_1F_Text_RegisteredJuan, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_JUAN_MATCH_CALL
	release
	end

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse::
	giveitem ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	return

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2::
	giveitem ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	release
	end

SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge::
	msgbox SootopolisCity_Gym_1F_Text_GoGetFortreeBadge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanRematch::
	trainerbattle_rematch_double TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	msgbox SootopolisCity_Gym_1F_Text_JuanPostRematch, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	msgbox SootopolisCity_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox SootopolisCity_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_GymStatueCertified::
	msgbox SootopolisCity_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_EventScript_GymStatue::
	msgbox SootopolisCity_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_Text_GymGuideAdvice:
	.string "E aí! Como vai, que vai rumo\n"
	.string "ao título de Campeão, {PLAYER}?\p"
	.string "O LÍDER Juan, de Sootopolis, é\n"
	.string "é um mestre de Pokémon do tipo Água.\p"
	.string "E, para chegar a Juan, o piso\n"
	.string "gelado atrapalhará seu progresso…\p"
	.string "Olhe, sinto muito, mas é o único\n"
	.string "conselho que tenho para você.\p"
	.string "O resto do caminho, você precisa\n"
	.string "ir atrás por conta própria!$"

SootopolisCity_Gym_1F_Text_GymGuidePostVictory:
	.string "Uau! Você venceu até Juan, que\n"
	.string "seria o melhor de toda Hoenn!\p"
	.string "Certo! Confira seu Cartão TREINADOR.\p"
	.string "Se conseguiu todas as Insígnias,\n"
	.string "está pronto para a Liga Pokémon!$"

SootopolisCity_Gym_1F_Text_JuanIntro:
	.string "Deixe-me lhe perguntar.\n"
	.string "Você sabia?\l"
	.string "Ah, não devia ser tão evasivo.\p"
	.string "Fui eu quem ensinou tudo a Wallace\n"
	.string "sobre Pokémon.\p"
	.string "Uma vez, abandonei minha posição\n"
	.string "como LÍDER DE GINÁSIO.\p"
	.string "Em meu lugar, confiei a Wallace\n"
	.string "o Ginásio.\p"
	.string "Porém, surgiu uma razão imperiosa\n"
	.string "para eu voltar.\p"
	.string "Ah, mas chega de bate-papo.\n"
	.string "Vamos começar a nossa partida, não?\p"
	.string "Por favor, seja testemunha da\n"
	.string "nossa arte.\p"
	.string "Uma grande ilusão de água esculpida\n"
	.string "por Pokémon e por mim!$"

@ NOTE: This defeat text actually causes a buffer overflow. It's about 50 bytes too long for
@ the gDisplayedStringBattle buffer that it's put into, and it stomps all over the gBattleTextBuffs
@ after, as well as the otherwise unused array after that. One wonders if that's the reason for
@ the existence of that unused array of ints.
SootopolisCity_Gym_1F_Text_JuanDefeat:
	.string "Ahahaha, excelente!\n"
	.string "Muito bem, você é o vencedor.\p"
	.string "De você, sinto o brilho da habilidade\n"
	.string "que superará tudo.\p"
	.string "Porém, comparado a mim ou até\n"
	.string "a Wallace, falta-lhe elegância.\p"
	.string "Talvez eu deva lhe emprestar\n"
	.string "a minha roupa?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Hahaha, estou apenas brincando!\p"
	.string "Em vez de minhas roupas, vou lhe\n"
	.string "premiar com isto, a Insígnia da Chuva!$"

SootopolisCity_Gym_1F_Text_ReceivedRainBadge:
	.string "{PLAYER} recebeu a Insígnia da Chuva\n"
	.string "de Juan.$"

SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis:
	.string "Ter a Insígnia da Chuva garante a\n"
	.string "obediência total dos seus Pokémon\l"
	.string "a cada um de seus comandos.\p"
	.string "A Insígnia da Chuva também permite o\n"
	.string "uso do movimento HM Waterfall para\l"
	.string "subir muralhas de água em cascata.\p"
	.string "E, para que nunca se esqueça da\n"
	.string "partida que viveu, fique com isto…$"

SootopolisCity_Gym_1F_Text_ExplainWaterPulse:
	.string "A Máquina Técnica que lhe entreguei\n"
	.string "contém Water Pulse.\p"
	.string "Em uso, ocasionalmente confundirá\n"
	.string "o alvo com ondas ultrassônicas.\p"
	.string "… … … … … …$"

SootopolisCity_Gym_1F_Text_RegisteredJuan:
	.string "LÍDER DE GINÁSIO Juan registrado\n"
	.string "no PokéNav.$"

SootopolisCity_Gym_1F_Text_JuanPostBattle:
	.string "Os TREINADORES que reuniram todas\n"
	.string "as Insígnias de Ginásio de Hoenn devem\l"
	.string "seguir para o destino final.\p"
	.string "A Liga Pokémon.\p"
	.string "Siga para o extremo leste de\n"
	.string "Hoenn, à ilha Ever Grande.\p"
	.string "Lá, encontrará a Liga\n"
	.string "Pokémon.$"

SootopolisCity_Gym_1F_Text_GoGetFortreeBadge:
	.string "Restou apenas uma Insígnia a\n"
	.string "ser obtida em Hoenn.\p"
	.string "Se quer desafiar a Liga Pokémon,\n"
	.string "precisa obter a última Insígnia\l"
	.string "do Ginásio de Fortree.$"

SootopolisCity_Gym_1F_Text_GymStatue:
	.string "Ginásio Pokémon de Sootopolis$"

SootopolisCity_Gym_1F_Text_GymStatueCertified:
	.string "Ginásio Pokémon de Sootopolis\p"
	.string "TREINADORES Certificados de Juan:\n"
	.string "{PLAYER}$"

SootopolisCity_Gym_1F_Text_JuanPreRematch:
	.string "Juan: Ah, este Ginásio voltara ao\n"
	.string "seu estado de serenidade habitual…\p"
	.string "Mas nosso jovem furacão voltou\n"
	.string "para nos testar de novo!\p"
	.string "Bem, meu amigo, com certeza!\p"
	.string "Ficarei satisfeito em dançar com você\n"
	.string "sempre que desejar!$"

SootopolisCity_Gym_1F_Text_JuanRematchDefeat:
	.string "Ahahaha, você é o vencedor!\n"
	.string "Você me venceu de novo!$"

SootopolisCity_Gym_1F_Text_JuanPostRematch:
	.string "Juan: Se eu lhe pedisse para ser meu\n"
	.string "aprendiz, recusaria, tenho certeza.\p"
	.string "Gostaria de lhe dar meu casaco\n"
	.string "como presente.\p"
	.string "Mas, de novo, você recusará.\n"
	.string "Imagino que seja assim.\p"
	.string "E isso, meu amigo, é um sinal\n"
	.string "certeiro de nobreza!$"

SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons:
	.string "Juan: Ah, este Ginásio voltara ao\n"
	.string "seu estado de serenidade habitual…\p"
	.string "Mas nosso jovem furacão voltou\n"
	.string "para nos testar de novo!\p"
	.string "Bem, meu amigo, com certeza!\n"
	.string "Ficarei satisfeito em dançar com você…\p"
	.string "Ah, não, não, não.\n"
	.string "Você traz consigo apenas um Pokémon.\p"
	.string "Gostaria que voltasse com\n"
	.string "dois, ou mais, Pokémon, por favor.$"

