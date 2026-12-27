MauvilleCity_BikeShop_MapScripts::
	.byte 0

MauvilleCity_BikeShop_EventScript_Rydel::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, MauvilleCity_BikeShop_EventScript_AskSwitchBikes
	goto_if_set FLAG_DECLINED_BIKE, MauvilleCity_BikeShop_EventScript_SkipGreeting
	msgbox MauvilleCity_BikeShop_Text_RydelGreeting, MSGBOX_DEFAULT
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_SkipGreeting::
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_ChooseBike::
	message MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne
	waitmessage
	multichoice 21, 8, MULTI_BIKE, TRUE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_GetMachBike
	case 1, MauvilleCity_BikeShop_EventScript_GetAcroBike
	end

MauvilleCity_BikeShop_EventScript_NotFar::
	setflag FLAG_DECLINED_BIKE
	msgbox MauvilleCity_BikeShop_Text_GuessYouDontNeedBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_YesFar::
	setflag FLAG_RECEIVED_BIKE
	goto MauvilleCity_BikeShop_EventScript_ChooseBike
	end

MauvilleCity_BikeShop_EventScript_GetMachBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseMachBike, MSGBOX_DEFAULT
	giveitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_GetAcroBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseAcroBike, MSGBOX_DEFAULT
	giveitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes, MSGBOX_DEFAULT
	special SwapRegisteredBike
	release
	end

MauvilleCity_BikeShop_EventScript_AskSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_WantToSwitchBikes, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_SwitchBikes
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_KeepBike
	end

@ If the player does not have a bike on them Rydel assumes its stored in the PC
MauvilleCity_BikeShop_EventScript_SwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_IllSwitchBikes, MSGBOX_DEFAULT
	checkitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchAcroForMach
	checkitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchMachForAcro
	msgbox MauvilleCity_BikeShop_Text_OhYourBikeIsInPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_KeepBike::
	msgbox MauvilleCity_BikeShop_Text_HappyYouLikeIt, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_SwitchAcroForMach::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedAcroForMach, MSGBOX_DEFAULT
	removeitem ITEM_ACRO_BIKE
	giveitem ITEM_MACH_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_SwitchMachForAcro::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedMachForAcro, MSGBOX_DEFAULT
	removeitem ITEM_MACH_BIKE
	giveitem ITEM_ACRO_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_Assistant::
	msgbox MauvilleCity_BikeShop_Text_HandbooksAreInBack, MSGBOX_NPC
	end

MauvilleCity_BikeShop_EventScript_MachBikeHandbook::
	message MauvilleCity_BikeShop_Text_MachHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage::
	multichoice 0, 0, MULTI_MACH_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_HowToRide
	case 1, MauvilleCity_BikeShop_EventScript_HowToTurn
	case 2, MauvilleCity_BikeShop_EventScript_SandySlopes
	case 3, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	end

MauvilleCity_BikeShop_EventScript_HowToRide::
	message MauvilleCity_BikeShop_Text_HowToRideMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_HowToTurn::
	message MauvilleCity_BikeShop_Text_HowToTurnMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_SandySlopes::
	message MauvilleCity_BikeShop_Text_SandySlopes
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitMachHandbook::
	release
	end

MauvilleCity_BikeShop_EventScript_AcroBikeHandbook::
	message MauvilleCity_BikeShop_Text_AcroHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage::
	multichoice 0, 0, MULTI_ACRO_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_Wheelies
	case 1, MauvilleCity_BikeShop_EventScript_BunnyHops
	case 2, MauvilleCity_BikeShop_EventScript_Jumps
	case 3, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	end

MauvilleCity_BikeShop_EventScript_Wheelies::
	message MauvilleCity_BikeShop_Text_Wheelies
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_BunnyHops::
	message MauvilleCity_BikeShop_Text_BunnyHops
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_Jumps::
	message MauvilleCity_BikeShop_Text_Jumps
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitAcroHandbook::
	release
	end

MauvilleCity_BikeShop_Text_RydelGreeting:
	.string "Ora, ora, o que temos aqui?\n"
	.string "Um cliente cheio de energia!\p"
	.string "Eu? Pode me chamar de Rydel.\n"
	.string "Sou o dono desta loja de Bikes.$"

MauvilleCity_BikeShop_Text_DidYouComeFromFarAway:
	.string "Rydel: Seus Tênis de Corrida…\n"
	.string "Estão bem sujos.\p"
	.string "Você veio de longe?$"

MauvilleCity_BikeShop_Text_GuessYouDontNeedBike:
	.string "Rydel: É mesmo?\p"
	.string "Então acho que você não precisa\n"
	.string "de nenhuma das minhas Bikes.$"

MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne:
	.string "Rydel: Hm, hm… … … … …\p"
	.string "Você está dizendo que veio de\n"
	.string "Littleroot até aqui?\p"
	.string "Minha nossa!\n"
	.string "Isso é longe demais!\p"
	.string "Com uma das minhas Bikes, você\n"
	.string "iria a qualquer lugar sentindo a\l"
	.string "carícia suave do vento!\p"
	.string "Sabe de uma coisa?\n"
	.string "Vou te dar uma Bike!\p"
	.string "Oh, espere um segundo!\p"
	.string "Esqueci de dizer que há dois\n"
	.string "tipos de Bikes!\p"
	.string "São a Mach Bike e\n"
	.string "a Acro Bike!\p"
	.string "A Mach Bike é para ciclistas que\n"
	.string "querem sentir o vento no corpo!\p"
	.string "E a Acro Bike é para quem prefere\n"
	.string "pedaladas técnicas!\p"
	.string "Sou um amor, então pode ficar\n"
	.string "com a que você quiser!\p"
	.string "Qual você vai escolher?$"

MauvilleCity_BikeShop_Text_ChoseMachBike:
	.string "{PLAYER} escolheu a Mach Bike.$"

MauvilleCity_BikeShop_Text_ChoseAcroBike:
	.string "{PLAYER} escolheu a Acro Bike.$"

MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes:
	.string "Rydel: Se quiser trocar de Bike,\n"
	.string "é só vir falar comigo!$"

MauvilleCity_BikeShop_Text_WantToSwitchBikes:
	.string "Rydel: Oh? Estava pensando em\n"
	.string "trocar de Bike?$"

MauvilleCity_BikeShop_Text_IllSwitchBikes:
	.string "Rydel: Certo, sem problema!\n"
	.string "Vou trocar de Bike para você!$"

MauvilleCity_BikeShop_Text_ExchangedMachForAcro:
	.string "{PLAYER} trocou a Mach Bike\n"
	.string "por uma Acro Bike.$"

MauvilleCity_BikeShop_Text_ExchangedAcroForMach:
	.string "{PLAYER} trocou a Acro Bike\n"
	.string "por uma Mach Bike.$"

MauvilleCity_BikeShop_Text_HappyYouLikeIt:
	.string "Rydel: Bom, bom!\n"
	.string "Fico feliz que tenha gostado!$"

MauvilleCity_BikeShop_Text_OhYourBikeIsInPC:
	.string "Oh? O que aconteceu com a Bike\n"
	.string "que eu te dei?\p"
	.string "Ah, entendi, você guardou no PC.\p"
	.string "Bem, tire do armazenamento do PC\n"
	.string "e troco com prazer!\p"
	.string "Que o vento esteja sempre a seu\n"
	.string "favor na aventura!$"

MauvilleCity_BikeShop_Text_HandbooksAreInBack:
	.string "Estou aprendendo sobre Bikes\n"
	.string "enquanto trabalho aqui.\p"
	.string "Se precisar de dicas de como andar\n"
	.string "de Bike, há manuais lá nos\l"
	.string "fundos.$"

MauvilleCity_BikeShop_Text_MachHandbookWhichPage:
	.string "É um manual da Mach Bike.\p"
	.string "Qual página você quer ler?$"

MauvilleCity_BikeShop_Text_HowToRideMachBike:
	.string "A Bike se move na direção do\n"
	.string "+ Control Pad pressionado.\p"
	.string "Ela acelera depois que embala.\p"
	.string "Para parar, solte o + Control Pad.\n"
	.string "A Bike vai desacelerar e parar.\p"
	.string "Quer ler outra página?$"

MauvilleCity_BikeShop_Text_HowToTurnMachBike:
	.string "A Mach Bike é veloz, mas não para\n"
	.string "muito rápido.\p"
	.string "Fica meio difícil fazer uma\n"
	.string "curva.\p"
	.string "Solte o + Control Pad um pouco\n"
	.string "antes da curva e desacelere.\p"
	.string "Quer ler outra página?$"

MauvilleCity_BikeShop_Text_SandySlopes:
	.string "Há pequenas encostas de areia\n"
	.string "pela região de Hoenn.\p"
	.string "A areia solta torna impossível\n"
	.string "subir normalmente.\p"
	.string "Mas com uma Mach Bike, você sobe\n"
	.string "a encosta de areia voando.\p"
	.string "Quer ler outra página?$"

MauvilleCity_BikeShop_Text_AcroHandbookWhichPage:
	.string "É um manual da Acro Bike.\p"
	.string "Qual página você quer ler?$"

MauvilleCity_BikeShop_Text_Wheelies:
	.string "Aperte o Botão B pedalando e a\n"
	.string "roda da frente levanta.\p"
	.string "Você pode andar com a roda da\n"
	.string "frente erguida usando o + Pad.\p"
	.string "Essa técnica se chama wheelie.\p"
	.string "Quer ler outra página?$"

MauvilleCity_BikeShop_Text_BunnyHops:
	.string "Mantendo o Botão B apertado, sua\n"
	.string "Bike pode pular no lugar.\p"
	.string "Essa técnica se chama bunny hop.\p"
	.string "Você também pode pedalar pulando.\p"
	.string "Quer ler outra página?$"

MauvilleCity_BikeShop_Text_Jumps:
	.string "Aperte o Botão B e o + Control\n"
	.string "Pad ao mesmo tempo para pular.\p"
	.string "Aperte o + Control Pad para o lado\n"
	.string "para pular de lado.\p"
	.string "Aperte para trás para a Bike mudar\n"
	.string "de direção durante o pulo.\p"
	.string "Quer ler outra página?$"

