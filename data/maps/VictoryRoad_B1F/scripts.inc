VictoryRoad_B1F_MapScripts::
	.byte 0

VictoryRoad_B1F_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, VictoryRoad_B1F_Text_SamuelIntro, VictoryRoad_B1F_Text_SamuelDefeat
	msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON, VictoryRoad_B1F_Text_ShannonIntro, VictoryRoad_B1F_Text_ShannonDefeat
	msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE, VictoryRoad_B1F_Text_MichelleIntro, VictoryRoad_B1F_Text_MichelleDefeat
	msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Mitchell::
	trainerbattle_single TRAINER_MITCHELL, VictoryRoad_B1F_Text_MitchellIntro, VictoryRoad_B1F_Text_MitchellDefeat
	msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Halle::
	trainerbattle_single TRAINER_NONE, VictoryRoad_B1F_Text_HalleIntro, VictoryRoad_B1F_Text_HalleDefeat
	msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_Text_SamuelIntro:
	.string "A ideia de estar cada vez mais perto\n"
	.string "da Liga Pokémon…\p"
	.string "Estou com medo do palco…$"

VictoryRoad_B1F_Text_SamuelDefeat:
	.string "Não consegui fazer nada…$"

VictoryRoad_B1F_Text_SamuelPostBattle:
	.string "A Liga Pokémon ficou distante\n"
	.string "de novo… Que decepção…$"

VictoryRoad_B1F_Text_ShannonIntro:
	.string "Para vencer seu caminho pela Liga\n"
	.string "Pokémon, precisa da confiança dos seus\l"
	.string "Pokémon.$"

VictoryRoad_B1F_Text_ShannonDefeat:
	.string "A sua relação é baseada em\n"
	.string "confiança sólida.$"

VictoryRoad_B1F_Text_ShannonPostBattle:
	.string "Estando juntos sempre, a confiança\n"
	.string "cresce entre Pokémon e TREINADORES.$"

VictoryRoad_B1F_Text_MichelleIntro:
	.string "Este não é o objetivo. É só um lugar\n"
	.string "no caminho para a Liga Pokémon.$"

VictoryRoad_B1F_Text_MichelleDefeat:
	.string "É isso aí!$"

VictoryRoad_B1F_Text_MichellePostBattle:
	.string "Vai dar certo, com certeza!\n"
	.string "Seus Pokémon querem ir, todos!$"

VictoryRoad_B1F_Text_MitchellIntro:
	.string "Meus Pokémon são cosmicamente\n"
	.string "inspiradores!$"

VictoryRoad_B1F_Text_MitchellDefeat:
	.string "Nunca encontrei ninguém como você.$"

VictoryRoad_B1F_Text_MitchellPostBattle:
	.string "Até fora da batalha, sinto um poder\n"
	.string "incrível emanando de você\l"
	.string "e de seus Pokémon.$"

VictoryRoad_B1F_Text_HalleIntro:
	.string "Certo, não precisa ficar na defensiva!\n"
	.string "Relaxe, vamos com calma!$"

VictoryRoad_B1F_Text_HalleDefeat:
	.string "Epa!\n"
	.string "Maravilhoso!$"

VictoryRoad_B1F_Text_HallePostBattle:
	.string "Certo, esta é a Estrada da Vitória.\p"
	.string "Mas não é tão diferente do caminho\n"
	.string "que você percorreu até aqui.\p"
	.string "Tente aproveitar o resto da\n"
	.string "jornada!$"

