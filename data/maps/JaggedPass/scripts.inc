JaggedPass_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, JaggedPass_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, JaggedPass_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, JaggedPass_OnLoad
	.byte 0

JaggedPass_OnResume:
	setstepcallback STEP_CB_ASH
	call_if_eq VAR_JAGGED_PASS_STATE, 0, JaggedPass_EventScript_CheckHasMagmaEmblem
	end

JaggedPass_EventScript_CheckHasMagmaEmblem::
	checkitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_SetReadyToOpenHideout
	return

JaggedPass_EventScript_SetReadyToOpenHideout::
	setvar VAR_JAGGED_PASS_STATE, 1
	return

JaggedPass_OnTransition:
	call_if_eq VAR_JAGGED_PASS_ASH_WEATHER, 1, JaggedPass_EventScript_SetWeatherAsh
	end

JaggedPass_EventScript_SetWeatherAsh::
	setweather WEATHER_VOLCANIC_ASH
	doweather
	return

JaggedPass_OnLoad:
	goto_if_le VAR_JAGGED_PASS_STATE, 1, JaggedPass_EventScript_ConcealHideoutEntrance
	end

JaggedPass_EventScript_ConcealHideoutEntrance::
	setmetatile 16, 17, METATILE_Lavaridge_RockWall, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_RockWall, TRUE
	end

JaggedPass_EventScript_OpenMagmaHideout::
	lockall
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	msgbox JaggedPass_Text_BoulderShakingInResponseToEmblem, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 1   @ vertical pan
	setvar VAR_0x8005, 1   @ horizontal pan
	setvar VAR_0x8006, 16  @ num shakes
	setvar VAR_0x8007, 3   @ shake delay
	special ShakeCamera
	waitstate
	playse SE_EFFECTIVE
	setmetatile 16, 17, METATILE_Lavaridge_CaveEntrance_Top, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_CaveEntrance_Bottom, FALSE
	special DrawWholeMapView
	delay 30
	setvar VAR_JAGGED_PASS_STATE, 2
	waitse
	releaseall
	end

JaggedPass_EventScript_MagmaHideoutGuard::
	lockall
	goto_if_set FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS, JaggedPass_EventScript_GuardDefeated
	waitse
	playse SE_PIN
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox JaggedPass_Text_GruntIntro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_NONE, JaggedPass_Text_GruntDefeat
	setflag FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

JaggedPass_EventScript_GuardDefeated::
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox JaggedPass_Text_GoWhereverYouWant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

JaggedPass_EventScript_Eric::
	trainerbattle_single TRAINER_ERIC, JaggedPass_Text_EricIntro, JaggedPass_Text_EricDefeat
	msgbox JaggedPass_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Diana::
	trainerbattle_single TRAINER_NONE, JaggedPass_Text_DianaIntro, JaggedPass_Text_DianaDefeat, JaggedPass_EventScript_RegisterDiana
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_DianaRematch
	msgbox JaggedPass_Text_DianaPostBattle, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_RegisterDiana::
	special PlayerFaceTrainerAfterBattle
	msgbox JaggedPass_Text_DianaRegister, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_DianaRematch::
	trainerbattle_rematch TRAINER_NONE, JaggedPass_Text_DianaRematchIntro, JaggedPass_Text_DianaRematchDefeat
	msgbox JaggedPass_Text_DianaPostRematch, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Ethan::
	trainerbattle_single TRAINER_NONE, JaggedPass_Text_EthanIntro, JaggedPass_Text_EthanDefeat, JaggedPass_EventScript_RegisterEthan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_EthanRematch
	msgbox JaggedPass_Text_EthanPostBattle, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_RegisterEthan::
	special PlayerFaceTrainerAfterBattle
	msgbox JaggedPass_Text_EthanRegister, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_EthanRematch::
	trainerbattle_rematch TRAINER_NONE, JaggedPass_Text_EthanRematchIntro, JaggedPass_Text_EthanRematchDefeat
	msgbox JaggedPass_Text_EthanPostRematch, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Julio::
	trainerbattle_single TRAINER_JULIO, JaggedPass_Text_JulioIntro, JaggedPass_Text_JulioDefeat
	msgbox JaggedPass_Text_JulioPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Autumn::
	trainerbattle_single TRAINER_NONE, JaggedPass_Text_AutumnIntro, JaggedPass_Text_AutumnDefeat
	msgbox JaggedPass_Text_AutumnPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_Text_EricIntro:
	.string "Jagged Pass do Mt. Chimney…\p"
	.string "Isso é o que eu sempre quis\n"
	.string "em uma montanha.\p"
	.string "Essa irregularidade acidentada…\n"
	.string "Ela agita minha alma!$"

