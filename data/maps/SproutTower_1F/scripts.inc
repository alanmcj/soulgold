
SproutTower_1F_MapScripts::
	.byte 0

SproutTower_1F_EventScript_SageChow::
	trainerbattle_single TRAINER_CHOW, SproutTower_Text_SageChow_Seen, SproutTower_Text_SageChow_Beaten
	msgbox SproutTower_Text_SageChow_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_1F_EventScript_Sage1::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage1, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Sage2::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage2, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Granny::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Teacher::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_Text_SageChow_Seen:
	.string "Montamos guarda nesta torre.\p"
	.string "Aqui, expressamos nossa gratidão\n"
	.string "para honrar todos os Pokémon.$"

SproutTower_Text_SageChow_Beaten:
	.string "Ob-Obrigado!$"

SproutTower_Text_SageChow_AfterBattle:
	.string "Todos os seres vivos coexistem\n"
	.string "por meio da cooperação.\p"
	.string "Devemos sempre ser gratos\n"
	.string "por isso.$"

SproutTower_Text_1F_Sage1:
	.string "Só se você chegar ao topo\n"
	.string "poderá obter um HM.$"

SproutTower_Text_1F_Sage2:
	.string "A Sprout Tower foi erguida há muito\n"
	.string "tempo como local de treino Pokémon.$"

SproutTower_Text_1F_Granny:
	.string "Um Bellsprout com mais de 30 metros\n"
	.string "de altura…\p"
	.string "Dizem que ele se tornou o\n"
	.string "pilar central daqui.$"

SproutTower_Text_1F_Teacher:
	.string "Viu o pilar tremendo?\p"
	.string "As pessoas estão treinando lá em cima.$"

SproutTower_Text_1F_Statue:
	.string "Uma estátua de Pokémon…\p"
	.string "Parece muito distinta.$"

SproutTower_1F_Guard::
	lock
	faceplayer
	goto_if_unset FLAG_BADGE08_GET, SproutTower_1F_Guard_2
	msgbox SproutTower_1F_Guard_Text_1
	release
	end

SproutTower_1F_Guard_2:
	msgbox SproutTower_1F_Guard_Text_0
	release
	end


SproutTower_1F_Guard_Text_0:
	.string "Desculpe, mas a entrada para os\n"
	.string "andares inferiores é restrita. Só quem\l"
	.string "for aprovado pelo Sábio pode entrar.$"

SproutTower_1F_Guard_Text_1:
	.string "Saudações, {PLAYER}.\n"
	.string "Ancião Li quer falar com você.\p"
	.string "Por favor, procure-o no último andar.$"
