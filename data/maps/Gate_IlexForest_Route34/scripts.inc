Gate_IlexForest_Route34_MapScripts::
	.byte 0

Route34IlexForestGate_EventScript_Lass::
	lock
	faceplayer
	msgbox Route34IlexForestGate_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34IlexForestGate_EventScript_Butterfree::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUTTERFREE, CRY_MODE_NORMAL
	msgbox Route34IlexForestGate_Text_Butterfree, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route34IlexForestGate_Text_Lass:
	.string "Você viu o altar em honra\n"
	.string "ao protetor?\p"
	.string "Ele vigia a Floresta através\n"
	.string "do tempo.\p"
	.string "Eu acho que deve ser um\n"
	.string "Pokémon de Planta.$"

Route34IlexForestGate_Text_Butterfree:
	.string "Butterfree: Freeh!$"
