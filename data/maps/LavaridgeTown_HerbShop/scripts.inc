LavaridgeTown_HerbShop_MapScripts::
	.byte 0

LavaridgeTown_HerbShop_EventScript_ExpertM::
	msgbox LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike, MSGBOX_NPC
	end

LavaridgeTown_HerbShop_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, LavaridgeTown_HerbShop_EventScript_ExplainCharcoal
	msgbox LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GARBAGEFLAG
	release
	end

LavaridgeTown_HerbShop_EventScript_ExplainCharcoal::
	msgbox LavaridgeTown_HerbShop_Text_ExplainCharcoal, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_HerbShop_Text_WelcomeToHerbShop:
	.string "Boas-vindas à Loja de Ervas, lar de\n"
	.string "remédios eficazes e baratos!$"

LavaridgeTown_HerbShop_Text_YouveComeToLookAtHerbalMedicine:
	.string "Você veio ver remédios de ervas\n"
	.string "em Lavaridge?\p"
	.string "Isso é bem louvável.\p"
	.string "Gostei de você! Pegue isto!$"

LavaridgeTown_HerbShop_Text_ExplainCharcoal:
	.string "Esse Charcoal que te dei é usado\n"
	.string "para fazer remédios de ervas.\p"
	.string "Ele também faz maravilhas quando\n"
	.string "segurado por um Pokémon.\p"
	.string "Ele intensifica o poder dos golpes\n"
	.string "do tipo Fogo.$"

LavaridgeTown_HerbShop_Text_HerbalMedicineWorksButMonWillDislike:
	.string "Remédio de ervas funciona muito bem.\n"
	.string "Mas seu Pokémon não gostará de você.\l"
	.string "Deve ser terrivelmente amargo!$"

