
GoldenrodCity_RadioTower_1F_MapScripts::
	.byte 0

RadioTower1F_EventScript_Grunt::
	lock
	faceplayer
	msgbox RadioTower1F_Text_GruntM3Seen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_2,  RadioTower1F_Text_GruntM3Beaten
	msgbox RadioTower1F_Text_GruntM3After, MSGBOX_AUTOCLOSE
	turnobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT, DIR_EAST
	applymovement LOCALID_GOLDENROD_RADIOTOWER_GRUNT, RadioTower1F_Movement_Rocket
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT
	setflag FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1
	release
	end

RadioTower1F_Movement_Rocket::
	walk_in_place_right
	step_end

RadioTower1F_EventScript_Lass::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Youngster::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Whitney::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Whitney1, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_SOUTH
	release
	end

RadioTower1F_Text_Whitney1::
	.string "Whitney: Oi!\p"
	.string "Meu nome é Whitney!\p"
	.string "Fiquei sabendo do Quiz da Rádio e do\n"
	.string "prêmio especial, então vim aqui para\l"
	.string "participar...\p"
	.string "Mas este Quiz é tão difícil!$"

RadioTower1F_Text_Whitney2::
	.string "Whitney: Uau, você conseguiu!\p"
	.string "Achei que a resposta da terceira\n"
	.string "pergunta fosse certamente Apricorn!\l"
	.string "Opa!\p"
	.string "Hora de voltar ao Ginásio!$"

RadioTower1F_EventScript_Reception::
	lock
	faceplayer
	msgbox RadioTower1F_Text_ReceptionistWelcome, MSGBOX_DEFAULT
	checkitem ITEM_RADIO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ExchangeLegacyRadio
	goto_if_unset FLAG_ENABLE_RADIO, RadioTower1F_EventScript_ReceptionOfferQuiz
	goto RadioTowerReceiptionist
	closemessage
	release
	end

RadioTower1F_EventScript_ExchangeLegacyRadio::
	checkitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ExchangeLegacyRadioForBigNugget
	msgbox RadioTower1F_Text_ExchangeLegacyRadioForVsSeeker, MSGBOX_DEFAULT
	removeitem ITEM_RADIO
	giveitem ITEM_VS_SEEKER
	special MigrateLegacyRadioShortcut
	setflag FLAG_ENABLE_RADIO
	msgbox RadioTower1F_Text_LegacyExchangeComplete, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ExchangeLegacyRadioForBigNugget::
	checkitemspace ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_LegacyExchangeNoRoom
	msgbox RadioTower1F_Text_ExchangeLegacyRadioForBigNugget, MSGBOX_DEFAULT
	removeitem ITEM_RADIO
	giveitem ITEM_BIG_NUGGET
	special MigrateLegacyRadioShortcut
	setflag FLAG_ENABLE_RADIO
	msgbox RadioTower1F_Text_LegacyExchangeComplete, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_LegacyExchangeNoRoom::
	msgbox RadioTower1F_Text_LegacyExchangeNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionOfferQuiz::
	msgbox RadioTower1F_Text_RadioCardWomanOfferQuiz, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz1
	msgbox RadioTower1F_Text_DeclineQuiz, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz1::
	msgbox RadioTower1F_Text_QuizQuestion1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz2
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz2::
	msgbox RadioTower1F_Text_QuizQuestion2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionQuiz3
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz3::
	msgbox RadioTower1F_Text_QuizQuestion3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionQuiz4
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz4::
	msgbox RadioTower1F_Text_QuizQuestion4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz5
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz5::
	msgbox RadioTower1F_Text_QuizQuestion5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionGivePrize
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionGivePrize::
	msgbox RadioTower1F_Text_QuizWin, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_QuizPrizeNoRoom
	closemessage
	playse SE_PIN
	applymovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_EAST
	delay 20
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	createfieldmugshot MUGSHOT_WHITNEY
	msgbox RadioTower1F_Text_Whitney2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY
	setflag FLAG_ENABLE_RADIO
	setflag FLAG_HIDE_GOLDENROD_BEAUTY
	setvar VAR_GOLDENROD_CITY_STATE, 2
	release
	end

RadioTower1F_EventScript_QuizPrizeNoRoom::
	msgbox RadioTower1F_Text_QuizPrizeNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave:
	face_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_down
	step_end

GoldenrodCity_RadioTower_1F_EventScript_Sign::
	lock
	msgbox RadioTower1F_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

RadioTower1F_Text_ReceptionistWelcome:
    .string "Bem-vindo!$"

RadioTower1F_Text_ReceptionistNoTours:
    .string "Sinto muito, mas não estamos\n"
    .string "oferecendo visitas guiadas hoje.$"

