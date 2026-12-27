MossdeepCity_House3_MapScripts::
	.byte 0

MossdeepCity_House3_EventScript_SuperRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SUPER_ROD, MossdeepCity_House3_EventScript_ReceivedSuperRod
	msgbox MossdeepCity_House3_Text_YouWantSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_House3_EventScript_DeclineSuperRod
	msgbox MossdeepCity_House3_Text_SuperRodIsSuper, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SUPER_ROD
	msgbox MossdeepCity_House3_Text_TryDroppingRodInWater, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_ReceivedSuperRod::
	msgbox MossdeepCity_House3_Text_GoAfterSeafloorPokemon, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_DeclineSuperRod::
	msgbox MossdeepCity_House3_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_Text_YouWantSuperRod:
	.string "E aí, TREINADOR!\n"
	.string "Uma Super Rod é super mesmo!\p"
	.string "Diga o que quiser, mas este\n"
	.string "consigo pegar Pokémon do fundo do mar!\p"
	.string "O que acha?\n"
	.string "Quer, não quer?$"

MossdeepCity_House3_Text_SuperRodIsSuper:
	.string "Com certeza, com certeza!\n"
	.string "Afinal, uma Super Rod é super mesmo!$"

MossdeepCity_House3_Text_TryDroppingRodInWater:
	.string "Se houver água, tente jogar a sua\n"
	.string "Haste e ver o que fisga!$"

MossdeepCity_House3_Text_DontYouLikeToFish:
	.string "Hã?\n"
	.string "Não gosta de pescar?$"

MossdeepCity_House3_Text_GoAfterSeafloorPokemon:
	.string "Vá atrás dos Pokémon do fundo do mar\n"
	.string "com sua Super Rod.$"

