
Route34_DayCare_MapScripts::
	.byte 0

Route34_DayCare_Bookshelf1::
	msgbox Route34_DayCare_Text_Bookshelf1, MSGBOX_SIGN
	end

Route34_DayCare_Bookshelf2::
	msgbox Route34_DayCare_Text_Bookshelf2, MSGBOX_SIGN
	end

Route34_DayCare_Bookshelf3::
	msgbox Route34_DayCare_Text_Bookshelf3, MSGBOX_SIGN
	end

Route34_DayCare_Bookshelf4::
	msgbox Route34_DayCare_Text_Bookshelf4, MSGBOX_SIGN
	end

Route34_DayCare_Text_Bookshelf1:
	.string "Um dicionário!\p"
	.string "{PLAYER} abriu o dicionário em uma\n"
	.string "página qualquer.\p"
	.string "'Babe' Substantivo, que significa\n"
	.string "bebê ou criancinha.\p"
	.string "{PLAYER} guardou o dicionário.$"

Route34_DayCare_Text_Bookshelf2:
	.string "Um livro sobre Pokémon!\p"
	.string "{PLAYER} folheou o livro.\p"
	.string "Deve ter a palavra Pokémon escrita\n"
	.string "em todas as páginas.\p"
	.string "{PLAYER} guardou o livro.$"

Route34_DayCare_Text_Bookshelf3:
	.string "Um livro de associações de palavras!\p"
	.string "{PLAYER} folheou\n"
	.string "o livro.\p"
	.string "Pichu -> Fofo\l"
	.string "Cleffa -> Fofo\l"
	.string "Igglybuff -> Canto\l"
	.string "Tyrogue -> Fighting\l"
	.string "Smoochum -> Ice\l"
	.string "Elekid -> Electric\l"
	.string "Magby -> Fire\p"
	.string "{PLAYER} guardou o livro.$"

Route34_DayCare_Text_Bookshelf4:
	.string "Um livro sobre as habilidades!\p"
	.string "{PLAYER} folheou\n"
	.string "o livro.\p"
	.string "Pichu -> Static\l"
	.string "Cleffa -> Cute Charm\l"
	.string "Igglybuff -> Cute Charm\l"
	.string "Tyrogue -> Guts\l"
	.string "Smoochum -> Oblivious\l"
	.string "Elekid -> Static\l"
	.string "Magby -> Flame Body\p"
	.string "{PLAYER} guardou o livro.$"

Route34_DayCare_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ODD_EGG, Route34_DayCare_EventScript_ClerkAfter
	msgbox Route34_DayCare_Text_ClerkBefore, MSGBOX_DEFAULT
	msgbox Route34_DayCare_Text_ClerkQuestion, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_INTERVIEW
	setvar VAR_0x8005, 0
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	switch VAR_RESULT
	case 0, Route34_DayCare_EventScript_ClerkRejection
	case 1, Route34_DayCare_EventScript_GivePichu
	case 2, Route34_DayCare_EventScript_GiveCleffa
	case 3, Route34_DayCare_EventScript_GiveIgglybuff
	case 4, Route34_DayCare_EventScript_GiveTyrogue
	case 5, Route34_DayCare_EventScript_GiveSmoochum
	case 6, Route34_DayCare_EventScript_GiveElekid
	case 7, Route34_DayCare_EventScript_GiveMagby
	closemessage
	release
	end

Route34_DayCare_EventScript_GivePichu::
	giveoddegg 1
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_GiveCleffa::
	giveoddegg 2
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_GiveIgglybuff::
	giveoddegg 3
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_GiveTyrogue::
	giveoddegg 4
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_GiveSmoochum::
	giveoddegg 5
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_GiveElekid::
	giveoddegg 6
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_GiveMagby::
	giveoddegg 7
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route34_DayCare_EventScript_ClerkPartyFull
	goto Route34_DayCare_EventScript_Clerk_GaveEgg

