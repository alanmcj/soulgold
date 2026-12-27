MtPyre_3F_MapScripts::
	.byte 0

MtPyre_3F_EventScript_William::
	trainerbattle_single TRAINER_WILLIAM, MtPyre_3F_Text_WilliamIntro, MtPyre_3F_Text_WilliamDefeat
	msgbox MtPyre_3F_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Kayla::
	trainerbattle_single TRAINER_KAYLA, MtPyre_3F_Text_KaylaIntro, MtPyre_3F_Text_KaylaDefeat
	msgbox MtPyre_3F_Text_KaylaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Gabrielle::
	trainerbattle_single TRAINER_NONE, MtPyre_3F_Text_GabrielleIntro, MtPyre_3F_Text_GabrielleDefeat, MtPyre_3F_EventScript_RegisterGabrielle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_3F_EventScript_RematchGabrielle
	msgbox MtPyre_3F_Text_GabriellePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_3F_EventScript_RegisterGabrielle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_3F_Text_GabrielleRegister, MSGBOX_DEFAULT
	release
	end

MtPyre_3F_EventScript_RematchGabrielle::
	trainerbattle_rematch TRAINER_NONE, MtPyre_3F_Text_GabrielleRematchIntro, MtPyre_3F_Text_GabrielleRematchDefeat
	msgbox MtPyre_3F_Text_GabriellePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_Text_WilliamIntro:
	.string "A atmosfera rica da montanha\n"
	.string "elevou meu poder psíquico!\p"
	.string "Uma mera criança como você…\n"
	.string "Você sonha em vencer?$"

MtPyre_3F_Text_WilliamDefeat:
	.string "Mergulho na autopiedade…$"

MtPyre_3F_Text_WilliamPostBattle:
	.string "Meus poderes psíquicos certamente\n"
	.string "cresceram várias vezes, mas…$"

MtPyre_3F_Text_KaylaIntro:
	.string "Ahahahaha!\p"
	.string "Isto não é lugar para crianças, muito\n"
	.string "menos para você!$"

MtPyre_3F_Text_KaylaDefeat:
	.string "Perdi com clareza…$"

MtPyre_3F_Text_KaylaPostBattle:
	.string "Isso significa que meu treino ainda\n"
	.string "não é suficiente…\p"
	.string "Preciso continuar me esforçando em\n"
	.string "direção ao cume…\p"
	.string "Vai, eu!$"

MtPyre_3F_Text_GabrielleIntro:
	.string "Por que você veio aqui?$"

MtPyre_3F_Text_GabrielleDefeat:
	.string "Isso foi incrível!\n"
	.string "Você é um TREINADOR muito especial.$"

MtPyre_3F_Text_GabriellePostBattle:
	.string "Pokémon que já não são deste mundo.\n"
	.string "Pokémon que estão com você agora.\p"
	.string "E os Pokémon que você encontrará\n"
	.string "no futuro…\p"
	.string "Todos merecem ser acarinhadíssimos.\n"
	.string "Lembre-se disso.$"

MtPyre_3F_Text_GabrielleRegister:
	.string "Gostaria de ver seus Pokémon\n"
	.string "quando eles crescerem mais…\p"
	.string "Por favor, preciso ver seu PokéNav.$"

MtPyre_3F_Text_GabrielleRematchIntro:
	.string "Oh, é você…\p"
	.string "Você veio me mostrar seus Pokémon\n"
	.string "crescidos?$"

MtPyre_3F_Text_GabrielleRematchDefeat:
	.string "Que incrível!\n"
	.string "Você é uma pessoa especial.$"

MtPyre_3F_Text_GabriellePostRematch:
	.string "Pokémon que já não são deste mundo.\n"
	.string "Pokémon que estão com você agora.\p"
	.string "E os Pokémon que você encontrará\n"
	.string "no futuro…\p"
	.string "Todos merecem ser acarinhadíssimos.\n"
	.string "Vejo que você se lembrou disso.$"

