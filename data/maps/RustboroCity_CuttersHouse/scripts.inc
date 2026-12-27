RustboroCity_CuttersHouse_MapScripts::
	.byte 0

RustboroCity_CuttersHouse_EventScript_Cutter::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_CUT, RustboroCity_CuttersHouse_EventScript_ExplainCut
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_HM_CUT
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_ExplainCut::
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_Lass::
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
	end

RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
	.string "Essa expressão decidida…\n"
	.string "Esse jeito ágil de se mover…\l"
	.string "E seus Pokémon bem treinados…\p"
	.string "Você é um TREINADOR habilidoso!\p"
	.string "Não, espera, não diga nada.\n"
	.string "Dá pra ver só de olhar pra você.\p"
	.string "Tenho certeza de que você fará bom\n"
	.string "uso desta Hidden Machine.\p"
	.string "Não precisa ser modesto nem tímido.\n"
	.string "Vai, pode pegar!$"

RustboroCity_CuttersHouse_Text_ExplainCut:
	.string "Essa Hidden Machine, ou HM, para\n"
	.string "abreviar, é Cut.\p"
	.string "Um golpe de HM pode ser usado por\n"
	.string "Pokémon fora de batalha.\p"
	.string "Qualquer Pokémon que aprendeu Cut pode\n"
	.string "derrubar árvores finas se o TREINADOR\l"
	.string "tiver a Stone Badge.\p"
	.string "E, diferente de um TM, um HM pode ser\n"
	.string "usado mais de uma vez.$"

RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
	.string "Quando estavam expandindo a cidade\n"
	.string "de Rustboro, meu pai ajudou.\p"
	.string "Ele fez os Pokémon dele usarem Cut\n"
	.string "para limpar o terreno das árvores.$"

