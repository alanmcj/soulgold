FortreeCity_House1_MapScripts::
	.byte 0

FortreeCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_FORTREE_NPC_TRADE_COMPLETED, FortreeCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_VOLTORB, FortreeCity_House1_Text_YouWillTradeWontYou, FortreeCity_House1_EventScript_DeclineTrade, FortreeCity_House1_EventScript_NotRequestedMon, FortreeCity_House1_Text_MonYouTakeCare
	setflag FLAG_FORTREE_NPC_TRADE_COMPLETED
	release
	end

FortreeCity_House1_EventScript_DeclineTrade::
	msgbox FortreeCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox FortreeCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_TradeCompleted::
	msgbox FortreeCity_House1_Text_GoingToMakeVolbeatStrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_ExpertF::
	msgbox FortreeCity_House1_Text_TradingMemoriesWithOthers, MSGBOX_NPC
	end

FortreeCity_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House1_Text_YouWillTradeWontYou:
	.string "Wrooooaaar! Preciso dele!\n"
	.string "Tenho que conseguir um {STR_VAR_1}!\l"
	.string "Farei qualquer coisa por ele!\p"
	.string "…Hum… Você ouviu?\n"
	.string "Meu grito do fundo do coração?\p"
	.string "Ouvindo isso, você vai trocar\n"
	.string "seu {STR_VAR_1} pelo meu {STR_VAR_2},\l"
	.string "não vai?$"

FortreeCity_House1_Text_MonYouTakeCare:
	.string "Ah, sim, certo!\p"
	.string "{STR_VAR_1}, seja bem-vindo!\n"
	.string "{STR_VAR_2}, cuide-se!$"

FortreeCity_House1_Text_ThisIsntAMon:
	.string "Hum, não, acho que não.\n"
	.string "Isso não é um {STR_VAR_1}.$"

FortreeCity_House1_Text_YouWontTradeMe:
	.string "Não? Você não vai me trocar?\n"
	.string "Mesmo depois de me abrir o coração?$"

FortreeCity_House1_Text_GoingToMakeVolbeatStrong:
	.string "Vou deixar o Volbeat super\n"
	.string "forte a partir de agora!\p"
	.string "Espero que faça o mesmo com o Plusle!$"

FortreeCity_House1_Text_TradingMemoriesWithOthers:
	.string "Trocar Pokémon com outras pessoas…\p"
	.string "É como se você estivesse trocando\n"
	.string "suas próprias memórias.$"

FortreeCity_House1_Text_Zigzagoon:
	.string "Zigzagoon: Gumomoh?$"

