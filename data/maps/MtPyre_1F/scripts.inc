MtPyre_1F_MapScripts::
	.byte 0

MtPyre_1F_EventScript_CleanseTagWoman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CLEANSE_TAG, MtPyre_1F_EventScript_ReceivedCleanseTag
	msgbox MtPyre_1F_Text_TakeThisForYourOwnGood, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CLEANSE_TAG
	release
	end

MtPyre_1F_EventScript_ReceivedCleanseTag::
	msgbox MtPyre_1F_Text_ExplainCleanseTag, MSGBOX_DEFAULT
	release
	end

MtPyre_1F_EventScript_PokefanF::
	msgbox MtPyre_1F_Text_ComeToPayRespects, MSGBOX_NPC
	end

MtPyre_1F_EventScript_Man::
	msgbox MtPyre_1F_Text_RestingPlaceOfZigzagoon, MSGBOX_NPC
	end

MtPyre_1F_Text_TakeThisForYourOwnGood:
	.string "Todos os tipos de seres vagam pelas\n"
	.string "encostas do Monte Pyre…\p"
	.string "Não se sabe o que pode acontecer.\n"
	.string "Pegue isto. É para o seu bem.$"

MtPyre_1F_Text_ExplainCleanseTag:
	.string "Deixe um Pokémon carregar esse\n"
	.string "Cleanse Tag.\p"
	.string "Ele afastará Pokémon selvagens.$"

MtPyre_1F_Text_ComeToPayRespects:
	.string "Você veio prestar seus respeitos\n"
	.string "aos espíritos de Pokémon falecidos?\p"
	.string "Você cuida muito dos seus Pokémon.$"

MtPyre_1F_Text_RestingPlaceOfZigzagoon:
	.string "Este é o último descanso do meu\n"
	.string "Zigzagoon. Eu o adorava…$"

