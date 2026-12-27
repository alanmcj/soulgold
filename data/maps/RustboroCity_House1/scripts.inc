RustboroCity_House1_MapScripts::
	.byte 0

RustboroCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_RUSTBORO_NPC_TRADE_COMPLETED, RustboroCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_SEEDOT, RustboroCity_House1_Text_IllTradeIfYouWant, RustboroCity_House1_EventScript_DeclineTrade, RustboroCity_House1_EventScript_NotRequestedMon, RustboroCity_House1_Text_PleaseBeGoodToMyPokemon
	setflag FLAG_RUSTBORO_NPC_TRADE_COMPLETED
	release
	end

RustboroCity_House1_EventScript_DeclineTrade::
	msgbox RustboroCity_House1_Text_YouDontWantToThatsOkay, MSGBOX_DEFAULT
	release
	end

RustboroCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox RustboroCity_House1_Text_DoesntLookLikeMonToMe, MSGBOX_DEFAULT
	release
	end

RustboroCity_House1_EventScript_TradeCompleted::
	msgbox RustboroCity_House1_Text_AnyPokemonCanBeCute, MSGBOX_DEFAULT
	release
	end

RustboroCity_House1_EventScript_Hiker::
	msgbox RustboroCity_House1_Text_AllSortsOfPlaces, MSGBOX_NPC
	end

RustboroCity_House1_Text_IllTradeIfYouWant:
	.string "Hã? Meu Pokémon é fofo?\n"
	.string "Claro, eu já sabia.\p"
	.string "Mas se você quiser mesmo, posso\n"
	.string "trocá-lo com você.\p"
	.string "Troco meu {STR_VAR_2} por\n"
	.string "um {STR_VAR_1}, se quiser.$"

RustboroCity_House1_Text_PleaseBeGoodToMyPokemon:
	.string "Eheheh…\n"
	.string "Cuide bem do meu Pokémon, tá?$"

RustboroCity_House1_Text_DoesntLookLikeMonToMe:
	.string "Hã? Isso não parece nada com\n"
	.string "um {STR_VAR_1} pra mim.$"

RustboroCity_House1_Text_YouDontWantToThatsOkay:
	.string "Ah, se não quiser, tudo bem.\n"
	.string "Mas meu Pokémon é fofo, viu…$"

RustboroCity_House1_Text_AnyPokemonCanBeCute:
	.string "Qualquer Pokémon pode ser fofo se\n"
	.string "você cuidar dele com carinho.$"

RustboroCity_House1_Text_AllSortsOfPlaces:
	.string "Em todo tipo de lugar, há todo\n"
	.string "tipo de Pokémon e de gente.\p"
	.string "Acho isso fascinante, então vou a\n"
	.string "todo tipo de lugar.$"

