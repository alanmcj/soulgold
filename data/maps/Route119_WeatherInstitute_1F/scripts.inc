Route119_WeatherInstitute_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route119_WeatherInstitute_1F_OnTransition
	.byte 0

Route119_WeatherInstitute_1F_OnTransition:
	call_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_1F_EventScript_SetLittleBoyPos
	end

Route119_WeatherInstitute_1F_EventScript_SetLittleBoyPos::
	setobjectxyperm LOCALID_WEATHER_INSTITUTE_LITTLE_BOY, 0, 5
	setobjectmovementtype LOCALID_WEATHER_INSTITUTE_LITTLE_BOY, MOVEMENT_TYPE_FACE_RIGHT
	return

Route119_WeatherInstitute_1F_EventScript_LittleBoy::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	goto_if_eq VAR_WEATHER_INSTITUTE_STATE, 0, Route119_WeatherInstitute_1F_EventScript_LittleBoyTeamAquaHere
	msgbox Route119_WeatherInstitute_1F_Text_WowYoureStrong, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_LittleBoyTeamAquaHere::
	msgbox Route119_WeatherInstitute_1F_Text_EveryoneWentUpstairs, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_InstituteWorker1::
	lock
	faceplayer
	goto_if_unset FLAG_GARBAGEFLAG, Route119_WeatherInstitute_1F_EventScript_StudyingRain
	setvar VAR_0x8004, 0
	call_if_set FLAG_DEFEATED_KYOGRE, Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated
	call_if_set FLAG_DEFEATED_GROUDON, Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated
	goto_if_eq VAR_0x8004, 2, Route119_WeatherInstitute_1F_EventScript_StudyingRain  @ Both defeated
	msgbox Route119_WeatherInstitute_1F_Text_NoticingAbnormalWeather, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_LegendaryDefeated::
	addvar VAR_0x8004, 1
	return

Route119_WeatherInstitute_1F_EventScript_StudyingRain::
	msgbox Route119_WeatherInstitute_1F_Text_ProfStudyingRain, MSGBOX_DEFAULT
	release
	end

Route119_WeatherInstitute_1F_EventScript_InstituteWorker2::
	msgbox Route119_WeatherInstitute_1F_Text_WhatWereAquasUpTo, MSGBOX_NPC
	end

Route119_WeatherInstitute_1F_EventScript_Bed::
	lockall
	msgbox Route119_WeatherInstitute_1F_Text_TakeRestInBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	releaseall
	end

Route119_WeatherInstitute_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_NONE, Route119_WeatherInstitute_1F_Text_Grunt1Intro, Route119_WeatherInstitute_1F_Text_Grunt1Defeat
	msgbox Route119_WeatherInstitute_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_1F_EventScript_Grunt4::
	trainerbattle_single TRAINER_NONE, Route119_WeatherInstitute_1F_Text_Grunt4Intro, Route119_WeatherInstitute_1F_Text_Grunt4Defeat
	msgbox Route119_WeatherInstitute_1F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

Route119_WeatherInstitute_1F_Text_Grunt1Intro:
	.string "O Chefe se interessou\n"
	.string "pelas pesquisas que fazem aqui,\l"
	.string "então nos enviou.\p"
	.string "Pare de se intrometer!$"

Route119_WeatherInstitute_1F_Text_Grunt1Defeat:
	.string "Maldição…\n"
	.string "Perder para uma criança…$"

Route119_WeatherInstitute_1F_Text_Grunt1PostBattle:
	.string "Nosso Chefe sabe de tudo.\p"
	.string "Mas sou só um Grunt. Que saberia eu\n"
	.string "sobre o que ele pensa?$"

Route119_WeatherInstitute_1F_Text_Grunt4Intro:
	.string "Hã?\n"
	.string "O que uma criança faz aqui?$"

Route119_WeatherInstitute_1F_Text_Grunt4Defeat:
	.string "Hã?\n"
	.string "Perdi?!$"

Route119_WeatherInstitute_1F_Text_Grunt4PostBattle:
	.string "Ah, não…\n"
	.string "Perdi para uma criança, levo bronca.\p"
	.string "Vou é tirar um cochilo na cama…$"

Route119_WeatherInstitute_1F_Text_EveryoneWentUpstairs:
	.string "Enquanto eu dormia, todos subiram\n"
	.string "lá para cima!$"

Route119_WeatherInstitute_1F_Text_WowYoureStrong:
	.string "Nossa, você é forte mesmo!\p"
	.string "Quem dera eu fosse TREINADOR Pokémon\n"
	.string "como você!$"

Route119_WeatherInstitute_1F_Text_ProfStudyingRain:
	.string "O Professor adora chuva.\n"
	.string "É um fato.\p"
	.string "Mas se continuar chovendo, as pessoas\n"
	.string "vão passar sufoco. Outro fato.\p"
	.string "E então o Professor estuda\n"
	.string "se a chuva pode ser bem aproveitada.$"

Route119_WeatherInstitute_1F_Text_NoticingAbnormalWeather:
	.string "No segundo andar do Instituto,\n"
	.string "estudamos os padrões de clima da\l"
	.string "região de Hoenn.\p"
	.string "Temos notado casos temporários e\n"
	.string "isolados de seca e\l"
	.string "chuvas fortes ultimamente…$"

Route119_WeatherInstitute_1F_Text_WhatWereAquasUpTo:
	.string "Olá!\n"
	.string "Suas ações nos salvaram!\p"
	.string "O que não entendo é o que\n"
	.string "os Aqua estavam tramando.$"

Route119_WeatherInstitute_1F_Text_TakeRestInBed:
	.string "Tem uma cama…\n"
	.string "Vamos descansar.$"

