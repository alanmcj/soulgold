
AzaleaTown_Mart_MapScripts::
	.byte 0

AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_BugCatcher:
	.string "Uma Great Ball é melhor para capturar\n"
	.string "Pokémon do que uma Poké Ball.\p"
	.string "Mas a do Kurt pode ser melhor\n"
	.string "às vezes.$"

AzaleaTownMart2::
	lock
	faceplayer
	goto_if_unset FLAG_BADGE04_GET, AzaleaTownMart2_2
	message AzaleaTownMart2_Text_2
	waitmessage
	pokemart GalaricaVendor
	msgbox AzaleaTownMart2_Text_1
	release
	end

AzaleaTownMart2_2:
	msgbox AzaleaTownMart2_Text_0
	waitmessage
	pokemart GalaricaNoneVendor
	msgbox AzaleaTownMart2_Text_1
	release
	end


	.align 2
GalaricaVendor:
	.2byte ITEM_TM_INFESTATION
	.2byte ITEM_TM_GIGA_DRAIN
	.2byte ITEM_TM_X_SCISSOR
	.2byte ITEM_GALARICA_WREATH
	.2byte ITEM_GALARICA_CUFF
	.2byte ITEM_NEST_BALL
	.2byte ITEM_MECH_MAIL
	.2byte ITEM_NONE

	.align 2
GalaricaNoneVendor:
	.2byte ITEM_TM_GIGA_DRAIN
	.2byte ITEM_NEST_BALL
	.2byte ITEM_MECH_MAIL
	.2byte ITEM_NONE

AzaleaTownMartNpc::
	lock
	faceplayer
	goto_if_set FLAG_BADGE04_GET, AzaleaTownMartNpc_2
	msgbox AzaleaTownMartNpc_Text_1
	release
	end

AzaleaTownMartNpc_2:
	msgbox AzaleaTownMartNpc_Text_0
	release
	end


AzaleaTownMart2_Text_0:
	.string "Estamos sem Galarica Wreath\n"
	.string "e Galarica Cuff no momento.\p"
	.string "Esperamos reabastecer em breve.\n"
	.string "De qualquer forma, bem-vindo!$"

AzaleaTownMart2_Text_1:
	.string "Volte em breve!$"

AzaleaTownMart2_Text_2:
	.string "Bem-vindo! Os itens de Galar já\n"
	.string "estão em estoque!$"

AzaleaTownMartNpc_Text_0:
	.string "Os itens de evolução de Galar já\n"
	.string "estão em estoque!$"

AzaleaTownMartNpc_Text_1:
	.string "Aparentemente a Team Rocket pegou\n"
	.string "todos os itens de evolução só para\l"
	.string "o Slowpoke de Galar.$"
