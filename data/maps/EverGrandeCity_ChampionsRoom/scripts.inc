EverGrandeCity_ChampionsRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_ChampionsRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_ChampionsRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_ChampionsRoom_OnFrame
	.byte 0

EverGrandeCity_ChampionsRoom_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	end

EverGrandeCity_ChampionsRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_ChampionsRoom_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_ChampionsRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_ChampionsRoom_EventScript_EnterRoom
	.2byte 0

EverGrandeCity_ChampionsRoom_EventScript_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp4
	waitmovement 0
	delay 40
	applymovement LOCALID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerApproachWallace
	waitmovement 0
	setvar VAR_TEMP_1, 1
	goto EverGrandeCity_ChampionsRoom_EventScript_Wallace
	releaseall
	end

EverGrandeCity_ChampionsRoom_Movement_PlayerApproachWallace:
	walk_up
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_EventScript_Wallace::
	playbgm MUS_ENCOUNTER_CHAMPION, FALSE
	msgbox EverGrandeCity_ChampionsRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLACE, EverGrandeCity_ChampionsRoom_Text_Defeat
	goto EverGrandeCity_ChampionsRoom_EventScript_Defeated
	end

EverGrandeCity_ChampionsRoom_EventScript_Defeated::
	playse SE_DOOR
	setmetatile 6, 1, METATILE_EliteFour_OpenDoorChampion_Frame, FALSE
	setmetatile 6, 2, METATILE_EliteFour_OpenDoorChampion_Opening, FALSE
	special DrawWholeMapView
	msgbox EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	checkplayergender
	call_if_eq VAR_RESULT, MALE, EverGrandeCity_ChampionsRoom_EventScript_PlayMayMusic
	call_if_eq VAR_RESULT, FEMALE, EverGrandeCity_ChampionsRoom_EventScript_PlayBrendanMusic
	addobject LOCALID_CHAMPIONS_ROOM_RIVAL
	call EverGrandeCity_ChampionsRoom_EventScript_RivalApproachPlayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, EverGrandeCity_ChampionsRoom_EventScript_MayAdvice
	goto_if_eq VAR_RESULT, FEMALE, EverGrandeCity_ChampionsRoom_EventScript_BrendanAdvice
	end

EverGrandeCity_ChampionsRoom_EventScript_PlayMayMusic::
	playbgm MUS_ENCOUNTER_MAY, FALSE
	return

EverGrandeCity_ChampionsRoom_EventScript_PlayBrendanMusic::
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
	return

EverGrandeCity_ChampionsRoom_EventScript_MayAdvice::
	msgbox EverGrandeCity_ChampionsRoom_Text_MayAdvice, MSGBOX_DEFAULT
	delay 40
	playse SE_PIN
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, Common_Movement_Delay48
	waitmovement 0
	call EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth
	msgbox EverGrandeCity_ChampionsRoom_Text_MayItsAlreadyOver, MSGBOX_DEFAULT
	goto EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF
	end

EverGrandeCity_ChampionsRoom_EventScript_BrendanAdvice::
	msgbox EverGrandeCity_ChampionsRoom_Text_BrendanAdvice, MSGBOX_DEFAULT
	delay 40
	playse SE_PIN
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, Common_Movement_Delay48
	waitmovement 0
	call EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth
	msgbox EverGrandeCity_ChampionsRoom_Text_BrendanYouveWon, MSGBOX_DEFAULT
	goto EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF
	end

