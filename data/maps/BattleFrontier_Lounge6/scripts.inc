BattleFrontier_Lounge6_MapScripts::
	.byte 0

BattleFrontier_Lounge6_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_BATTLE_FRONTIER_TRADE_DONE, BattleFrontier_Lounge6_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_MEOWTH, BattleFrontier_Lounge6_Text_WouldYouLikeToTrade, BattleFrontier_Lounge6_EventScript_DeclineTrade, BattleFrontier_Lounge6_EventScript_NotRequestedMon, BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt
	setflag FLAG_BATTLE_FRONTIER_TRADE_DONE
	release
	end

BattleFrontier_Lounge6_EventScript_DeclineTrade::
	msgbox BattleFrontier_Lounge6_Text_WellThatsFineToo, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_TradeCompleted::
	msgbox BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_Text_WouldYouLikeToTrade:
	.string "Meu Pokémon é um {STR_VAR_2}.\n"
	.string "Você conhece?\l"
	.string "É bem fofo e bastante bom.\p"
	.string "Este pequeno, eu poderia trocar com\n"
	.string "orgulho!\p"
	.string "Gostaria de trocar comigo um {STR_VAR_1}\n"
	.string "pelo meu {STR_VAR_2}?$"

BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt:
	.string "Ah, é adorável!\n"
	.string "Obrigado!\l"
	.string "Prometo que vou tratá-lo bem!\p"
	.string "Ah! Espero que trate bem\n"
	.string "o meu {STR_VAR_2}, também!$"

BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon:
	.string "Ah, desculpe!\n"
	.string "Não pretendo trocar por nada\l"
	.string "exceto um {STR_VAR_1}.$"

BattleFrontier_Lounge6_Text_WellThatsFineToo:
	.string "Ah, não quer?\n"
	.string "Bem, tudo bem, também.\l"
	.string "Volte a nos visitar.$"

BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined:
	.string "Risinho!\n"
	.string "Um Skitty é muito mais fofo do que\l"
	.string "imaginei. Estou encantado!$"
