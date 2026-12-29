Gate_AzaleaTown_IlexForest_MapScripts::
	.byte 0

Gate_AzaleaTown_IlexForest_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_EventScript_Granny::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_Text_Officer:
	.string "A Floresta Ilex é grande.\n"
	.string "Tome cuidado!\n"
	.string "Não se perca.$"

Gate_AzaleaTown_IlexForest_Text_Granny:
	.string "A Floresta é vigiada\n"
	.string "pelo seu protetor.\p"
	.string "Não faça travessuras!$"
