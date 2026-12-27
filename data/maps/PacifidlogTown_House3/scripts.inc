PacifidlogTown_House3_MapScripts::
	.byte 0

PacifidlogTown_House3_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED, PacifidlogTown_House3_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_HORSEA, PacifidlogTown_House3_Text_WillingToTradeIt, PacifidlogTown_House3_EventScript_DeclineTrade, PacifidlogTown_House3_EventScript_NotRequestedMon, PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou
	setflag FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED
	release
	end

PacifidlogTown_House3_EventScript_DeclineTrade::
	msgbox PacifidlogTown_House3_Text_NotDesperateOrAnything, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_TradeCompleted::
	msgbox PacifidlogTown_House3_Text_ReallyWantedToGetBagon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_Girl::
	msgbox PacifidlogTown_House3_Text_IsThatAPokedex, MSGBOX_NPC
	end

PacifidlogTown_House3_Text_WillingToTradeIt:
	.string "Confira este {STR_VAR_2}!\p"
	.string "É o {STR_VAR_2} que peguei\n"
	.string "ontem para celebrar meu aniversário!\p"
	.string "Ah, consigo ver que você o quer!\n"
	.string "Afinal, é inestimável!\p"
	.string "Lhe digo uma coisa. Posso estar\n"
	.string "disposto a trocá-lo por um {STR_VAR_1}.$"

PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou:
	.string "Ah, então isto é um {STR_VAR_1}?\p"
	.string "É meio parecido com um {STR_VAR_2},\n"
	.string "e ainda assim é diferente.\p"
	.string "Obrigado!$"

PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon:
	.string "Não, não, não! Não aceitarei nada\n"
	.string "menos que um {STR_VAR_1} de verdade!$"

PacifidlogTown_House3_Text_NotDesperateOrAnything:
	.string "Ah, então não vai mesmo fazer\n"
	.string "essa troca?\p"
	.string "Tudo bem. Não estou desesperado para\n"
	.string "fazer uma troca ou algo assim.$"

PacifidlogTown_House3_Text_ReallyWantedToGetBagon:
	.string "Sei que poderia procurar um sozinho,\n"
	.string "mas…\p"
	.string "Mas queria muito conseguir um Bagon\n"
	.string "que outro TREINADOR pegasse…$"

PacifidlogTown_House3_Text_IsThatAPokedex:
	.string "Isto é um Pokédex?\p"
	.string "Você conheceu muitos Pokémon\n"
	.string "diferentes?\p"
	.string "Queria ser como você.$"

