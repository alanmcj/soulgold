UnionCave_B1F_MapScripts::
	.byte 0

UnionCave_B1F_EventScript_HikerPhillip::
	trainerbattle_single TRAINER_PHILLIP, UnionCave_B1F_Text_HikerPhillipSeen, UnionCave_B1F_Text_HikerPhillipBeaten
	msgbox UnionCave_B1F_Text_HikerPhillipAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_HikerLeonard::
	trainerbattle_single TRAINER_LEONARD, UnionCave_B1F_Text_HikerLeonardSeen, UnionCave_B1F_Text_HikerLeonardBeaten
	msgbox UnionCave_B1F_Text_HikerLeonardAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_PokemaniacAndrew::
	trainerbattle_single TRAINER_ANDREW, UnionCave_B1F_Text_PokemaniacAndrewSeen, UnionCave_B1F_Text_PokemaniacAndrewBeaten
	msgbox UnionCave_B1F_Text_PokemaniacAndrewAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_PokemaniacCalvin::
	trainerbattle_single TRAINER_CALVIN, UnionCave_B1F_Text_PokemaniacCalvinSeen, UnionCave_B1F_Text_PokemaniacCalvinBeaten
	msgbox UnionCave_B1F_Text_PokemaniacCalvinAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_HikerPhillipSeen:
	.string "Faz tempo que não vejo\n"
	.string "outra pessoa.\p"
	.string "Não tenha vergonha. Vamos batalhar!$"

UnionCave_B1F_Text_HikerPhillipBeaten:
	.string "Uurggh…$"

UnionCave_B1F_Text_HikerPhillipAfter:
	.string "Estou perdido há muito tempo…\p"
	.string "Não me incomodo daqui, mas estou\n"
	.string "com muuuita fome!$"

UnionCave_B1F_Text_HikerLeonardSeen:
	.string "Olha só! Uma visita!$"

UnionCave_B1F_Text_HikerLeonardBeaten:
	.string "Uahahah! Você é brigão!$"

UnionCave_B1F_Text_HikerLeonardAfter:
	.string "Eu moro aqui embaixo.\p"
	.string "Você também pode, se quiser.\p"
	.string "Tem bastante espaço, sabe.$"

UnionCave_B1F_Text_PokemaniacAndrewSeen:
	.string "Quem está aí?\p"
	.string "Deixe a mim e meus Pokémon em paz!$"

UnionCave_B1F_Text_PokemaniacAndrewBeaten:
	.string "Vá… Vá embora!$"

UnionCave_B1F_Text_PokemaniacAndrewAfter:
	.string "Só eu e meus Pokémon. Estou\n"
	.string "delirando de alegria.$"

UnionCave_B1F_Text_PokemaniacCalvinSeen:
	.string "Vim até aqui para fazer minha\n"
	.string "pesquisa sobre Pokémon.\p"
	.string "Deixe-me demonstrar minhas descobertas\n"
	.string "numa batalha de verdade!$"

UnionCave_B1F_Text_PokemaniacCalvinBeaten:
	.string "Você fez a demonstração em mim!$"

UnionCave_B1F_Text_PokemaniacCalvinAfter:
	.string "Devo compilar e divulgar meus\n"
	.string "resultados de estudo.\p"
	.string "Quem sabe até eu fique famoso como\n"
	.string "o Prof. Elm.$"
