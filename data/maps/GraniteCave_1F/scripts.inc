GraniteCave_1F_MapScripts::
	.byte 0

GraniteCave_1F_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, GraniteCave_1F_EventScript_ReceivedFlash
	msgbox GraniteCave_1F_Text_GetsDarkAheadHereYouGo, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_EventScript_ReceivedFlash::
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_Text_GetsDarkAheadHereYouGo:
	.string "Ei, você.\n"
	.string "Fica bem escuro mais à frente.\l"
	.string "Vai ser difícil explorar assim.\p"
	.string "Aquele cara que passou antes…\n"
	.string "Acho que era o Steven.\p"
	.string "Ele sabia usar Flash, então deve\n"
	.string "estar bem, mas…\p"
	.string "Bem, para nós Montanhistas, ajudar\n"
	.string "quem encontramos é nosso lema.\p"
	.string "Toma, vou passar isto para você.$"

GraniteCave_1F_Text_ExplainFlash:
	.string "Ensine o golpe oculto Flash a\n"
	.string "um Pokémon e use-o.\p"
	.string "Ele ilumina até a escuridão total\n"
	.string "das cavernas.\p"
	.string "Mas, para usá-lo, você precisa da\n"
	.string "Insígnia do Ginásio de DEWFORD.$"

