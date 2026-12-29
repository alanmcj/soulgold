
VioletCity_Mart_MapScripts::
	.byte 0

VioletCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart 0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VioletCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_EventScript_Rocker::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Mart_Text_Granny:
	.string "Quando você captura um Pokémon,\n"
	.string "ele pode estar fraco no começo.\p"
	.string "Mas com o tempo ele vai crescer\n"
	.string "e ficar forte.\p"
	.string "É importante tratar os Pokémon\n"
	.string "com carinho.$"

VioletCity_Mart_Text_CooltrainerM:
	.string "Pokémon podem segurar itens como\n"
	.string "Potion e Antidote.\p"
	.string "Mas eles parecem não saber\n"
	.string "usar itens feitos pelo homem.$"

Violetcity_Mart2::
	lock
	faceplayer
	message Violetcity_Mart2_Text_0
	waitmessage
	pokemart Violetcity2
	msgbox Violetcity_Mart2_Text_1
	release
	end


	.align 2
Violetcity2:
	.2byte ITEM_TM_HONE_CLAWS
	.2byte ITEM_HEAL_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_WOOD_MAIL
	.2byte ITEM_NONE

Violetcity_Mart2_Text_0:
	.string "Bem-vindo! Em que posso ajudar?$"

Violetcity_Mart2_Text_1:
	.string "Volte logo!$"
