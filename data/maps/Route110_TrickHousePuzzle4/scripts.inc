Route110_TrickHousePuzzle4_MapScripts::
	.byte 0

Route110_TrickHousePuzzle4_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_4_STATE, 0, Route110_TrickHousePuzzle4_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle4_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_4_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle4_EventScript_Cora::
	trainerbattle_single TRAINER_NONE, Route110_TrickHousePuzzle4_Text_CoraIntro, Route110_TrickHousePuzzle4_Text_CoraDefeat
	msgbox Route110_TrickHousePuzzle4_Text_CoraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_EventScript_Yuji::
	trainerbattle_single TRAINER_YUJI, Route110_TrickHousePuzzle4_Text_YujiIntro, Route110_TrickHousePuzzle4_Text_YujiDefeat
	msgbox Route110_TrickHousePuzzle4_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA, Route110_TrickHousePuzzle4_Text_PaulaIntro, Route110_TrickHousePuzzle4_Text_PaulaDefeat
	msgbox Route110_TrickHousePuzzle4_Text_PaulaPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle4_Text_WroteSecretCodeLockOpened:
	.string "{PLAYER} escreveu o código secreto\n"
	.string "na porta.\p"
	.string "“Trick Master é legal.”\n"
	.string "… … … … … … … …\p"
	.string "A fechadura se abriu com um clique!$"

Route110_TrickHousePuzzle4_Text_CoraIntro:
	.string "É chato demais pensar nisso.\n"
	.string "Eu só queria batalhar!$"

Route110_TrickHousePuzzle4_Text_CoraDefeat:
	.string "Mesmo perdendo, batalhar é o que\n"
	.string "mais gosto!$"

Route110_TrickHousePuzzle4_Text_CoraPostBattle:
	.string "Não concorda? Você iria a qualquer\n"
	.string "lugar se houvesse TREINADORES.$"

Route110_TrickHousePuzzle4_Text_YujiIntro:
	.string "Heh! Pedras assim eu afasto\n"
	.string "com um dedo!$"

Route110_TrickHousePuzzle4_Text_YujiDefeat:
	.string "Posso empurrar pedras, mas não\n"
	.string "resolvo o quebra-cabeça…$"

Route110_TrickHousePuzzle4_Text_YujiPostBattle:
	.string "Não basta ser musculoso…\n"
	.string "Tem que usar a cabeça. Seja esperto!$"

Route110_TrickHousePuzzle4_Text_PaulaIntro:
	.string "A Trick House está ficando mais\n"
	.string "complicada, não é?$"

Route110_TrickHousePuzzle4_Text_PaulaDefeat:
	.string "Aaak!$"

Route110_TrickHousePuzzle4_Text_PaulaPostBattle:
	.string "Alguém já chegou ao fim?$"

