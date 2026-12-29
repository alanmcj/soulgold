UnionCave_B2F_MapScripts::
	.byte 0

UnionCave_B2F_EventScript_CooltrainerNick::
	trainerbattle_single TRAINER_NICK, UnionCave_B2F_Text_CooltrainermNickSeen, UnionCave_B2F_Text_CooltrainermNickBeaten
	msgbox UnionCave_B2F_Text_CooltrainermNickAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_CooltrainerfGwen::
	trainerbattle_single TRAINER_GWEN, UnionCave_B2F_Text_CooltrainerfGwenSeen, UnionCave_B2F_Text_CooltrainerfGwenBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfGwenAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_CooltrainerfEmma::
	trainerbattle_single TRAINER_EMMA, UnionCave_B2F_Text_CooltrainerfEmmaSeen, UnionCave_B2F_Text_CooltrainerfEmmaBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfEmmaAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_Lapras::
	lock
	faceplayer
	playmoncry SPECIES_LAPRAS, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_LAPRAS, 45
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, UnionCave_B2F_EventScript_LaprasRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_UNION_CAVE_LAPRAS
	setflag FLAG_HIDE_UNION_CAVE_LAPRAS
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

UnionCave_B2F_EventScript_LaprasRan::
	release
	end


UnionCave_B2F_Text_CooltrainermNickSeen:
	.string "Existem dois tipos de pessoas.\p"
	.string "As que têm estilo, e as que\n"
	.string "não têm.\p"
	.string "Que tipo de pessoa você é?$"

UnionCave_B2F_Text_CooltrainermNickBeaten:
	.string "Você tem um estilo deslumbrante!$"

UnionCave_B2F_Text_CooltrainermNickAfter:
	.string "Seu estilo com os Pokémon é incrível\n"
	.string "e colorido, admito.\p"
	.string "Você só vai melhorar cada vez mais!$"

UnionCave_B2F_Text_CooltrainerfGwenSeen:
	.string "Estou treinando. Quer uma batalha?$"

UnionCave_B2F_Text_CooltrainerfGwenBeaten:
	.string "Ah, não! Você é bom demais para mim.$"

UnionCave_B2F_Text_CooltrainerfGwenAfter:
	.string "Vou treinar sozinha até\n"
	.string "melhorar.$"

UnionCave_B2F_Text_CooltrainerfEmmaSeen:
	.string "Se os Pokémon de que gosto\n"
	.string "estivessem lá, iria a qualquer lugar.\p"
	.string "Isso é o que um treinador faz.$"

UnionCave_B2F_Text_CooltrainerfEmmaBeaten:
	.string "Prefiro cuidar dos meus bichinhos!$"

UnionCave_B2F_Text_CooltrainerfEmmaAfter:
	.string "Uma vez por semana, um Pokémon vem\n"
	.string "até a beira da água.\p"
	.string "Eu queria ver esse Pokémon…$"
