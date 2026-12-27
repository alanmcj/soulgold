MtPyre_6F_MapScripts::
	.byte 0

MtPyre_6F_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieIntro, MtPyre_6F_Text_ValerieDefeat, MtPyre_6F_EventScript_RegisterValerie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_6F_EventScript_RematchValerie
	msgbox MtPyre_6F_Text_ValeriePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_6F_EventScript_RegisterValerie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_6F_Text_ValerieRegister, MSGBOX_DEFAULT
	release
	end

MtPyre_6F_EventScript_RematchValerie::
	trainerbattle_rematch TRAINER_VALERIE_1, MtPyre_6F_Text_ValerieRematchIntro, MtPyre_6F_Text_ValerieRematchDefeat
	msgbox MtPyre_6F_Text_ValeriePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_EventScript_Cedric::
	trainerbattle_single TRAINER_NONE, MtPyre_6F_Text_CedricIntro, MtPyre_6F_Text_CedricDefeat
	msgbox MtPyre_6F_Text_CedricPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_6F_Text_ValerieIntro:
	.string "Quando estou aqui…\n"
	.string "Um poder curioso flui para mim…$"

MtPyre_6F_Text_ValerieDefeat:
	.string "O poder está se esvaindo…$"

MtPyre_6F_Text_ValeriePostBattle:
	.string "Talvez o poder venha dos espíritos\n"
	.string "de Pokémon em sono inquieto aqui…$"

MtPyre_6F_Text_ValerieRegister:
	.string "Fufufu… Perdi a partida, mas…\n"
	.string "Tenho esta pequena habilidade…\p"
	.string "Sem nunca pôr as mãos no seu\n"
	.string "PokéNav… Hiyah!$"

MtPyre_6F_Text_ValerieRematchIntro:
	.string "Atrás de você…\n"
	.string "O que é…$"

MtPyre_6F_Text_ValerieRematchDefeat:
	.string "Algo se dissipou…$"

MtPyre_6F_Text_ValeriePostRematch:
	.string "Os Pokémon que repousam aqui…\n"
	.string "Às vezes, eles brincam…$"

MtPyre_6F_Text_CedricIntro:
	.string "Você perdeu a direção?\n"
	.string "Não tenha medo, pois estou aqui!$"

MtPyre_6F_Text_CedricDefeat:
	.string "Não estava perdido?$"

MtPyre_6F_Text_CedricPostBattle:
	.string "Tinha a sensação de que um TREINADOR\n"
	.string "perdido ficaria apavorado e fácil.\p"
	.string "É sujo e não vou tentar de novo…$"

