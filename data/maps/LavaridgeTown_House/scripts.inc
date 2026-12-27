LavaridgeTown_House_MapScripts::
	.byte 0

LavaridgeTown_House_EventScript_OldMan::
	msgbox LavaridgeTown_House_Text_WifeWarmingEggInHotSprings, MSGBOX_NPC
	end

LavaridgeTown_House_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox LavaridgeTown_House_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LavaridgeTown_House_Text_WifeWarmingEggInHotSprings:
	.string "Minha esposa está aquecendo um Egg nas\n"
	.string "fontes termais. Ela me disse isso.\p"
	.string "Ela deixou dois Pokémon no Day Care.\n"
	.string "E eles descobriram aquele Egg!$"

LavaridgeTown_House_Text_Zigzagoon:
	.string "Zigzagoon: Pshoo!$"

