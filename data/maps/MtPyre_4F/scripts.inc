MtPyre_4F_MapScripts::
	.byte 0

@ Seems like the scripts for the 4F and 5F were swapped

MtPyre_5F_EventScript_Atsushi::
	trainerbattle_single TRAINER_NONE, MtPyre_5F_Text_AtsushiIntro, MtPyre_5F_Text_AtsushiDefeat
	msgbox MtPyre_5F_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_5F_Text_AtsushiIntro:
	.string "Professor…\n"
	.string "Por favor, vigie meu progresso!$"

MtPyre_5F_Text_AtsushiDefeat:
	.string "Professor…\n"
	.string "Por favor, perdoe-me!$"

MtPyre_5F_Text_AtsushiPostBattle:
	.string "Até eu melhorar, meu professor, que\n"
	.string "descansa aqui, nunca terá paz!$"

