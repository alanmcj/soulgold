Route116_TunnelersRestHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route116_TunnelersRestHouse_OnTransition
	.byte 0

Route116_TunnelersRestHouse_OnTransition:
	setflag FLAG_GARBAGEFLAG
	end

Route116_TunnelersRestHouse_EventScript_Tunneler1::
	msgbox Route116_TunnelersRestHouse_Text_WeHadToStopBoring, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler2::
	msgbox Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler3::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, Route116_TunnelersRestHouse_EventScript_TunnelOpened
	msgbox Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_EventScript_TunnelOpened::
	msgbox Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_Text_WeHadToStopBoring:
	.string "Aquele Rusturf Tunnel ali…\p"
	.string "No começo, uma grande equipe cavava\n"
	.string "a rocha com as máquinas mais novas.\l"
	.string "Mas tivemos que parar.\p"
	.string "Acontece que causaríamos um\n"
	.string "efeito negativo nos Pokémon selvagens\l"
	.string "da área.\p"
	.string "Então, não temos nada a fazer além\n"
	.string "de ficar aqui à toa, sem fazer nada.$"

Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf:
	.string "Há um homem cavando caminho até\n"
	.string "Verdanturf, todo sozinho.\l"
	.string "Ele está desesperado para passar.\p"
	.string "Ele diz que, cavando pouco a pouco\n"
	.string "sem usar máquinas, não vai\l"
	.string "perturbar os Pokémon nem prejudicar\l"
	.string "o meio ambiente.\p"
	.string "Será que ele já conseguiu passar?$"

Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel:
	.string "Para chegar a Verdanturf sem usar\n"
	.string "este túnel, você teria que cruzar o\l"
	.string "mar até Dewford, navegar a Slateport\l"
	.string "e depois passar por Mauville.$"

Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough:
	.string "Você soube? O túnel para Verdanturf\n"
	.string "foi concluído!\p"
	.string "Às vezes, se você desejar com força,\n"
	.string "os sonhos se realizam.$"