JaggedPass_Text_EricDefeat:
	.string "Perder me deixou amargo!$"

JaggedPass_Text_EricPostBattle:
	.string "Sim, eu perdi em Pokémon…\p"
	.string "Mas, quando se trata do amor pelas\n"
	.string "montanhas, eu venço você!$"

JaggedPass_Text_DianaIntro:
	.string "Este lugar não é uma trilha casual.\n"
	.string "Não é adequado para um piquenique.$"

JaggedPass_Text_DianaDefeat:
	.string "Ohhh, não!\n"
	.string "O chão é irregular demais…$"

JaggedPass_Text_DianaPostBattle:
	.string "Você sabia?\p"
	.string "Algumas pessoas sobem de bicicleta,\n"
	.string "com esperteza, esta passagem horrível.$"

JaggedPass_Text_DianaRegister:
	.string "Você voltará a esta área algum dia?\n"
	.string "Se voltar, quero uma revanche.$"

JaggedPass_Text_DianaRematchIntro:
	.string "Piquenique é divertido em todo lugar.\n"
	.string "Assim como Pokémon!$"

JaggedPass_Text_DianaRematchDefeat:
	.string "Só perdi porque o chão é\n"
	.string "irregular demais!$"

JaggedPass_Text_DianaPostRematch:
	.string "Vou esquecer a derrota e só\n"
	.string "aproveitar esta trilha irregular.$"

JaggedPass_Text_EthanIntro:
	.string "Jagged Pass é difícil de andar.\n"
	.string "É um bom lugar para treinar.$"

JaggedPass_Text_EthanDefeat:
	.string "Acabou enquanto ainda tentávamos\n"
	.string "achar um bom apoio…$"

JaggedPass_Text_EthanPostBattle:
	.string "Se eu tivesse uma Acro Bike, poderia\n"
	.string "pular saliências.$"

JaggedPass_Text_EthanRegister:
	.string "Quando eu me acostumar com isso,\n"
	.string "com certeza vencerei!\p"
	.string "Você pode me registrar no seu POKéNAV?$"

JaggedPass_Text_EthanRematchIntro:
	.string "Eu me acostumei com a irregularidade.\n"
	.string "Agora canto enquanto subo.$"

JaggedPass_Text_EthanRematchDefeat:
	.string "Ainda não é fácil batalhar neste\n"
	.string "chão irregular…$"

JaggedPass_Text_EthanPostRematch:
	.string "Devo pegar uma Acro Bike com o Rydel\n"
	.string "em Mauville City…$"

JaggedPass_Text_GruntIntro:
	.string "Wah!\n"
	.string "O que você está fazendo aqui?\p"
	.string "O que faço num lugar como este?\p"
	.string "O que você tem a ver com isso?$"

JaggedPass_Text_GruntDefeat:
	.string "Urrrgh…\p"
	.string "Devia ter ido ao nosso Esconderijo\n"
	.string "imediatamente…$"

JaggedPass_Text_GoWhereverYouWant:
	.string "Certo, cer-to!\n"
	.string "Eu admito, você é forte!\p"
	.string "Não se preocupe comigo.\n"
	.string "Vá para onde quiser!$"

JaggedPass_Text_BoulderShakingInResponseToEmblem:
	.string "Oh! A pedra treme em resposta\n"
	.string "ao Magma Emblem!$"

JaggedPass_Text_JulioIntro:
	.string "Aiyeeh! É muito assustador descer\n"
	.string "a montanha de uma vez só!$"

JaggedPass_Text_JulioDefeat:
	.string "Sinto que estou me desmontando…$"

JaggedPass_Text_JulioPostBattle:
	.string "Minha bicicleta balançou tanto que\n"
	.string "meu traseiro está dolorido…$"

JaggedPass_Text_AutumnIntro:
	.string "Subo esta colina todos os dias.\n"
	.string "Tenho confiança na minha força!$"

JaggedPass_Text_AutumnDefeat:
	.string "Hmm…\n"
	.string "O que deu errado?$"

JaggedPass_Text_AutumnPostBattle:
	.string "O que é aquela saliência de pedra\n"
	.string "um pouco acima da colina daqui?$"

