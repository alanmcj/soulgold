MossdeepCity_Mart_MapScripts::
	.byte 0

MossdeepCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MossdeepCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MossdeepCity_Mart_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	pokemartlistend

MossdeepCity_Mart_EventScript_Woman::
	msgbox MossdeepCity_Mart_Text_ReviveIsFantastic, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Boy::
	msgbox MossdeepCity_Mart_Text_MaxRepelLastsLongest, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Sailor::
	msgbox MossdeepCity_Mart_Text_NetAndDiveBallsRare, MSGBOX_NPC
	end

MossdeepCity_Mart_Text_ReviveIsFantastic:
	.string "Revive é fantástico!\p"
	.string "Dê a um Pokémon desmaiado,\n"
	.string "e o Pokémon ressuscitará.\p"
	.string "Mas cuidado, Revive não restaura o\n"
	.string "PP usado dos movimentos.$"

MossdeepCity_Mart_Text_MaxRepelLastsLongest:
	.string "Max Repel afasta os Pokémon fracos.\p"
	.string "De todos os sprays Repel, é o que\n"
	.string "dura mais.$"

MossdeepCity_Mart_Text_NetAndDiveBallsRare:
	.string "A Net Ball e a Dive Ball são Poké\n"
	.string "Balls raras feitas só em Mossdeep.\p"
	.string "A Net Ball é eficaz contra\n"
	.string "Pokémon do tipo Inseto e Água.\p"
	.string "A Dive Ball funciona melhor em Pokémon\n"
	.string "no fundo do mar.$"

