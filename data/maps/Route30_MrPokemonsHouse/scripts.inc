

Route30_MrPokemonsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MrPokemonHouse_OnFrame
	.byte 0

MrPokemonHouse_OnFrame::
	map_script_2 VAR_CHERRYGROVE_CITY_STATE, 1, MrPokemonHouse_EventScript_GiveEgg
	.2byte 0

MrPokemonHouse_EventScript_GiveEgg::
	lock
	playse SE_PIN
	applymovement LOCALID_MRPOKEMON, Common_Movement_ExclamationMark	
	delay 60
	turnobject LOCALID_MRPOKEMON, DIR_SOUTH
    createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox MrPokemonHouse_Text_Intro1, MSGBOX_DEFAULT
	closemessage
    removefieldmugshot
	applymovement OBJ_EVENT_ID_PLAYER, MrPokemonHouse_Movement_MeetMrPokemon
	waitmovement 0
    createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox MrPokemonHouse_Text_Intro2, MSGBOX_DEFAULT
    removefieldmugshot
	giveitem ITEM_MYSTERY_EGG

    createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox MrPokemonHouse_Text_Intro3, MSGBOX_DEFAULT
	msgbox MrPokemonHouse_Text_Intro4, MSGBOX_DEFAULT
    removefieldmugshot
	turnobject LOCALID_ROUTE30_OAK, DIR_WEST
    createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox MrPokemonHouse_Text_Intro5, MSGBOX_DEFAULT
	closemessage
    removefieldmugshot
	playbgm MUS_HG_OAK, TRUE
	applymovement LOCALID_ROUTE30_OAK, MrPokemonHouse_Movement_OakToPlayer
	waitmovement 0 
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
    createfieldmugshot MUGSHOT_OAK
	msgbox MrPokemonHouse_Text_OakIntro, MSGBOX_DEFAULT
    removefieldmugshot


	playfanfare MUS_OBTAIN_ITEM
	message MrPokemonHouse_Text_GetDex
	waitfanfare

    createfieldmugshot MUGSHOT_OAK
	msgbox MrPokemonHouse_Text_OakParting MSGBOX_DEFAULT
	closemessage
    removefieldmugshot
	applymovement LOCALID_ROUTE30_OAK, MrPokemonHouse_Movement_OakLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_ROUTE30_OAK
	setflag FLAG_DELIVERED_EGG
	turnobject OBJ_EVENT_ID_PLAYER DIR_NORTH
	fadedefaultbgm
    createfieldmugshot MUGSHOT_GENTLEMAN
	msgbox MrPokemonHouse_Text_Heal, MSGBOX_DEFAULT
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox MrPokemonHouse_Text_DependingOnYou, MSGBOX_DEFAULT
	closemessage
    removefieldmugshot
	applymovement LOCALID_MRPOKEMON, MrPokemonHouse_Movement_MrPokemon_Leave
	waitmovement 0
	removeobject LOCALID_MRPOKEMON
	clearflag FLAG_HIDE_MRPOKEMON
	addobject LOCALID_MRPOKEMON2
	
	setvar VAR_NEWBARKTOWN_LABSTATE, 4
	setflag FLAG_HIDE_SILVER_NEWBARKTOWN
	setflag FLAG_SYS_POKEDEX_GET
	setflag FLAG_DEXNAV_OBTAINED
	clearflag FLAG_HIDE_LAB_POLICEMAN
	setvar VAR_CHERRYGROVE_CITY_STATE, 2
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY
	clearflag FLAG_HIDE_SILVER_CHERRYGROVE
	setflag FLAG_HIDE_GUIDE_GENT_CHERRYGROVE
	clearflag FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE

	release
	end

MrPokemonHouse_EventScript_MrPokemon::
	lock
	faceplayer
	checkitem ITEM_RED_SCALE
	goto_if_eq VAR_RESULT, TRUE, MrPokemonHouse_EventScript_MrPokemon_RedScale
	msgbox MrPokemonHouse_Text_AlwaysNewDiscoveries, MSGBOX_DEFAULT
	closemessage
	release
	end

MrPokemonHouse_EventScript_MrPokemon_RedScale::
	msgbox MrPokemonHouse_Text_GimmeTheScale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, MrPokemonHouse_EventScript_MrPokemon_RedScale_Accepted
	msgbox MrPokemonHouse_Text_Disappointed, MSGBOX_DEFAULT
	closemessage
	release
	end	

MrPokemonHouse_EventScript_MrPokemon_RedScale_Accepted::
	removeitem ITEM_RED_SCALE
	giveitem ITEM_FAIRYTITE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	release
	end


MrPokemonHouse_EventScript_Computer::
	lock
	msgbox MrPokemonHouse_Text_BrokenComputer, MSGBOX_SIGN
	release
	end

MrPokemonHouse_EventScript_Magazine::
	lock
	msgbox MrPokemonHouse_Text_ForeignMagazines, MSGBOX_SIGN
	release
	end

MrPokemonHouse_EventScript_Coins::
	lock
	msgbox MrPokemonHouse_Text_StrangeCoins, MSGBOX_SIGN
	release
	end

MrPokemonHouse_Movement_MeetMrPokemon:
	walk_up
	walk_up
	walk_right
	walk_right
	face_up
	step_end