Route34_DayCare_EventScript_Clerk_GaveEgg::
	msgbox Route34_DayCare_Text_TakeCare, MSGBOX_DEFAULT
	closemessage
	delay 30
	setflag FLAG_RECEIVED_ODD_EGG
	playfanfare MUS_OBTAIN_ITEM
	message Route34_DayCare_Text_ReceivedOddEgg
	waitfanfare
	closemessage
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Route34_DayCare_EventScript_Clerk_GaveEggToPC
	release
	end

Route34_DayCare_EventScript_Clerk_GaveEggToPC::
	msgbox Route34_DayCare_Text_OddEggSentToPC, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34_DayCare_EventScript_ClerkPartyFull::
	msgbox Route34_DayCare_Text_ClerkNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34_DayCare_EventScript_ClerkRejection::
	msgbox Route34_DayCare_Text_Rejection, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34_DayCare_EventScript_ClerkAfter::
	msgbox Route34_DayCare_Text_ClerkAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34_DayCare_Text_ClerkBefore:
	.string "Sou filho do casal da Creche.\p"
	.string "Um Ovo Estranho foi encontrado com o\n"
	.string "Pokémon de um treinador, mas eles\l"
	.string "não quiseram ficar com ele…\p"
	.string "Eu poderia dar para você… Mas como\n"
	.string "posso saber que vai cuidar bem dele?$"

Route34_DayCare_Text_ClerkNoRoom:
	.string "Parece que você não consegue\n"
	.string "carregar mais um Pokémon de qualquer\l"
	.string "forma.$"

Route34_DayCare_Text_ClerkQuestion:
	.string "Responda uma pergunta para mim. O\n"
	.string "que você acha deste Ovo Estranho?$"

Route34_DayCare_Text_Rejection:
	.string "Hmm, acho que este ovo não é para\n"
	.string "você.\p"
	.string "Seria irresponsabilidade minha\n"
	.string "entregar um Ovo tão precioso a\l"
	.string "alguém que não entende tanto de\n"
	.string "criação de Pokémon!$"

Route34_DayCare_Text_ReceivedOddEgg:
	.string "{PLAYER} recebeu o Ovo Estranho.$"

Route34_DayCare_Text_OddEggSentToPC:
	.string "O Ovo Estranho foi enviado para o\n"
	.string "seu PC.$"

Route34_DayCare_Text_TakeCare:
	.string "Eu sabia que você era o treinador\n"
	.string "certo para o trabalho. Cuide bem\l"
	.string "dele!$"

Route34_DayCare_Text_ClerkAfter:
	.string "Vemos muitos desses ovos por aqui.\p"
	.string "Alguma coisa era diferente naquele,\n"
	.string "no entanto.$"

Route34_DayCare_EventScript_Ditto::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DITTO, CRY_MODE_NORMAL
	msgbox Route34_DayCare_Text_Ditto, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route34_DayCare_Text_Ditto:
	.string "Ditto: Tto!$"

Route34_EventScript_DaycareMan::
	lock
	faceplayer
	special GetDaycareMonNicknames
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route34_EventScript_DaycareEggWaiting
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route34_EventScript_CheckOnOneMon
	goto_if_eq VAR_RESULT, DAYCARE_TWO_MONS, Route34_EventScript_CheckOnTwoMons
	msgbox Route34_Text_SeeWifeIfYoudLikeMeToRaiseMon, MSGBOX_DEFAULT
	release
	end

Route34_EventScript_DaycareEggWaiting::
	msgbox Route34_Text_FoundEgg, MSGBOX_DEFAULT
	call_if_set FLAG_PENDING_DAYCARE_EGG_SHINY, Route34_EventScript_DaycareShinyEgg
	msgbox Route34_Text_DoYouWantEgg, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_EventScript_DaycareAcceptEgg
	msgbox Route34_Text_IWillKeepDoYouWantIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_EventScript_DaycareAcceptEgg
	msgbox Route34_Text_IllKeepIt, MSGBOX_DEFAULT
	clearflag FLAG_PENDING_DAYCARE_EGG
	special RejectEggFromDayCare
	release
	end

