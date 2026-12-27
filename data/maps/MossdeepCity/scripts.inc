MossdeepCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_OnTransition
	.byte 0

MossdeepCity_OnTransition:
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	call_if_set FLAG_GARBAGEFLAG, Common_EventScript_SetAbnormalWeather
	end

MossdeepCity_EventScript_PokefanF::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_DIVE, MossdeepCity_EventScript_PokefanFMagmaGone
	msgbox MossdeepCity_Text_SpaceCenterReceivedLetter, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_PokefanFMagmaGone::
	msgbox MossdeepCity_Text_SpaceCenterLaunchingRockets, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_Sailor::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_DIVE, MossdeepCity_EventScript_SailorMagmaGone
	msgbox MossdeepCity_Text_MossdeepTargetedByMagma, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_SailorMagmaGone::
	msgbox MossdeepCity_Text_FeelReliefOnLand, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_NinjaBoy::
	msgbox MossdeepCity_Text_WailmerWatching, MSGBOX_NPC
	end

MossdeepCity_EventScript_ExpertM::
	msgbox MossdeepCity_Text_LifeNeedsSeaToLive, MSGBOX_NPC
	end

MossdeepCity_EventScript_Girl::
	msgbox MossdeepCity_Text_NiceIfWorldCoveredByFlowers, MSGBOX_NPC
	end

MossdeepCity_EventScript_Woman::
	msgbox MossdeepCity_Text_SpecialSpaceCenterRock, MSGBOX_NPC
	end

MossdeepCity_EventScript_WhiteRock::
	msgbox MossdeepCity_Text_ItsAWhiteRock, MSGBOX_SIGN
	end

MossdeepCity_EventScript_GymSign::
	msgbox MossdeepCity_Text_GymSign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_CitySign::
	msgbox MossdeepCity_Text_CitySign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_SpaceCenterSign::
	msgbox MossdeepCity_Text_SpaceCenterSign, MSGBOX_SIGN
	end

MossdeepCity_EventScript_VisitedMossdeep::
	setflag FLAG_GARBAGEFLAG
	setvar VAR_TEMP_1, 1
	end

MossdeepCity_EventScript_TeamMagmaEnterSpaceCenter::
	lockall
	applymovement LOCALID_MOSSDEEP_MAXIE, MossdeepCity_Movement_MaxieGestureToSpaceCenter
	waitmovement 0
	applymovement LOCALID_MOSSDEEP_GRUNT_1, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_2, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_3, MossdeepCity_Movement_GruntFaceSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_4, MossdeepCity_Movement_GruntFaceSpaceCenter
	waitmovement 0
	applymovement LOCALID_MOSSDEEP_MAXIE, MossdeepCity_Movement_MaxieEnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_1, MossdeepCity_Movement_Grunt1EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_2, MossdeepCity_Movement_Grunt2EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_3, MossdeepCity_Movement_Grunt3EnterSpaceCenter
	applymovement LOCALID_MOSSDEEP_GRUNT_4, MossdeepCity_Movement_Grunt4EnterSpaceCenter
	waitmovement 0
	removeobject LOCALID_MOSSDEEP_MAXIE
	removeobject LOCALID_MOSSDEEP_GRUNT_1
	removeobject LOCALID_MOSSDEEP_GRUNT_2
	removeobject LOCALID_MOSSDEEP_GRUNT_3
	removeobject LOCALID_MOSSDEEP_GRUNT_4
	delay 30
	setvar VAR_GARBAGEVAR, 2
	setflag FLAG_GARBAGEFLAG
	releaseall
	end

MossdeepCity_Movement_MaxieGestureToSpaceCenter:
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	step_end

MossdeepCity_Movement_GruntFaceSpaceCenter:
	face_right
	delay_16
	delay_16
	delay_16
	step_end

