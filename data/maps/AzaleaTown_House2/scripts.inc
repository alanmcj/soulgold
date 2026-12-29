AzaleaTown_House2_MapScripts::
	.byte 0


Azalea_SlowpokeTrade::
	lock
	faceplayer
	goto_if_set FLAG_SLOWPOKE_TRADE, Azalea_SlowpokeTrade_2
	ingame_trade INGAME_TRADE_SLOWPOKE, Azalea_SlowpokeTrade_Text_1, SlowpokeTrade_Declined, SlowpokeTrade_NotRequested, Azalea_SlowpokeTrade_Text_2
	setflag FLAG_SLOWPOKE_TRADE
Azalea_SlowpokeTrade_1:
	release
	end

Azalea_SlowpokeTrade_2:
	msgbox Azalea_SlowpokeTrade_Text_0
	goto Azalea_SlowpokeTrade_1


SlowpokeTrade_Declined::
	msgbox SlowpokeTrade_Declined_Text_0
	release
	end


SlowpokeTrade_NotRequested::
	msgbox SlowpokeTrade_NotRequested_Text_0
	release
	end


Azalea_SlowpokeTrade_Text_0:
# 7 "data/maps/AzaleaTown_House2/scripts.pory"
	.string "Você tem coletado mais Slowpoke?$"

Azalea_SlowpokeTrade_Text_1:
# 9 "data/maps/AzaleaTown_House2/scripts.pory"
	.string "Eu amo Slowpoke! São adoráveis,\n"
	.string "aconchegantes, fofos, doces e\l"
	.string "maravilhosos! Que tal eu provar isso?\l"
	.string "Eu dou um dos meus melhores Slowpoke\l"
	.string "se você me der um dos seus.$"

Azalea_SlowpokeTrade_Text_2:
	.string "Mais um entra para o culto Slowpoke.$"

SlowpokeTrade_Declined_Text_0:
	.string "Hã? Você não entende o quanto\n"
	.string "os Slowpoke são incríveis?!?$"

SlowpokeTrade_NotRequested_Text_0:
	.string "Ei! Esse não é um Slowpoke de verdade!\n"
	.string "Quer me oferecer um Pokémon inferior?$"