Route34_EventScript_DaycareAcceptEgg::
	specialvar VAR_0x8008, GiveEggFromDaycare
	goto_if_ne VAR_0x8008, MON_CANT_GIVE, Route34_EventScript_DaycareReceiveEgg
	msgbox Route34_Text_YouHaveNoRoomForIt, MSGBOX_DEFAULT
	release
	end

Route34_EventScript_DaycareReceiveEgg::
	message Route34_Text_ReceivedEgg
	playfanfare MUS_LEVEL_UP
	waitfanfare
	waitbuttonpress
	msgbox Route34_Text_TakeGoodCareOfIt, MSGBOX_DEFAULT
	call_if_eq VAR_0x8008, MON_GIVEN_TO_PC, Route34_EventScript_DaycareEggSentToPC
	clearflag FLAG_PENDING_DAYCARE_EGG
	release
	end

Route34_EventScript_DaycareShinyEgg::
	msgbox Route34_Text_ShinyEgg, MSGBOX_DEFAULT
	return

Route34_EventScript_CheckMonReceivedMail::
	specialvar VAR_RESULT, CheckDaycareMonReceivedMail
	call_if_eq VAR_RESULT, 1, Route34_EventScript_MonReceivedMail
	return

Route34_EventScript_MonReceivedMail::
	msgbox Route34_Text_FriendlyWithOtherTrainersMon, MSGBOX_DEFAULT
	return

Route34_EventScript_CheckOnOneMon::
	special GetDaycareMonNicknames
	msgbox Route34_Text_YourMonIsDoingFine, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call Route34_EventScript_CheckMonReceivedMail
	release
	end

Route34_EventScript_CheckOnTwoMons::
	special GetDaycareMonNicknames
	msgbox Route34_Text_YourMonsAreDoingFine, MSGBOX_DEFAULT
	special SetDaycareCompatibilityString
	special ShowFieldMessageStringVar4
	waitmessage
	waitbuttonpress
	setvar VAR_0x8004, 0
	call Route34_EventScript_CheckMonReceivedMail
	setvar VAR_0x8004, 1
	call Route34_EventScript_CheckMonReceivedMail
	release
	end

Route34_DayCare_EventScript_DaycareWoman::
	lock
	faceplayer
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route34_DayCare_EventScript_EggWaiting
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route34_DayCare_EventScript_OneMonInDaycare
	goto_if_eq VAR_RESULT, DAYCARE_TWO_MONS, Route34_DayCare_EventScript_TwoMonsInDaycare
	msgbox Route34_DayCare_Text_WouldYouLikeUsToRaiseAMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_GiveMonToRaise
	msgbox Route34_DayCare_Text_FineThenComeAgain, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_GiveMonToRaise::
	specialvar VAR_RESULT, CountPartyNonEggMons
	goto_if_eq VAR_RESULT, 1, Route34_DayCare_EventScript_OnlyOneMon
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_eq VAR_RESULT, 2, Route34_DayCare_EventScript_OnlyTwoAliveMons
	msgbox Route34_DayCare_Text_WhichMonShouldWeRaise, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	special ChooseSendDaycareMon
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, Route34_DayCare_EventScript_ComeAgain
	specialvar VAR_RESULT, CountPartyAliveNonEggMons_IgnoreVar0x8004Slot
	goto_if_eq VAR_RESULT, 0, Route34_DayCare_EventScript_OnlyOneAliveMon
	specialvar VAR_0x8005, GetSelectedMonNicknameAndSpecies
	waitse
	playmoncry VAR_0x8005, CRY_MODE_NORMAL
	msgbox Route34_DayCare_Text_WellRaiseYourMon, MSGBOX_DEFAULT
	waitmoncry
	special StoreSelectedPokemonInDaycare
	callnative UpdateFollowingPokemon
	incrementgamestat GAME_STAT_USED_DAYCARE
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route34_DayCare_EventScript_CanRaiseOneMore
	release
	end

Route34_DayCare_EventScript_ComeAgain::
	msgbox Route34_DayCare_Text_ComeAgain, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_CanRaiseOneMore::
	msgbox Route34_DayCare_Text_WeCanRaiseOneMore, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_GiveMonToRaise
	goto Route34_DayCare_EventScript_ComeAgain
	end