MossdeepCity_Movement_MaxieEnterSpaceCenter:
	walk_down
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt1EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt2EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt3EnterSpaceCenter:
	delay_16
	delay_8
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_Movement_Grunt4EnterSpaceCenter:
	delay_16
	delay_8
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

MossdeepCity_EventScript_Man::
	lock
	faceplayer
	msgbox MossdeepCity_Text_SurfExhilarating, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MossdeepCity_EventScript_KingsRockBoy::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KINGS_ROCK, MossdeepCity_EventScript_ReceivedKingsRock
	msgbox MossdeepCity_Text_WantKingsRockStevenGaveMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_EventScript_DeclineKingsRock
	msgbox MossdeepCity_Text_YouCanKeepIt, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_KINGS_ROCK
	release
	end

MossdeepCity_EventScript_ReceivedKingsRock::
	msgbox MossdeepCity_Text_StevensHouseOverThere, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_DeclineKingsRock::
	msgbox MossdeepCity_Text_WhatToDoWithWeirdRock, MSGBOX_DEFAULT
	release
	end

MossdeepCity_EventScript_BlackBelt::
	msgbox MossdeepCity_Text_SootopolisNewGymLeader, MSGBOX_NPC
	end

MossdeepCity_EventScript_Scott::
	lock
	faceplayer
	msgbox MossdeepCity_Text_ScottSomethingWrongWithTown, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, MossdeepCity_EventScript_ScottExitNorth
	call_if_eq VAR_FACING, DIR_EAST, MossdeepCity_EventScript_ScottExitEast
	addvar VAR_SCOTT_STATE, 1
	removeobject LOCALID_MOSSDEEP_SCOTT
	release
	end

MossdeepCity_EventScript_ScottExitNorth::
	applymovement LOCALID_PLAYER, MossdeepCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_MOSSDEEP_SCOTT, MossdeepCity_Movement_ScottExitNorth
	waitmovement 0
	return

MossdeepCity_EventScript_ScottExitEast::
	applymovement LOCALID_PLAYER, MossdeepCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_MOSSDEEP_SCOTT, MossdeepCity_Movement_ScottExitEast
	waitmovement 0
	return

MossdeepCity_Movement_PlayerWatchScottExit:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MossdeepCity_Movement_ScottExitNorth:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MossdeepCity_Movement_ScottExitEast:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MossdeepCity_Text_WantKingsRockStevenGaveMe:
	.string "Ganhe isto de Steven, mas não sei\n"
	.string "para que serve.\p"
	.string "Acho que se chama King's Rock.\n"
	.string "Quer?$"

MossdeepCity_Text_YouCanKeepIt:
	.string "Por que você quer isto?\n"
	.string "Você é estranho.\p"
	.string "Pode ficar, mas guarde o segredo\n"
	.string "do Steven.$"

MossdeepCity_Text_StevensHouseOverThere:
	.string "A casa de Steven é ali mesmo!$"

MossdeepCity_Text_WhatToDoWithWeirdRock:
	.string "É, você também acha! Para que se\n"
	.string "deve usar uma pedra esquisita?$"

MossdeepCity_Text_WailmerWatching:
	.string "Em Mossdeep, dá para ver Wailmer\n"
	.string "selvagens.\p"
	.string "Chama-se, hã…\n"
	.string "Como era mesmo…\p"
	.string "Wai, Wai, Wai…\p"
	.string "Wailmer observando!$"

MossdeepCity_Text_SpaceCenterReceivedLetter:
	.string "O Centro Espacial da ilha tem\n"
	.string "lançado foguetes enormes.\p"
	.string "Houve um certo tumulto por uma\n"
	.string "carta que receberam recentemente.$"

MossdeepCity_Text_SpaceCenterLaunchingRockets:
	.string "O Centro Espacial da ilha tem\n"
	.string "lançado foguetes enormes.$"

