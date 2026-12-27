VerdanturfTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_OnTransition
	.byte 0

VerdanturfTown_OnTransition:
	setflag FLAG_GARBAGEFLAG
	setvar VAR_CONTEST_HALL_STATE, 0
	end

VerdanturfTown_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_TwinTunnelOpen
	msgbox VerdanturfTown_Text_ManTryingToDigTunnel, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_TwinTunnelOpen::
	msgbox VerdanturfTown_Text_ManDugTunnelForLove, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_Man::
	msgbox VerdanturfTown_Text_AirCleanHere, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Camper::
	msgbox VerdanturfTown_Text_MakeBattleTentDebut, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_BoyTunnelOpen
	msgbox VerdanturfTown_Text_GuyTryingToBustThroughCave, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_BoyTunnelOpen::
	msgbox VerdanturfTown_Text_EasyToGetToRustboroNow, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_TownSign::
	msgbox VerdanturfTown_Text_TownSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_WandasHouseSign::
	msgbox VerdanturfTown_Text_WandasHouse, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_BattleTentSign::
	msgbox VerdanturfTown_Text_BattleTentSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_RusturfTunnelSign::
	msgbox VerdanturfTown_Text_RusturfTunnelSign, MSGBOX_SIGN
	end

VerdanturfTown_Text_ManTryingToDigTunnel:
	.string "Meu pai me contou.\p"
	.string "Ele diz que este túnel está cheio de\n"
	.string "Pokémon tímidos.\p"
	.string "Eles se assustam com barulho alto e\n"
	.string "fazem um grande alvoroço.\p"
	.string "Então tiveram que parar o grande\n"
	.string "projeto do túnel.\p"
	.string "Mas há um homem tentando cavar\n"
	.string "o túnel sozinho!$"

VerdanturfTown_Text_ManDugTunnelForLove:
	.string "Havia um homem que cavou um túnel\n"
	.string "para uma moça que ele amava.\p"
	.string "Não entendo muito, mas tudo bem!$"

VerdanturfTown_Text_AirCleanHere:
	.string "Do jeito que os ventos sopram, cinzas\n"
	.string "vulcânicas nunca vêm para cá.\p"
	.string "O ar aqui é limpo e delicioso.\n"
	.string "Morar aqui deve fazer maravilhas até\l"
	.string "para pessoas frágeis e doentes.$"

VerdanturfTown_Text_MakeBattleTentDebut:
	.string "Meu Pokémon e eu estamos numa\n"
	.string "série quente de vitórias.\p"
	.string "Então decidi estrear na TENDA DE\n"
	.string "BATALHA nesta cidade.$"

VerdanturfTown_Text_GuyTryingToBustThroughCave:
	.string "Você viu a caverna ao lado do\n"
	.string "Pokémon Mart?\p"
	.string "Há um cara lá tentando quebrar\n"
	.string "pedras para atravessar até o outro\l"
	.string "lado.\p"
	.string "Seria ótimo poder passar…\n"
	.string "Ficaria fácil visitar Rustboro.$"

VerdanturfTown_Text_EasyToGetToRustboroNow:
	.string "Aquela caverna ao lado do Pokémon\n"
	.string "Mart virou um túnel para o outro lado.\p"
	.string "É ótimo: agora é fácil comprar\n"
	.string "produtos novos da Devon em Rustboro.$"

VerdanturfTown_Text_TownSign:
	.string "Verdanturf Town\p"
	.string "“As terras altas ventosas com a\n"
	.string "doce fragrância da grama.”$"

VerdanturfTown_Text_WandasHouse:
	.string "Casa da Wanda$"

VerdanturfTown_Text_BattleTentSign:
	.string "TENDA DE BATALHA Unidade Verdanturf\n"
	.string "“Deleite os olhos com batalhas!”$"

VerdanturfTown_Text_RusturfTunnelSign:
	.string "Rusturf Tunnel\n"
	.string "“Ligando Rustboro e Verdanturf\p"
	.string "“O projeto do túnel foi\n"
	.string "cancelado.”$"

