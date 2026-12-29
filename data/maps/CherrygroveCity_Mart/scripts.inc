
CherrygroveCity_Mart_MapScripts::
	.byte 0

Cherrygrove_Pokemart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	goto_if_ge VAR_NEWBARK_TOWN_STATE, 5, Cherrygrove_Pokemart_EventScript_Clerk2
	pokemart Cherrygrove_Pokemart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Cherrygrove_Pokemart_EventScript_Youngster::
	lock
	faceplayer
	msgbox Cherrygrove_Pokemart_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Cherrygrove_Pokemart_EventScript_Bugcatcher::
	lock
	faceplayer
	goto_if_eq VAR_NEWBARK_TOWN_STATE, 5, Cherrygrove_Pokemart_EventScript_Bugcatcher2
	msgbox Cherrygrove_Pokemart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end
	
Cherrygrove_Pokemart_EventScript_Bugcatcher2::
	msgbox Cherrygrove_Pokemart_Text_CooltrainerM_PokeBallsInStock, MSGBOX_DEFAULT
	closemessage
	release
	end

Cherrygrove_Pokemart_EventScript_Clerk2::
	pokemart 0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 3
Cherrygrove_Pokemart_Pokemart:
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_NONE
	release
	end

Cherrygrove_Pokemart_Text_CooltrainerM:
	.string "Acabaram as Poké Balls!\p"
	.string "Quando vão chegar mais?$"

Cherrygrove_Pokemart_Text_CooltrainerM_PokeBallsInStock:
	.string "As Poké Balls já estão em estoque!\n"
	.string "Agora posso capturar Pokémon!$"

Cherrygrove_Pokemart_Text_Youngster:
	.string "Quando eu andava na grama, um\n"
	.string "Pokémon inseto envenenou o meu!\p"
	.string "Continuei andando, mas depois o\n"
	.string "meu Pokémon desmaiou.\p"
	.string "Você deveria carregar um Antidote\n"
	.string "com você.$"

Cherrygrove_Mart2::
	lock
	faceplayer
	compare VAR_NEWBARK_TOWN_STATE, 5
	goto_if_lt Cherrygrove_Mart2_2
	message Cherrygrove_Mart2_Text_1
	waitmessage
	pokemart Cherrygrove2
	msgbox Cherrygrove_Mart2_Text_2
	release
	end

Cherrygrove_Mart2_2:
	msgbox Cherrygrove_Mart2_Text_0
	release
	end


	.align 2
Cherrygrove2:
	.2byte ITEM_TM_SAFEGUARD
	.2byte ITEM_HEAL_BALL
	.2byte ITEM_ORANGE_MAIL
	.2byte ITEM_NONE

Cherrygrove_Mart2_Text_0:
	.string "Ainda estamos arrumando tudo, volte\n"
	.string "um pouco mais tarde.$"

Cherrygrove_Mart2_Text_1:
	.string "Bem-vindo!$"

Cherrygrove_Mart2_Text_2:
	.string "Volte logo.$"
