MauvilleCity_House1_MapScripts::
	.byte 0

MauvilleCity_House1_EventScript_RockSmashDude::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_ROCK_SMASH, MauvilleCity_House1_EventScript_ReceivedRockSmash
	msgbox MauvilleCity_House1_Text_ImRockSmashDudeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
	setflag FLAG_GARBAGEFLAG
	msgbox MauvilleCity_House1_Text_ExplainRockSmash, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_EventScript_ReceivedRockSmash::
	msgbox MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_Text_ImRockSmashDudeTakeThis:
	.string "Woohoo!\p"
	.string "Dizem que me chamam de Cara do\n"
	.string "Rock Smash, mas acho degradante.\p"
	.string "Acho que mereço mais respeito,\n"
	.string "tipo Rock Smash Dude.\p"
	.string "Woohoo!\p"
	.string "Enfim, seus Pokémon parecem bem\n"
	.string "fortes.\p"
	.string "Gostei disso!\n"
	.string "Tome, pegue esta Hidden Machine!$"

MauvilleCity_House1_Text_ExplainRockSmash:
	.string "Esse HM contém Rock Smash.\p"
	.string "Se encontrar pedras grandes\n"
	.string "bloqueando seu caminho…\p"
	.string "Bem, use esse golpe HM e quebre\n"
	.string "tudo para abrir caminho!\p"
	.string "Isso aí! Quebre as pedras, eu digo!\n"
	.string "Woohoo!$"

MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock:
	.string "Oh, sim, se quebrar uma pedra, um\n"
	.string "Pokémon pode sair voando dela.\p"
	.string "Woohoo!$"

