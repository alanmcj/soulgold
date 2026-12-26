OldaleTown_House2_MapScripts::
	.byte 0

OldaleTown_House2_EventScript_Woman::
	msgbox OldaleTown_House2_Text_PokemonLevelUp, MSGBOX_NPC
	end

OldaleTown_House2_EventScript_Man::
	msgbox OldaleTown_House2_Text_YoullGoFurtherWithStrongPokemon, MSGBOX_NPC
	end

OldaleTown_House2_Text_PokemonLevelUp:
	.string "Quando batalham, os Pokémon acabam\n"
	.string "subindo de nível e ficando mais fortes.$"

OldaleTown_House2_Text_YoullGoFurtherWithStrongPokemon:
	.string "Se os Pokémon com você ficarem mais\n"
	.string "fortes, você poderá ir muito mais\l"
	.string "longe a partir daqui.$"