EverGrandeCity_ChampionsRoom_EventScript_BirchArrivesExitForHoF::
	closemessage
	addobject LOCALID_CHAMPIONS_ROOM_BIRCH
	applymovement LOCALID_CHAMPIONS_ROOM_BIRCH, EverGrandeCity_ChampionsRoom_Movement_BirchArrives
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchArriveRatePokedex, MSGBOX_DEFAULT
	call ProfBirch_EventScript_RatePokedex
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchCongratulations, MSGBOX_DEFAULT
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_WallaceComeWithMe, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, EverGrandeCity_ChampionsRoom_Movement_WallaceExitStart
	applymovement LOCALID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExitStart
	applymovement LOCALID_CHAMPIONS_ROOM_BIRCH, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, EverGrandeCity_ChampionsRoom_Movement_RivalFollows
	waitmovement 0
	delay 20
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_WallaceWaitOutside, MSGBOX_DEFAULT
	checkplayergender
	call_if_eq VAR_RESULT, MALE, EverGrandeCity_ChampionsRoom_EventScript_MayCongratulations
	call_if_eq VAR_RESULT, FEMALE, EverGrandeCity_ChampionsRoom_EventScript_BrendanCongratulations
	closemessage
	applymovement LOCALID_CHAMPIONS_ROOM_WALLACE, EverGrandeCity_ChampionsRoom_Movement_WallaceExit
	applymovement LOCALID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExit
	waitmovement 0
	setflag FLAG_GARBAGEFLAG
	warp MAP_EVER_GRANDE_CITY_HALL_OF_FAME, 7, 16
	waitstate
	releaseall
	end

EverGrandeCity_ChampionsRoom_EventScript_MayCongratulations::
	msgbox EverGrandeCity_ChampionsRoom_Text_MayCongratulations, MSGBOX_DEFAULT
	return

EverGrandeCity_ChampionsRoom_EventScript_BrendanCongratulations::
	msgbox EverGrandeCity_ChampionsRoom_Text_BrendanCongratulations, MSGBOX_DEFAULT
	return

EverGrandeCity_ChampionsRoom_EventScript_RivalApproachPlayer::
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, EverGrandeCity_ChampionsRoom_Movement_RivalApproachPlayer
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

EverGrandeCity_ChampionsRoom_EventScript_RivalLookBackAndForth::
	applymovement LOCALID_CHAMPIONS_ROOM_RIVAL, EverGrandeCity_ChampionsRoom_Movement_RivalLookBackAndForth
	waitmovement 0
	return

EverGrandeCity_ChampionsRoom_Movement_PlayerExitStart:
	walk_up
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_Movement_PlayerExit:
	walk_up
	delay_16
	walk_up
	delay_8
	set_invisible
	step_end

EverGrandeCity_ChampionsRoom_Movement_RivalApproachPlayer:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_in_place_faster_right
	step_end

EverGrandeCity_ChampionsRoom_Movement_RivalLookBackAndForth:
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_up
	delay_8
	walk_in_place_faster_right
	delay_16
	step_end

EverGrandeCity_ChampionsRoom_Movement_RivalFollows:
	walk_right
	walk_up
	step_end

EverGrandeCity_ChampionsRoom_Movement_WallaceExitStart:
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

EverGrandeCity_ChampionsRoom_Movement_WallaceExit:
	walk_up
	delay_8
	set_invisible
	step_end

EverGrandeCity_ChampionsRoom_Movement_BirchArrives:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_in_place_faster_left
	step_end

EverGrandeCity_ChampionsRoom_Text_IntroSpeech:
	.string "Wallace: Bem-vindo, {PLAYER}{KUN}.\p"
	.string "O incidente em Sootopolis City…\n"
	.string "Foi um trabalho soberbo, pôr fim\l"
	.string "àquela crise sozinho.\p"
	.string "Ops!\p"
	.string "Não seria justo dizer que você\n"
	.string "solucionou a crise sozinho.\p"
	.string "Você superou aquela situação difícil\n"
	.string "unindo-se aos seus Pokémon.\p"
	.string "Nós, TREINADORES, criamos Pokémon\n"
	.string "dando-lhes itens e ensinando novos\l"
	.string "técnicas de batalha.\p"
	.string "Mas nós mesmos também aprendemos\n"
	.string "muitas coisas com os Pokémon.\p"
	.string "E é aqui que seus feitos são\n"
	.string "postos à prova contra os feitos\l"
	.string "de outros como você.\p"
	.string "Agora!\p"
	.string "Quem consegue dançar com mais\n"
	.string "elegância com seus Pokémon em Hoenn?\p"
	.string "Mostre-me aqui e agora!$"

EverGrandeCity_ChampionsRoom_Text_Defeat:
	.string "Eu, o Campeão, caio derrotado…\p"
	.string "Foi um trabalho maravilhoso.\n"
	.string "Você foi elegante, irritantemente.\l"
	.string "E ainda assim, foi glorioso!\p"
	.string "Elogios a você, {PLAYER}{KUN}!\p"
	.string "Você é um TREINADOR Pokémon\n"
	.string "verdadeiramente nobre!$"

