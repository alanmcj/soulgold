.set LOCALID_NURSE, 1

Route32_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_PokemonCenter_OnTransition	
	.byte 0

Route32_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_ROUTE_32
	end

Route32_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_PokemonCenter_EventScript_FishingGuru::
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru3
	msgbox Route32_Pokecenter_Text_FishingGuruQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru2
	msgbox Route32_Pokecenter_Text_FishingGuruNo, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_PokemonCenter_EventScript_FishingGuru2::
	msgbox Route32_Pokecenter_Text_FishingGuruYes, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route32_Pokecenter_Text_FishingGuruGiveRod, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_PokemonCenter_EventScript_FishingGuru3::
	msgbox Route32_Pokecenter_Text_FishingGuruAfter, MSGBOX_DEFAULT
	release
	end



Route32_Pokecenter_Text_FishingGuruQuestion:
	.string "Este é um ótimo lugar para pescar.\p"
	.string "Você viu pessoas pescando?\n"
	.string "E você?\p"
	.string "Quer uma das minhas Rods?$"

Route32_Pokecenter_Text_FishingGuruYes:
	.string "Ah, que bom ouvir isso.\p"
	.string "Agora você também é pescador!$"

Route32_Pokecenter_Text_FishingGuruGiveRod:
	.string "Pescar é ótimo!\p"
	.string "Se houver água, seja no mar ou\n"
	.string "num riacho, experimente sua Rod.$"

Route32_Pokecenter_Text_FishingGuruNo:
	.string "Ah. Que decepção…$"

Route32_Pokecenter_Text_FishingGuruAfter:
	.string "E aí, garoto. Como estão mordendo?$"

Route32_Pokecenter_Text_CooltrainerF:
	.string "Que item meus Pokémon devem segurar?\p"
	.string "Talvez um item que aumente\n"
	.string "o poder de Ataque…$"