RadioTower1F_Text_ExchangeLegacyRadioForVsSeeker:
    .string "Oh! Você ainda tem um dos nossos\n"
    .string "antigos Rádios independentes.\p"
    .string "A recepção de rádio agora está\n"
    .string "embutida em todo Pokégear, então\l"
    .string "vamos trocá-lo por um Vs. Seeker.$"

RadioTower1F_Text_ExchangeLegacyRadioForBigNugget:
    .string "Oh! Você ainda tem um dos nossos\n"
    .string "antigos Rádios independentes.\p"
    .string "Você já tem o substituto, então\n"
    .string "aceite uma Pepita Grande.$"

RadioTower1F_Text_LegacyExchangeComplete:
    .string "Obrigado por devolver o modelo\n"
    .string "antigo. Aproveite nossas\l"
    .string "transmissões!$"

RadioTower1F_Text_LegacyExchangeNoRoom:
    .string "Eu gostaria de trocar aquele Rádio\n"
    .string "antigo, mas a Bolsa de Itens está\l"
    .string "cheia.\p"
    .string "Libere espaço e fale comigo de novo.$"

RadioTower1F_Text_RadioCardWomanOfferQuiz:
    .string "Temos uma campanha de quiz especial\n"
    .string "agora.\p"
    .string "Acerte cinco perguntas para ganhar\n"
    .string "um Vs. Seeker.\p"
    .string "Ele permite desafiar treinadores das\n"
    .string "rotas de novo depois de recarregado\l"
    .string "andando.\p"
    .string "Quer participar do quiz?$"

RadioTower1F_Text_QuizQuestion1:
    .string "Pergunta 1:\p"
    .string "Existe algum Pokémon que aparece só\n"
    .string "de dia?$"

RadioTower1F_Text_QuizQuestion2:
    .string "Correto! Pergunta 2:\p"
    .string "Esta afirmação está correta?\p"
    .string "Você não pode comprar Bagas numa\n"
    .string "Pokemart.$"

RadioTower1F_Text_QuizQuestion3:
    .string "Acertou em cheio! Pergunta 3:\p"
    .string "Kurt, o criador das Poké Balls, usa\n"
    .string "apricorns como ingredientes?$"

RadioTower1F_Text_QuizQuestion4:
    .string "Até agora, tudo certo! Pergunta 4:\p"
    .string "Falkner é o líder de Ginásio de\n"
    .string "Violet que usa Pokémon voadores?$"

RadioTower1F_Text_QuizQuestion5:
    .string "Uau! Certo de novo! Aqui vai a\n"
    .string "última pergunta:\p"
    .string "Os caça-níqueis do Game Corner de\n"
    .string "Goldenrod têm Charmander nos rolos?$"

RadioTower1F_Text_QuizWin:
    .string "Bingo! Você acertou! Parabéns!\p"
    .string "Aqui está seu prêmio, um Vs. Seeker!$"

RadioTower1F_Text_TuneIn:
    .string "O Rádio já está embutido no seu\n"
    .string "Pokégear.\p"
    .string "A Senha da Buena vai ao ar todos os\n"
    .string "dias, das 18h à meia-noite!$"

RadioTower1F_Text_QuizPrizeNoRoom:
    .string "Oh, sua Bolsa de Itens-Chave está\n"
    .string "cheia.\p"
    .string "Libere espaço, depois faça o quiz de\n"
    .string "novo para receber seu prêmio.$"

RadioTower1F_Text_WrongAnswer:
    .string "Ah, querido. Sinto muito, mas você\n"
    .string "errou.\p"
    .string "Tente de novo!$"

RadioTower1F_Text_DeclineQuiz:
    .string "Ah. Entendo. Fale comigo se mudar de\n"
    .string "ideia.$"

RadioTower1F_Text_Lass:
    .string "O Ben é um DJ fabuloso.\p"
    .string "A voz doce dele me faz derreter!$"

RadioTower1F_Text_Youngster:
    .string "Eu amo a Mary, do Pokémon Talk.\p"
    .string "Só conheço a voz dela, porém.$"

RadioTower1F_Text_GruntM3Seen:
    .string "Finalmente tomamos a Torre de Rádio!\p"
    .string "Agora todo mundo vai sentir o\n"
    .string "verdadeiro terror da Team Rocket!\p"
    .string "Vamos mostrar o quanto somos\n"
    .string "assustadores!$"

RadioTower1F_Text_GruntM3Beaten:
    .string "Forte demais! Me desculpe, chefe…$"

RadioTower1F_Text_GruntM3After:
    .string "Você é forte demais.\p"
    .string "Nosso plano pode ser arruinado.\n"
    .string "Preciso avisar os outros…$"

RadioTower1F_Text_Directory:
    .string "1F Recepção 2F Vendas\p"
    .string "3F Pessoal 4F Produção\p"
    .string "5F Sala do Diretor$"