Route34_DayCare_EventScript_OnlyOneMon::
	msgbox Route34_DayCare_Text_YouHaveJustOneMon, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_OnlyOneAliveMon::
	msgbox Route34_DayCare_Text_WhatWillYouBattleWith, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_OnlyTwoAliveMons::
	msgbox Route34_DayCare_Text_YoullBeLeftWithJustOne, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_EggWaiting::
	msgbox Route34_DayCare_Text_HusbandWasLookingForYou, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_YourMonHasGrownXLevels::
	msgbox Route34_DayCare_Text_YourMonHasGrownXLevels, MSGBOX_DEFAULT
	return

Route34_DayCare_EventScript_DisplayLevelsGained::
	specialvar VAR_RESULT, GetNumLevelsGainedFromDaycare
	call_if_ne VAR_RESULT, 0, Route34_DayCare_EventScript_YourMonHasGrownXLevels
	return

Route34_DayCare_EventScript_OneMonInDaycare::
	msgbox Route34_DayCare_Text_GoodToSeeYou, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call Route34_DayCare_EventScript_DisplayLevelsGained
	msgbox Route34_DayCare_Text_WeCanRaiseOneMore, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_GiveMonToRaise
	msgbox Route34_DayCare_Text_TakeYourMonBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_TryRetrieveMon
	goto Route34_DayCare_EventScript_ComeAgain
	end

Route34_DayCare_EventScript_TryRetrieveMon::
	specialvar VAR_RESULT, CalculatePlayerPartyCount
	goto_if_eq VAR_RESULT, PARTY_SIZE, Route34_DayCare_EventScript_NoRoom
	specialvar VAR_RESULT, GetDaycareState
	setvar VAR_0x8004, 0
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route34_DayCare_EventScript_CostPrompt
	special ShowDaycareLevelMenu
	waitstate
	copyvar VAR_0x8004, VAR_RESULT
	goto_if_eq VAR_RESULT, DAYCARE_EXITED_LEVEL_MENU, Route34_DayCare_EventScript_ComeAgain
	goto Route34_DayCare_EventScript_CostPrompt
	end

Route34_DayCare_EventScript_CostPrompt::
	special GetDaycareCost
	msgbox Route34_DayCare_Text_ItWillCostX, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_CheckEnoughMoney
	goto Route34_DayCare_EventScript_ComeAgain
	end

Route34_DayCare_EventScript_CheckEnoughMoney::
	specialvar VAR_RESULT, IsEnoughForCostInVar0x8005
	goto_if_eq VAR_RESULT, 1, Route34_DayCare_EventScript_RetrieveMon
	msgbox Route34_DayCare_Text_NotEnoughMoney, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_EventScript_RetrieveMon::
	@applymovement LOCALID_DAYCARE_LADY, Route34_DayCare_Movement_RetrieveDaycareMon
	@waitmovement 0
	specialvar VAR_RESULT, TakePokemonFromDaycare
	special SubtractMoneyFromVar0x8005
	playse SE_SHOP
	msgbox Route34_DayCare_Text_HeresYourMon, MSGBOX_DEFAULT
	waitse
	playmoncry VAR_RESULT, CRY_MODE_NORMAL
	msgbox Route34_DayCare_Text_TookBackMon, MSGBOX_DEFAULT
	waitmoncry
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route34_DayCare_EventScript_AskRetrieveOtherMon
	goto Route34_DayCare_EventScript_ComeAgain
	end

Route34_DayCare_EventScript_AskRetrieveOtherMon::
	msgbox Route34_DayCare_Text_TakeOtherOneBackToo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_TryRetrieveMon
	goto Route34_DayCare_EventScript_ComeAgain
	end

Route34_DayCare_EventScript_NoRoom::
	msgbox Route34_DayCare_Text_YourTeamIsFull, MSGBOX_DEFAULT
	release
	end

