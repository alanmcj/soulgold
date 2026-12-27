VerdanturfTown_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VerdanturfTown_BattleTentCorridor_OnFrame
	.byte 0

VerdanturfTown_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor::
	lockall
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	setvar VAR_0x8006, 0
	warp MAP_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM, 6, 5
	waitstate
	releaseall
	end

VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor:
	walk_up
VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end


@ Leftover text from when this was a Contest Hall in R/S
@ Unused
VerdanturfTown_ContestHall_Text_WhichContestYouEntering:
	.string "Em qual CONTEST você vai entrar?\n"
	.string "Quer um conselho?\p"
	.string "Em qualquer CONTEST, por exemplo, um\n"
	.string "CONTEST de Fofura, acho que não julgam\l"
	.string "só a fofura na primeira rodada.\p"
	.string "Você precisa pensar em formas de criar\n"
	.string "Pokémon melhor.$"

@ Unused
VerdanturfTown_ContestHall_Text_RaisedMonToBeCute:
	.string "Criei meu Pokémon para ser fofo.\p"
	.string "Descobri que dá para inscrever Pokémon\n"
	.string "em um CONTEST de fofura!\p"
	.string "Estou tão feliz por ter criado meu\n"
	.string "Pokémon com carinho…$"

@ Unused
VerdanturfTown_ContestHall_Text_MyMonRules:
	.string "Meu Pokémon é o máximo!\p"
	.string "Ele é legal, durão mas belo, fofo\n"
	.string "e inteligente. Ele é completo!\p"
	.string "Posso muito bem buscar vitórias em\n"
	.string "cada CONTEST.$"

@ Unused
VerdanturfTown_ContestHall_Text_NormalRankStage:
	.string "CONTESTS Pokémon\n"
	.string "Palco do Rank Normal!$"