MossdeepCity_Text_MossdeepTargetedByMagma:
	.string "Soube de um amigo Marinheiro que\n"
	.string "o Time Aqua se fixou em Lilycove.\p"
	.string "Também soube que alguém apareceu\n"
	.string "e deu uma surra neles!\p"
	.string "Mas Mossdeep aqui tem sido alvo\n"
	.string "desse Time Magma.\p"
	.string "Se quer saber o que eles aprontam,\n"
	.string "vá visitar o Centro Espacial.$"

MossdeepCity_Text_FeelReliefOnLand:
	.string "Sou Marinheiro, então o mar obviamente\n"
	.string "é mais importante para mim.\p"
	.string "Mas sabe? Quando volto à terra\n"
	.string "após uma longa viagem, sinto alívio!$"

MossdeepCity_Text_NiceIfWorldCoveredByFlowers:
	.string "Não seria legal?\p"
	.string "Se o mundo inteiro fosse coberto de\n"
	.string "plantas e flores como esta ilha?$"

MossdeepCity_Text_LifeNeedsSeaToLive:
	.string "Toda vida precisa do mar para viver,\n"
	.string "mesmo fazendo seu lar na terra.\p"
	.string "A vida, tendo seguido seu curso,\n"
	.string "vira solo e retorna à terra.\p"
	.string "E o mar está sempre conectado\n"
	.string "à terra.\p"
	.string "Sim, igual à própria praia aqui.$"

MossdeepCity_Text_SurfExhilarating:
	.string "Uma viagem de navio é boa.\p"
	.string "Mas cruzar o mar com Pokémon\n"
	.string "usando Surf…\p"
	.string "Isso sim é uma viagem empolgante!\n"
	.string "Não acha, novato?$"

MossdeepCity_Text_SpecialSpaceCenterRock:
	.string "Esta pedra tem um significado especial\n"
	.string "para a galera do Centro Espacial.\p"
	.string "Eles a colocaram aqui como desejo\n"
	.string "para os foguetes voarem com segurança.\p"
	.string "Quando você faz um desejo, o que usa?\n"
	.string "Deseja em uma estrela?\p"
	.string "Eu uso uma etiqueta de desejo para\n"
	.string "fazê-lo acontecer. É o que eu faço.$"

MossdeepCity_Text_ItsAWhiteRock:
	.string "É uma pedra branca.$"

MossdeepCity_Text_GymSign:
	.string "Ginásio Pokémon de Mossdeep City\n"
	.string "LÍDERES: Liza e Tate\p"
	.string "“A combinação mística!”$"

MossdeepCity_Text_CitySign:
	.string "Mossdeep City\n"
	.string "“Nosso lema: Amem os Pokémon!”$"

MossdeepCity_Text_SpaceCenterSign:
	.string "Centro Espacial de Mossdeep\n"
	.string "“O lugar mais próximo do espaço.”$"

MossdeepCity_Text_ScottSomethingWrongWithTown:
	.string "Scott: {PLAYER}{KUN}, tá bem?\n"
	.string "Estou ótimo!\p"
	.string "Ouvi que o LÍDER DE GINÁSIO de\n"
	.string "Mossdeep é bem forte, então decidi\l"
	.string "vir dar uma olhada pessoalmente.\p"
	.string "Mas há algo errado com\n"
	.string "esta cidade.\p"
	.string "As pessoas estão falando sobre uma\n"
	.string "carta de alerta e o Centro Espacial…\p"
	.string "Acho que não me diz respeito\n"
	.string "de jeito nenhum, no entanto.$"

MossdeepCity_Text_SootopolisNewGymLeader:
	.string "Ahh… Que bom sentir as ondas\n"
	.string "lavando meus pés…\p"
	.string "Falando em ondas, sabe aquela\n"
	.string "cidade-ilha Sootopolis?\p"
	.string "Acho que o Ginásio lá teve um\n"
	.string "novo LÍDER.\p"
	.string "Me dizem que o novo LÍDER já\n"
	.string "mentou Wallace.$"