Route34_DayCare_Movement_RetrieveDaycareMon:
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	face_up
	walk_slow_up
	set_invisible
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	set_visible
	walk_slow_down
	step_end

@ Unused. Possibly a commented script, or a typo end added to the above Movement script
Route34_DayCare_EventScript_UnusedEnd::
	end

Route34_DayCare_EventScript_TwoMonsInDaycare::
	msgbox Route34_DayCare_Text_GoodToSeeYou, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call Route34_DayCare_EventScript_DisplayLevelsGained
	setvar VAR_0x8004, 1
	call Route34_DayCare_EventScript_DisplayLevelsGained
	msgbox Route34_DayCare_Text_TakeYourMonBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route34_DayCare_EventScript_TryRetrieveMon
	msgbox Route34_DayCare_Text_ComeAgain, MSGBOX_DEFAULT
	release
	end

Route34_Text_SeeWifeIfYoudLikeMeToRaiseMon:
	.string "Sou o homem da Creche.\p"
	.string "Ajudo a cuidar dos preciosos Pokémon\n"
	.string "dos treinadores.\p"
	.string "Se quiser que eu crie seu Pokémon,\n"
	.string "fale com minha esposa.$"

Route34_Text_FoundEgg:
	.string "Ah, é você!\p"
	.string "Estávamos criando seu Pokémon, e,\n"
	.string "nossa, que surpresa tivemos!\p"
	.string "Seu Pokémon tinha um Ovo!\p"
	.string "Não sabemos como ele apareceu, mas o\n"
	.string "seu Pokémon é que tinha.$"

Route34_Text_DoYouWantEgg:
	.string "Você quer, não é?$"

Route34_Text_YourMonIsDoingFine:
	.string "Ah, é você! Que bom ver você. Seu\n"
	.string "{STR_VAR_1} está bem.$"

Route34_Text_IllKeepIt:
	.string "Bem, então eu vou ficar com ele.\n"
	.string "Obrigado!$"

Route34_Text_YouHaveNoRoomForIt:
	.string "Você não tem espaço para ele… Volte\n"
	.string "quando tiver liberado espaço.$"

Route34_Text_ReceivedEgg:
	.string "{PLAYER} recebeu o Ovo do homem da\n"
	.string "Creche.$"

Route34_Text_TakeGoodCareOfIt:
	.string "Cuide bem dele.$"

Route34_Text_ShinyEgg:
	.string "Este Ovo parece bem diferente dos\n"
	.string "que vemos normalmente!$"

Route34_Text_FriendlyWithOtherTrainersMon:
	.string "A propósito, sobre o seu\n"
	.string "{STR_VAR_1}, parecia ser amigável\l"
	.string "com o {STR_VAR_3} de {STR_VAR_2}.\p"
	.string "Acho que até vi ele recebendo uma\n"
	.string "Carta.$"

@ Unused
Route34_Text_SeeWifeIfYouWantToPickUpMon:
	.string "Se quiser pegar seu Pokémon, fale\n"
	.string "com minha esposa.$"

Route34_Text_YourMonsAreDoingFine:
	.string "Ah, é você! Seu {STR_VAR_1} e\n"
	.string "{STR_VAR_2} estão bem.$"

Route34_Text_IWillKeepDoYouWantIt:
	.string "Eu realmente vou ficar com ele. Você\n"
	.string "quer isso, não é?$"

Route34_DayCare_Text_WouldYouLikeUsToRaiseAMon:
	.string "Sou a esposa do homem da Creche.\p"
	.string "Podemos criar Pokémon para você.\p"
	.string "Quer que criemos um?$"

Route34_DayCare_Text_WhichMonShouldWeRaise:
	.string "Qual Pokémon devemos criar para\n"
	.string "você?$"

Route34_DayCare_Text_WellRaiseYourMon:
	.string "Certo, vamos criar seu {STR_VAR_1}\n"
	.string "por um tempo.\p"
	.string "Volte para pegá-lo depois.$"

Route34_DayCare_Text_WeCanRaiseOneMore:
	.string "Podemos criar dois dos seus Pokémon.\n"
	.string "Quer que criemos mais um?$"

