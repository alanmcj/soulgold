Route110_TrickHousePuzzle8_MapScripts::
	.byte 0

Route110_TrickHousePuzzle8_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_8_STATE, 0, Route110_TrickHousePuzzle8_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle8_EventScript_Vincent::
	trainerbattle_single TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentIntro, Route110_TrickHousePuzzle8_Text_VincentDefeat
	msgbox Route110_TrickHousePuzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Keira::
	msgbox Route110_TrickHousePuzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Route110_TrickHousePuzzle8_Text_LeroyIntro, Route110_TrickHousePuzzle8_Text_LeroyDefeat
	msgbox Route110_TrickHousePuzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} escreveu o código secreto\n"
	.string "na porta.\p"
	.string "“Trick Master eu amo.”\n"
	.string "… … … … … … … …\p"
	.string "A fechadura se abriu com um clique!$"

Route110_TrickHousePuzzle8_Text_VincentIntro:
	.string "Poucos TREINADORES chegaram\n"
	.string "tão longe.$"

Route110_TrickHousePuzzle8_Text_VincentDefeat:
	.string "Isso significa que você é durão…$"

Route110_TrickHousePuzzle8_Text_VincentPostBattle:
	.string "Você venceu o campeão da Liga\n"
	.string "Pokémon? Isso é demais!$"

Route110_TrickHousePuzzle8_Text_KeiraIntro:
	.string "Considere-se com sorte por\n"
	.string "batalhar comigo!$"

Route110_TrickHousePuzzle8_Text_KeiraDefeat:
	.string "Isso não está certo!\n"
	.string "Não posso perder!$"

Route110_TrickHousePuzzle8_Text_KeiraPostBattle:
	.string "É um milagre você ter me vencido.\n"
	.string "Pode se gabar.$"

Route110_TrickHousePuzzle8_Text_LeroyIntro:
	.string "Você também vem enfrentando o\n"
	.string "desafio da Trick House.$"

Route110_TrickHousePuzzle8_Text_LeroyDefeat:
	.string "Entendo…\n"
	.string "Você tem um estilo extraordinário.$"

Route110_TrickHousePuzzle8_Text_LeroyPostBattle:
	.string "Ver alguém como você deve agradar\n"
	.string "o Trick Master.$"

