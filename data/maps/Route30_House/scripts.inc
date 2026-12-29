Route30_House_MapScripts::
	.byte 0

Route30_House_EventScript_BaldMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BERRY_ROUTE_30_HOUSE, Route30_House_EventScript_BaldMan2
	msgbox Route30_BerryHouse_Text_MonEatBerries, MSGBOX_DEFAULT
	giveitem ITEM_CHERI_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setflag FLAG_GOT_BERRY_ROUTE_30_HOUSE
Route30_House_EventScript_BaldMan2::
	msgbox Route30_BerryHouse_Text_CheckTrees MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_BerryHouse_Text_MonEatBerries:
	.string "Seguindo aquele caminho para o norte,\n"
	.string "você verá a casa do Sr. Pokémon.\p"
	.string "Mas antes de ir, deixe-me\n"
	.string "falar sobre as Berries!\p"
	.string "Pokémon ficam mais saudáveis\n"
	.string "comendo Berries.\p"
	.string "Eles podem até comer as Berries\n"
	.string "que estão segurando em batalha.\p"
	.string "Tome. Vou dar uma para você!$"

Route30_BerryHouse_Text_CheckTrees:
	.string "Verifique as árvores por Berries.\n"
	.string "Elas voltam a crescer após 12 horas.$"