Route34_DayCare_Text_HusbandWasLookingForYou:
	.string "Meu marido estava procurando por\n"
	.string "você.$"

Route34_DayCare_Text_FineThenComeAgain:
	.string "Ah, tudo bem, então. Volte outra\n"
	.string "hora.$"

Route34_DayCare_Text_NotEnoughMoney:
	.string "Você não tem dinheiro suficiente…$"

Route34_DayCare_Text_TakeOtherOneBackToo:
	.string "Vai levar o outro também?$"

Route34_DayCare_Text_ComeAgain:
	.string "Certo. Volte outra hora.$"

Route34_DayCare_Text_GoodToSeeYou:
	.string "Ah, é você! Que bom ver você. Seus\n"
	.string "Pokémon só podem estar bem!$"

Route34_DayCare_Text_YourMonHasGrownXLevels:
	.string "Pelo nível, seu {STR_VAR_1} cresceu\n"
	.string "{STR_VAR_2} níveis.$"

Route34_DayCare_Text_YourTeamIsFull:
	.string "Sua equipe de Pokémon está cheia.\n"
	.string "Libere espaço e volte para me ver.$"

@ Unused
Route34_DayCare_Text_TakeBackWhichMon:
	.string "Qual Pokémon você vai levar de\n"
	.string "volta?$"

Route34_DayCare_Text_ItWillCostX:
	.string "Se quiser seu {STR_VAR_1} de volta,\n"
	.string "vai custar ¥{STR_VAR_2}.$"

Route34_DayCare_Text_HeresYourMon:
	.string "Perfeito! Aqui está seu Pokémon.$"

Route34_DayCare_Text_TookBackMon:
	.string "{PLAYER} pegou o {STR_VAR_1} de\n"
	.string "volta com a esposa do homem da\l"
	.string "Creche.$"

Route34_DayCare_Text_YouHaveJustOneMon:
	.string "Oh? Mas você tem só um Pokémon.\p"
	.string "Volte outra hora.$"

Route34_DayCare_Text_TakeYourMonBack:
	.string "Vai levar seu Pokémon de volta?$"

Route34_DayCare_Text_WhatWillYouBattleWith:
	.string "Se você me deixar esse Pokémon, com\n"
	.string "o que vai batalhar?\p"
	.string "Volte outra hora.$"

Route34_DayCare_Text_YoullBeLeftWithJustOne:
	.string "Hã? Calma, calma.\p"
	.string "Se deixar esse Pokémon comigo, vai\n"
	.string "ficar com apenas um.\p"
	.string "Acho que é melhor pegar mais alguns\n"
	.string "antes, não acha?$"

daycareDestinyKnotGift::
	lock
	faceplayer
	goto_if_set FLAG_DESTINYKNOT_GIFT, daycareDestinyKnotGift_2
	msgbox daycareDestinyKnotGift_Text_1
	giveitem ITEM_DESTINY_KNOT
	setflag FLAG_DESTINYKNOT_GIFT
	msgbox daycareDestinyKnotGift_Text_0
	waitmessage
	release
	end

daycareDestinyKnotGift_2:
	msgbox daycareDestinyKnotGift_Text_0
	release
	end


Route34_EventScript_DaycareEggSentToPC::
	msgbox Route34_EventScript_DaycareEggSentToPC_Text_0
	return


daycareDestinyKnotGift_Text_0:
	.string "O Nó do Destino permite que os\n"
	.string "Pokémon herdem 5 valores inatos dos\l"
	.string "pais.$"

daycareDestinyKnotGift_Text_1:
	.string "Ei! Já tentou deixar seu Pokémon na\n"
	.string "Creche? Às vezes o casal da Creche\l"
	.string "pode encontrar um ovo.\p"
	.string "Se você planeja criar muitos ovos,\n"
	.string "isto pode ser útil.$"

Route34_EventScript_DaycareEggSentToPC_Text_0:
	.string "Sua equipe estava cheia, então o Ovo\n"
	.string "foi enviado para o seu PC.$"
