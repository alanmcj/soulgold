Route114_FossilManiacsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_FossilManiacsHouse_OnTransition
	.byte 0

Route114_FossilManiacsHouse_OnTransition:
	setflag FLAG_GARBAGEFLAG
	end

Route114_FossilManiacsHouse_EventScript_FossilManiacsBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_DIG, Route114_FossilManiacsHouse_EventScript_ReceivedDig
	msgbox Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_DIG
	release
	end

Route114_FossilManiacsHouse_EventScript_ReceivedDig::
	msgbox Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsHouse_EventScript_RockDisplay::
	msgbox Route114_FossilManiacsHouse_Text_RocksFillDisplayCase, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_EventScript_Bookshelf::
	msgbox Route114_FossilManiacsHouse_Text_CrammedWithBooks, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother:
	.string "Meu irmão é o Fossil Maniac…\n"
	.string "Ele é um cara legal que ama Fossils…\p"
	.string "Ele também ama cavar buracos…\n"
	.string "Ele cavou este buraco sozinho…\p"
	.string "Você pode ficar com isto, para cavar\n"
	.string "buracos como meu irmão…$"

Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance:
	.string "Se fizer um Pokémon usar Dig numa\n"
	.string "caverna, você volta à entrada…$"

Route114_FossilManiacsHouse_Text_RocksFillDisplayCase:
	.string "Pedras de formas peculiares enchem\n"
	.string "a vitrine…$"

Route114_FossilManiacsHouse_Text_CrammedWithBooks:
	.string "A Composição dos Estratos…\n"
	.string "Como a Chuva Molda a Terra…\l"
	.string "Pedras, Solo e Rocha…\p"
	.string "Está lotado de livros.$"