MrPokemonHouse_Movement_OakToPlayer:
	walk_down
	face_left
	step_end

MrPokemonHouse_Movement_OakLeave:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_in_place_down
	step_end

MrPokemonHouse_Movement_MrPokemon_Leave:
	walk_up
	walk_left
	walk_left
	step_end

MrPokemonHouse_Text_Intro1:
	.string "Olá, olá! Você deve ser\n"
	.string "{PLAYER}.\p"
	.string "Prof. Elm disse que você viria\n"
	.string "visitar.$"

MrPokemonHouse_Text_Intro2:
	.string "Isto é o que quero que o Prof. Elm\n"
	.string "examine.$"

MrPokemonHouse_Text_GotEgg:
	.string "{PLAYER} recebeu Mystery Egg.$"

MrPokemonHouse_Text_Intro3:
	.string "Conheço um casal que administra\n"
	.string "um serviço de creche Pokémon.\p"
	.string "Eles me deram aquele Ovo.\p"
	.string "Fiquei intrigado e enviei uma\n"
	.string "carta ao Prof. Elm.\p"
	.string "Sobre evolução de Pokémon,\n"
	.string "o Prof. Elm é a autoridade.$"


MrPokemonHouse_Text_Intro4:
	.string "Até o Prof. Oak aqui reconhece\n"
	.string "isso.$"

MrPokemonHouse_Text_Intro5:
	.string "Se minha suposição estiver correta,\n"
	.string "o Prof. Elm vai saber disso.$"

MrPokemonHouse_Text_Heal:
	.string "Você está voltando para o Prof. Elm?\p"
	.string "Aqui. Seus Pokémon precisam\n"
	.string "descansar um pouco.$"

MrPokemonHouse_Text_DependingOnYou:
	.string "Estou contando com você!$"

MrPokemonHouse_Text_AlwaysNewDiscoveries:
	.string "A vida é encantadora!\n"
	.string "Sempre há novas descobertas a fazer.$"

MrPokemonHouse_Text_OakIntro:
	.string "Oak: Aha! Então você é {PLAYER}!\p"
	.string "Sou o Oak! Um pesquisador Pokémon.\p"
	.string "Eu estava visitando meu velho amigo\n"
	.string "Sr. Pokémon.\p"
	.string "Soube que você levava uma\n"
	.string "encomenda do Prof. Elm. Esperei aqui.\p"
	.string "Oh! O que é isso? Um Pokémon raro!\p"
	.string "Vamos ver…\n"
	.string "Hm, entendi!\p"
	.string "Entendo por que o Prof. Elm lhe deu\n"
	.string "um Pokémon para esta missão.\p"
	.string "Para pesquisadores como o Prof. Elm e\n"
	.string "eu, os Pokémon são nossos amigos.\p"
	.string "Ele viu que você trataria seus\n"
	.string "Pokémon com amor e carinho.\p"
	.string "…Ah!\p"
	.string "Você parece confiável. Gostaria\n"
	.string "de me ajudar?\p"
	.string "Veja! Esta é a versão mais recente\n"
	.string "da Pokédex.\p"
	.string "Ela registra automaticamente dados\n"
	.string "sobre Pokémon vistos ou capturados.\p"
	.string "É uma enciclopédia de alta tecnologia!\p"
	.string "Ela mostra o habitat, como\n"
	.string "evoluem e quais são seus golpes.$"

MrPokemonHouse_Text_GetDex:
	.string "{PLAYER} recebeu a Pokédex!$"

MrPokemonHouse_Text_OakParting:
	.string "Vá conhecer muitos tipos de Pokémon e\n"
	.string "complete essa Pokédex!\p"
	.string "Mas já fiquei tempo demais.\p"
	.string "Tenho que ir a Goldenrod\n"
	.string "para meu programa de rádio de sempre.\p"
	.string "{PLAYER}, estou contando com você!$"

MrPokemonHouse_Text_GimmeTheScale:
	.string "Hm? Essa Red Scale! O que é isso?\n"
	.string "Um Gyarados vermelho?\p"
	.string "Que raro! Eu, eu quero esse…\p"
	.string "{PLAYER}, você gostaria de\n"
	.string "trocá-lo?\p"
	.string "Posso oferecer esta Mega Stone\n"
	.string "que ganhei do Prof. Oak.$"

MrPokemonHouse_Text_Disappointed:
	.string "Que pena.\n"
	.string "Esse item é muito raro.$"

MrPokemonHouse_Text_ExpShare:
	.string "Também tenho um item especial\n"
	.string "para você.$"

MrPokemonHouse_Text_ForeignMagazines:
	.string "Está cheia de revistas\n"
	.string "estrangeiras.\p"
	.string "Não consigo nem ler os títulos…$"

MrPokemonHouse_Text_BrokenComputer:
	.string "É um computador grande.\n"
	.string "Hmm. Está quebrado.$"

MrPokemonHouse_Text_StrangeCoins:
	.string "Uma pilha de moedas estranhas!\p"
	.string "Talvez sejam de outro\n"
	.string "país…$"

MrPokemonHouse_Text_GotExpShare:
	.string "{PLAYER} recebeu Eviolite!$"
