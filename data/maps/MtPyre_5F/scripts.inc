MtPyre_5F_MapScripts::
	.byte 0

@ Seems like the scripts for the 4F and 5F were swapped

MtPyre_4F_EventScript_Tasha::
	trainerbattle_single TRAINER_TASHA, MtPyre_4F_Text_TashaIntro, MtPyre_4F_Text_TashaDefeat
	msgbox MtPyre_4F_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_4F_Text_TashaIntro:
	.string "Adoro todas as coisas horríveis…\n"
	.string "É como uma doença…\p"
	.string "Quando estou aqui…\n"
	.string "Tremo de medo…$"

MtPyre_4F_Text_TashaDefeat:
	.string "Perder, não gosto…$"

MtPyre_4F_Text_TashaPostBattle:
	.string "Quero ver coisas assustadoras…\n"
	.string "Não consigo sair…\p"
	.string "Fique…\n"
	.string "Não quer ficar comigo?$"