EverGrandeCity_ChampionsRoom_Text_PostBattleSpeech:
	.string "Wallace: Os Pokémon que você colocou\n"
	.string "na batalha…\p"
	.string "Às vezes dançavam como uma brisa\n"
	.string "primaveril, e às vezes golpeavam\l"
	.string "como o relâmpago.\p"
	.string "Foi com uma elegância leve, mas\n"
	.string "segura, que conduziu seus Pokémon.\p"
	.string "Até eu me senti deslumbrado com a\n"
	.string "sua atuação magistral!\p"
	.string "Agora você está no pico glorioso\n"
	.string "da Liga Pokémon.\p"
	.string "Proclamo agora que você é o novo\n"
	.string "Campeão da região de Hoenn…$"

EverGrandeCity_ChampionsRoom_Text_MayAdvice:
	.string "May: {PLAYER}{KUN}!\p"
	.string "Um conselho antes de desafiar\n"
	.string "o Campeão…$"

EverGrandeCity_ChampionsRoom_Text_MayItsAlreadyOver:
	.string "May: Hã?\n"
	.string "O quê, o quê, o quê?\p"
	.string "{PLAYER}{KUN}…\n"
	.string "Será que…\l"
	.string "Já acabou?$"

EverGrandeCity_ChampionsRoom_Text_BrendanAdvice:
	.string "Brendan: {PLAYER}!\p"
	.string "Gostaria de um conselho antes de\n"
	.string "desafiar o Campeão?…$"

EverGrandeCity_ChampionsRoom_Text_BrendanYouveWon:
	.string "Brendan: {PLAYER}…\p"
	.string "Está tentando me dizer…\n"
	.string "Que venceu o Campeão?$"

EverGrandeCity_ChampionsRoom_Text_BirchArriveRatePokedex:
	.string "Prof. Birch: Viu?\n"
	.string "O que eu disse, {RIVAL}?\p"
	.string "Não disse que não precisava se\n"
	.string "preocupar com {PLAYER}{KUN}?\p"
	.string "… … … … … … …\n"
	.string "{PLAYER}{KUN}, conseguiu, enfim!\p"
	.string "Quando soube que você venceu o\n"
	.string "próprio pai no Ginásio de Petalburg,\l"
	.string "achei que talvez tivesse uma chance…\p"
	.string "Mas olhe só, você realmente se tornou\n"
	.string "o Campeão!\p"
	.string "Ah, sim!\p"
	.string "O que houve com o seu Pokédex?\n"
	.string "Aqui, deixe-me ver.$"

EverGrandeCity_ChampionsRoom_Text_BirchCongratulations:
	.string "Prof. Birch: Enfim,\n"
	.string "parabéns!\p"
	.string "Agora, vá com orgulho à sala final!$"

EverGrandeCity_ChampionsRoom_Text_WallaceComeWithMe:
	.string "Wallace: {PLAYER}{KUN}…\p"
	.string "Não, deixe-me reformular direito.\p"
	.string "O novo Campeão!\p"
	.string "Venha comigo.$"

EverGrandeCity_ChampionsRoom_Text_WallaceWaitOutside:
	.string "Wallace: Lhe peço desculpas, mas…\p"
	.string "Daqui em diante, só entram TREINADORES\n"
	.string "que se tornaram Campeões.\p"
	.string "Você precisará esperar lá fora com\n"
	.string "o Prof. Birch.$"

EverGrandeCity_ChampionsRoom_Text_MayCongratulations:
	.string "May: Hmph…\p"
	.string "… … … … … … …\n"
	.string "… … … … … … …\p"
	.string "Estou só brincando! Está bem!\n"
	.string "É essa a regra!\p"
	.string "{PLAYER}{KUN}!\n"
	.string "Sinceramente, parabéns!$"

EverGrandeCity_ChampionsRoom_Text_BrendanCongratulations:
	.string "Brendan: Whaaaat?! … … … …\n"
	.string "… … … … … … …\p"
	.string "Não tem jeito se é essa a regra.\p"
	.string "{PLAYER}, bem feito!\n"
	.string "Parabéns!$"

