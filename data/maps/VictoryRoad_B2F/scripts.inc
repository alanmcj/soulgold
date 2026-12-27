VictoryRoad_B2F_MapScripts::
	.byte 0

VictoryRoad_B2F_EventScript_Vito::
	trainerbattle_single TRAINER_VITO, VictoryRoad_B2F_Text_VitoIntro, VictoryRoad_B2F_Text_VitoDefeat
	msgbox VictoryRoad_B2F_Text_VitoPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN, VictoryRoad_B2F_Text_OwenIntro, VictoryRoad_B2F_Text_OwenDefeat
	msgbox VictoryRoad_B2F_Text_OwenPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Caroline::
	trainerbattle_single TRAINER_CAROLINE, VictoryRoad_B2F_Text_CarolineIntro, VictoryRoad_B2F_Text_CarolineDefeat
	msgbox VictoryRoad_B2F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Julie::
	trainerbattle_single TRAINER_JULIE, VictoryRoad_B2F_Text_JulieIntro, VictoryRoad_B2F_Text_JulieDefeat
	msgbox VictoryRoad_B2F_Text_JuliePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Felix::
	trainerbattle_single TRAINER_NONE, VictoryRoad_B2F_Text_FelixIntro, VictoryRoad_B2F_Text_FelixDefeat
	msgbox VictoryRoad_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Dianne::
	trainerbattle_single TRAINER_NONE, VictoryRoad_B2F_Text_DianneIntro, VictoryRoad_B2F_Text_DianneDefeat
	msgbox VictoryRoad_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_Text_VitoIntro:
	.string "Treinei com toda a minha família,\n"
	.string "cada um de nós!\l"
	.string "Não vou perder para ninguém!$"

VictoryRoad_B2F_Text_VitoDefeat:
	.string "Melhor que a minha família?!\n"
	.string "Isso é possível?!$"

VictoryRoad_B2F_Text_VitoPostBattle:
	.string "Eu era melhor que todos da minha\n"
	.string "família. Nunca tinha perdido…\p"
	.string "Perdi a confiança…\n"
	.string "Talvez eu volte para casa…$"

VictoryRoad_B2F_Text_OwenIntro:
	.string "Ouvi dizer que havia uma criança\n"
	.string "dura por aí. É você?$"

VictoryRoad_B2F_Text_OwenDefeat:
	.string "O piazinho é duro!$"

VictoryRoad_B2F_Text_OwenPostBattle:
	.string "Os rumores que ouvi: aquela criança\n"
	.string "dura é da cidade de Petalburg.$"

VictoryRoad_B2F_Text_CarolineIntro:
	.string "Você deve estar ficando cansado.$"

VictoryRoad_B2F_Text_CarolineDefeat:
	.string "Nenhum sinal de cansaço!$"

VictoryRoad_B2F_Text_CarolinePostBattle:
	.string "A Estrada da Vitória e a Liga Pokémon\n"
	.string "são desafios longos e duros.\l"
	.string "Cuidado com o cansaço!$"

VictoryRoad_B2F_Text_JulieIntro:
	.string "Não deve ficar complaciente só\n"
	.string "por ter muitas Insígnias de Ginásio.\p"
	.string "Sempre haverá alguém\n"
	.string "melhor que você!$"

VictoryRoad_B2F_Text_JulieDefeat:
	.string "Você é melhor que eu!$"

VictoryRoad_B2F_Text_JuliePostBattle:
	.string "Olhe para as Insígnias reunidas e\n"
	.string "lembre-se dos TREINADORES que viu.$"

VictoryRoad_B2F_Text_FelixIntro:
	.string "Cheguei até aqui, mas a tensão está\n"
	.string "me dando dor de barriga terrível…$"

VictoryRoad_B2F_Text_FelixDefeat:
	.string "Ai…\n"
	.string "Dói…$"

VictoryRoad_B2F_Text_FelixPostBattle:
	.string "Não consigo evitar a tensão ao saber\n"
	.string "que estou chegando à Liga Pokémon.\p"
	.string "Só consigo fingir calma.$"

VictoryRoad_B2F_Text_DianneIntro:
	.string "A elite da elite se reúne nesta\n"
	.string "caverna.\p"
	.string "Como está achando?$"

VictoryRoad_B2F_Text_DianneDefeat:
	.string "Nem um pouco abalado!$"

VictoryRoad_B2F_Text_DiannePostBattle:
	.string "Você tem garra! Gosto disso!\n"
	.string "Mantenha assim!$"

