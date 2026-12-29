AzaleaTown_House1_MapScripts::
	.byte 0

AzaleaTown_House1_EventScript_Boss::
	lock
	faceplayer
	goto_if_eq VAR_AZALEA_TOWN_STATE, 5, AzaleaTown_House1_EventScript_Boss3
	goto_if_eq VAR_AZALEA_TOWN_STATE, 6, AzaleaTown_House1_EventScript_Boss3
	goto_if_eq VAR_AZALEA_TOWN_STATE, 7, AzaleaTown_House1_EventScript_Boss4
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_House1_EventScript_Boss2
	msgbox CharcoalKiln_Text_Boss1, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss2::
	msgbox CharcoalKiln_Text_Boss2, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss3::
	msgbox CharcoalKiln_Text_Boss3, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss4::
	msgbox CharcoalKiln_Text_Boss4, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice::
	lock
	faceplayer
	goto_if_ge VAR_AZALEA_TOWN_STATE, 7, AzaleaTown_House1_EventScript_Apprentice3
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_House1_EventScript_Apprentice2
	msgbox CharcoalKiln_Text_Apprentice1, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice2::
	msgbox CharcoalKiln_Text_Apprentice2, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice3::
	goto_if_set FLAG_GOT_CHARCOAL, AzaleaTown_House1_EventScript_Apprentice4
	msgbox CharcoalKiln_Text_Apprentice3, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL 
	setflag FLAG_GOT_CHARCOAL
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice4::
	msgbox CharcoalKiln_Text_Apprentice4, MSGBOX_DEFAULT
	closemessage
	release
	end


AzaleaTown_House1_EventScript_Farfetchd::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FARFETCHD, CRY_MODE_NORMAL
	msgbox CharcoalKiln_Text_Farfetchd, MSGBOX_DEFAULT
	waitmoncry
	release
	end
	


CharcoalKiln_Text_Boss1:
	.string "Todos os Slowpoke sumiram\n"
	.string "da cidade.\p"
	.string "O protetor da floresta pode estar\n"
	.string "furioso conosco…\p"
	.string "Pode ser um mau presságio. Devemos\n"
	.string "ficar em casa.$"

CharcoalKiln_Text_Boss2:
	.string "Os Slowpoke voltaram…$"

CharcoalKiln_Text_Boss3:
	.string "Os Slowpoke voltaram…\p"
	.string "Mas meu Aprendiz ainda não voltou da\n"
	.string "Ilex Forest.\p"
	.string "Onde se meteu aquele preguiçoso?$"

CharcoalKiln_Text_Boss4:
	.string "Você espantou a Team Rocket e\n"
	.string "foi para a Ilex Forest sozinho?\p"
	.string "Isso exige coragem! Gostei disso.\n"
	.string "Venha treinar com a gente.$"

CharcoalKiln_Text_Apprentice1:
	.string "Para onde foram todos os Slowpoke?\p"
	.string "Será que estão brincando por aí?$"

CharcoalKiln_Text_Apprentice2:
	.string "Os Slowpoke voltaram!$"

CharcoalKiln_Text_Apprentice3:
	.string "Desculpe, esqueci de agradecer.\p"
	.string "Este é o Carvão que eu fiz.\p"
	.string "Pokémon do tipo Fogo ficariam felizes\n"
	.string "em segurar isto.$"

CharcoalKiln_Text_Apprentice4:
	.string "Os Slowpoke voltaram, e você até\n"
	.string "encontrou o Farfetch'd.\p"
	.string "Você é o cara mais legal!$"

CharcoalKiln_Text_Farfetchd:
	.string "Farfetch'D: Kwaa!$"
