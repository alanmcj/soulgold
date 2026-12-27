SlateportCity_House_MapScripts::
	.byte 0

SlateportCity_House_EventScript_PokefanM::
	msgbox SlateportCity_House_Text_NatureToDoWithStatGains, MSGBOX_NPC
	end

SlateportCity_House_EventScript_Girl::
	msgbox SlateportCity_House_Text_MustBeGoingToBattleTent, MSGBOX_NPC
	end

SlateportCity_House_Text_NatureToDoWithStatGains:
	.string "Meu Pokémon tem natureza Hasty.\p"
	.string "Ele tem Velocidade maior do que\n"
	.string "os meus outros Pokémon.\p"
	.string "Talvez a natureza tenha algo a ver\n"
	.string "com os ganhos de atributos deles.$"

SlateportCity_House_Text_MustBeGoingToBattleTent:
	.string "Você é um TREINADOR, não é?\p"
	.string "Já que veio a Slateport City,\n"
	.string "deve estar indo para a Battle Tent.$"

