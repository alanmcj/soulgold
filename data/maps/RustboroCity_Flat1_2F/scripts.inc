RustboroCity_Flat1_2F_MapScripts::
	.byte 0

RustboroCity_Flat1_2F_EventScript_WaldasDad::
	lock
	faceplayer
	specialvar VAR_RESULT, TryBufferWaldaPhrase
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_Flat1_2F_EventScript_WaldasDadFirstPhrase
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Flat1_2F_EventScript_WaldasDadNewPhrase

RustboroCity_Flat1_2F_EventScript_GivePhrase::
	special DoWaldaNamingScreen
	waitstate
	goto_if_eq VAR_0x8004, 1, RustboroCity_Flat1_2F_EventScript_CancelGivePhrase
	goto_if_eq VAR_0x8004, 2, RustboroCity_Flat1_2F_EventScript_CancelGiveFirstPhrase
	specialvar VAR_RESULT, TryGetWallpaperWithWaldaPhrase
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Flat1_2F_EventScript_WaldaLikesPhrase
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_Flat1_2F_EventScript_WaldaDoesntLikePhrase
	end

RustboroCity_Flat1_2F_EventScript_WaldasDadFirstPhrase::
	msgbox RustboroCity_Flat1_2F_Text_HelloDoYouKnowFunnyPhrase, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase
	msgbox RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion, MSGBOX_DEFAULT
	goto RustboroCity_Flat1_2F_EventScript_GivePhrase

RustboroCity_Flat1_2F_EventScript_WaldasDadNewPhrase::
	msgbox RustboroCity_Flat1_2F_Text_BeenSayingXDoYouKnowBetterPhrase, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase
	msgbox RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion, MSGBOX_DEFAULT
	goto RustboroCity_Flat1_2F_EventScript_GivePhrase

RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase::
	msgbox RustboroCity_Flat1_2F_Text_OhIsThatRight, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_CancelGivePhrase::
	msgbox RustboroCity_Flat1_2F_Text_OhYouDontKnowAny, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_CancelGiveFirstPhrase::
	msgbox RustboroCity_Flat1_2F_Text_ThinkOfMyOwnPhrase, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll2, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldaLikesPhrase::
	msgbox RustboroCity_Flat1_2F_Text_LetsGiveItATry2, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_OhShesLaughing, MSGBOX_DEFAULT
	applymovement LOCALID_WALDAS_DAD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox RustboroCity_Flat1_2F_Text_ThankYouIllGiveYouWallpaper, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldaDoesntLikePhrase::
	msgbox RustboroCity_Flat1_2F_Text_LetsGiveItATry, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda::
	turnobject LOCALID_WALDAS_DAD, DIR_EAST
	return

RustboroCity_Flat1_2F_EventScript_WaldasMom::
	msgbox RustboroCity_Flat1_2F_Text_ComingUpWithMealsIsHard, MSGBOX_NPC
	end

RustboroCity_Flat1_2F_EventScript_PokeDoll::
	msgbox RustboroCity_Flat1_2F_Text_ItsAPokemonPlushDoll, MSGBOX_SIGN
	end

RustboroCity_Flat1_2F_Text_ComingUpWithMealsIsHard:
	.string "Ai, é tão difícil todo dia…\p"
	.string "O que é difícil?\n"
	.string "Precisa perguntar?\p"
	.string "É tentar decidir o que\n"
	.string "fazer de comida todo dia.\p"
	.string "Não é nada fácil pensar em\n"
	.string "refeições todo dia.$"

RustboroCity_Flat1_2F_Text_HelloDoYouKnowFunnyPhrase:
	.string "Ah, olá!\n"
	.string "Bem-vindo à casa da família Pepper.\p"
	.string "Tenho uma pergunta pra você.\n"
	.string "Você já cuidou de um bebê?\p"
	.string "Veja, sou pai de primeira viagem,\n"
	.string "então criar um filho é novo pra mim.\p"
	.string "E tenho um problema. Minha filha\n"
	.string "Walda não ri o bastante.\p"
	.string "Acho que ela riria pra mim se eu\n"
	.string "contasse algo engraçado.\p"
	.string "Você conhece uma palavra ou frase\n"
	.string "engraçada pra me contar?$"

RustboroCity_Flat1_2F_Text_BeenSayingXDoYouKnowBetterPhrase:
	.string "Ultimamente tenho dito “{STR_VAR_1}”\n"
	.string "para diverti-la.\p"
	.string "Você conhece uma palavra ou frase\n"
	.string "melhor, que possa funcionar?$"

RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion:
	.string "Ah, que maravilha.\n"
	.string "Então vamos ouvir sua sugestão.$"

RustboroCity_Flat1_2F_Text_OhIsThatRight:
	.string "Ah, é mesmo?\p"
	.string "Bem, se tiver uma boa\n"
	.string "sugestão, sou todo ouvidos.$"

RustboroCity_Flat1_2F_Text_LetsGiveItATry2:
	.string "Ah, entendi.\n"
	.string "Bem, vamos tentar, pode ser?$"

RustboroCity_Flat1_2F_Text_OhShesLaughing:
	.string "{STR_VAR_1}.\n"
	.string "{STR_VAR_1}.\p"
	.string "Ah, sim! Ela está rindo!\n"
	.string "Ah, estou tão feliz quanto ela!$"

RustboroCity_Flat1_2F_Text_LetsGiveItATry:
	.string "Ah, entendi.\n"
	.string "Bem, vamos tentar, pode ser?$"

RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll:
	.string "{STR_VAR_1}.\n"
	.string "{STR_VAR_1}.\p"
	.string "Hmmm… Ela não sorriu nada.\n"
	.string "Talvez Walda seja uma criança séria…$"

RustboroCity_Flat1_2F_Text_ThinkOfMyOwnPhrase:
	.string "Ah, então você não sabe boas palavras.\n"
	.string "Melhor eu pensar por conta própria.\p"
	.string "Hmm…\n"
	.string "Que tal “{STR_VAR_1}”?\l"
	.string "Vamos ver se isso funciona.$"

RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll2:
	.string "{STR_VAR_1}.\n"
	.string "{STR_VAR_1}.\p"
	.string "Hmmm… Ela não sorriu nada.\n"
	.string "Talvez Walda seja uma criança séria…$"

RustboroCity_Flat1_2F_Text_OhYouDontKnowAny:
	.string "Ah, então você não sabe boas palavras.\n"
	.string "Acho que vou diverti-la com\l"
	.string "a frase que usei antes.\p"
	.string "De qualquer forma, se tiver uma boa\n"
	.string "sugestão, não hesite em contar, tá?$"

RustboroCity_Flat1_2F_Text_ThankYouIllGiveYouWallpaper:
	.string "Obrigado!\p"
	.string "Graças a você, minha querida Walda\n"
	.string "riu pra mim!\p"
	.string "Na verdade, posso não parecer grande\n"
	.string "coisa, mas sou um dos principais\l"
	.string "pesquisadores da Devon Corporation.\p"
	.string "Então, que tal eu fazer algo em\n"
	.string "troca por você?\p"
	.string "Já sei, vou adicionar novos padrões\n"
	.string "de papel de parede às Boxes do PC\l"
	.string "Pokémon Storage System.\p"
	.string "No menu de padrões de papel de parede,\n"
	.string "selecione “Friends”.\p"
	.string "Isso dará acesso aos novos\n"
	.string "padrões de papel de parede.$"

RustboroCity_Flat1_2F_Text_ItsAPokemonPlushDoll:
	.string "É uma Doll de pelúcia de Pokémon!$"

