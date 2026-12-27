SootopolisCity_House4_MapScripts::
	.byte 0

SootopolisCity_House4_EventScript_Man::
	msgbox SootopolisCity_House4_Text_AncientTreasuresWaitingInSea, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Woman::
	msgbox SootopolisCity_House4_Text_StrollUnderwaterWithPokemon, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SootopolisCity_House4_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House4_Text_AncientTreasuresWaitingInSea:
	.string "Olhe, vou lhe contar algo de bom:\n"
	.string "Diz-se que há uma relíquia antiga\p"
	.string "no mar por estas bandas.\n"
	.string "Pode haver tesouros ali\p"
	.string "esperando para serem descobertos\n"
	.string "lá embaixo.$"

SootopolisCity_House4_Text_StrollUnderwaterWithPokemon:
	.string "Tesouros antigos…\p"
	.string "Seria bom se existissem, mas,\\n"
	.string "mesmo que não, seria tão bonito\l"
	.string "dar um passeio submarino com meu\l"
	.string "Pokémon.$"

SootopolisCity_House4_Text_Azumarill:
	.string "Azumarill: Marurii.$"