GoldenrodCity_RadioTower_1F_EventScript_LotteryClerk::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow
	msgbox GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain
	setflag FLAG_DAILY_PICKED_LOTO_TICKET
	message GoldenrodCity_RadioTower_1F_Text_PleasePickTicket
	waitmessage
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait, MSGBOX_DEFAULT
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PC_ON
	@special DoLotteryCornerComputerEffect
	special PickLotteryCornerTicket
	delay 220
	@special EndLotteryCornerComputerEffect
	delay 10
	applymovement 4, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_0x8004, 0, GoldenrodCity_RadioTower_1F_EventScript_NoMatch
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon
	call_if_eq VAR_0x8006, 1, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon
	bufferitemname STR_VAR_1, VAR_0x8005
	call_if_eq VAR_0x8004, 1, GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch
	call_if_eq VAR_0x8004, 2, GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch
	call_if_eq VAR_0x8004, 3, GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch
	call_if_eq VAR_0x8004, 4, GoldenrodCity_RadioTower_1F_EventScript_FullMatch
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom
	special TryPutLotteryWinnerReportOnAir
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow::
	msgbox GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_NoMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FullMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	goto GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	end

GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoRoomForThis, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier::
	msgbox GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket:
	.string "Este é o Canto da Loteria Pokémon.\p"
	.string "Se o número do Bilhete Loto\n"
	.string "coincidir com o número de ID de\l"
	.string "algum dos seus Pokémon, você ganha\n"
	.string "um presente fabuloso.\p"
	.string "Quer sortear um Bilhete Loto\n"
	.string "Pokémon?$"

GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow:
	.string "Volte amanhã, por favor.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain:
	.string "Volte sempre, por favor.$"

GoldenrodCity_RadioTower_1F_Text_PleasePickTicket:
	.string "Escolha um Bilhete Loto.\n"
	.string "…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}$"

GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait:
	.string "O número do Bilhete Loto é\n"
	.string "{STR_VAR_1}.\p"
	.string "Preciso verificar este número para\n"
	.string "ver se ele coincide com algum número\l"
	.string "de ID dos seus Pokémon. Aguarde.$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon:
	.string "Parabéns!\p"
	.string "O número de ID do seu {STR_VAR_1} da\n"
	.string "equipe coincide com o número do seu\l"
	.string "Bilhete Loto!$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon:
	.string "Parabéns!\p"
	.string "O número de ID do seu {STR_VAR_1}\n"
	.string "guardado no PC coincide com o número\l"
	.string "do seu Bilhete Loto!$"

GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched:
	.string "Sinto muito. Nenhum dos números\n"
	.string "coincidiu.$"

GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched:
	.string "Dois algarismos coincidiram, então\n"
	.string "você ganha o terceiro prêmio! Você\l"
	.string "ganhou {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched:
	.string "Três algarismos coincidiram, então\n"
	.string "você ganha o segundo prêmio! Você\l"
	.string "ganhou {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched:
	.string "Quatro algarismos coincidiram, então\n"
	.string "você ganha o primeiro prêmio! Você\l"
	.string "ganhou {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched:
	.string "Ah, meu Deus, todos os cinco\n"
	.string "algarismos coincidiram!\p"
	.string "Você ganhou o prêmio máximo! Você\n"
	.string "ganhou {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_NoRoomForThis:
	.string "Oh? Parece que você não tem espaço\n"
	.string "para isto.\p"
	.string "Libere espaço na sua Bolsa e me\n"
	.string "avise.$"

GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding:
	.string "{PLAYER}? Sim, eu estava esperando\n"
	.string "por você.\p"
	.string "Este é o prêmio que guardamos para\n"
	.string "você.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2:
	.string "Volte sempre, por favor.$"

RadioTowerReceiptionist::
	compare VAR_GOLDENROD_CITY_STATE, 6
	goto_if_ge RadioTowerReceiptionist_4
RadioTowerReceiptionist_3:
	msgbox RadioTowerReceiptionist_Text_1
RadioTowerReceiptionist_1:
	release
	end

RadioTowerReceiptionist_2:
	msgbox RadioTowerReceiptionist_Text_0
	goto RadioTowerReceiptionist_1

RadioTowerReceiptionist_4:
	compare VAR_GOLDENROD_CITY_STATE, 10
	goto_if_lt RadioTowerReceiptionist_2
	goto RadioTowerReceiptionist_3


RadioTowerReceiptionist_Text_0:
	.string "Espera, não! Socorro! Cadê a\n"
	.string "polícia?$"

RadioTowerReceiptionist_Text_1:
	.string "Sinto muito, mas não estamos\n"
	.string "oferecendo visitas guiadas hoje.$"
