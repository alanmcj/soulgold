
VioletCity_House1_MapScripts::
	.byte 0

VioletCity_House1_EventScript_Kyle::
	lock
	faceplayer
	msgbox VioletCity_House1_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House1_Text_PokefanM:
	.string "Um Pokémon recebido em troca\n"
	.string "cresce rapidamente.\p"
	.string "Mas se você não tiver o Distintivo\n"
	.string "certo, eles podem desobedecer.$"

Violet_PawmiTrade::
	lock
	faceplayer
	goto_if_set FLAG_VIOLET_NPC_TRADE_COMPLETED, Violet_PawmiTrade_2
	ingame_trade INGAME_TRADE_PAWMI, Violet_PawmiTrade_Text_1, PawmiTrade_Declined, PawmiTrade_NotRequested, Violet_PawmiTrade_Text_2
	setflag FLAG_VIOLET_NPC_TRADE_COMPLETED
Violet_PawmiTrade_1:
	release
	end

Violet_PawmiTrade_2:
	msgbox Violet_PawmiTrade_Text_0
	goto Violet_PawmiTrade_1


PawmiTrade_Declined::
	msgbox PawmiTrade_Declined_Text_0
	release
	end


PawmiTrade_NotRequested::
	msgbox PawmiTrade_NotRequested_Text_0
	release
	end


Violet_PawmiTrade_Text_0:
	.string "Oi, como está meu antigo Pawmi?$"

Violet_PawmiTrade_Text_1:
	.string "Eu coleciono Pokémon\n"
	.string "Tem um Cottonee?\l"
	.string "Quer trocá-lo pelo meu\l"
	.string "Pawmi?$"

Violet_PawmiTrade_Text_2:
	.string "Oba! Consegui um Cottonee!\n"
	.string "Pawmi, cuide-se bem!$"

PawmiTrade_Declined_Text_0:
	.string "Não quer trocar? Ah, que pena...$"

PawmiTrade_NotRequested_Text_0:
	.string "Ah, não, acho que não.\n"
	.string "Isso não parece um Cottonee.$"
