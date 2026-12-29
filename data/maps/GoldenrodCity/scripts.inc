

GoldenrodCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, GoldenrodCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Goldenrod_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_OnLoad
	.byte 0

GoldenrodCity_OnLoad::
	setrespawn HEAL_LOCATION_GOLDENROD_CITY
	end

GoldenrodCity_EventScript_Trigger:: @flagheap
	call_if_unset FLAG_SHOWN_ELM_TOGEPI, GoldenrodCity_Elm_Togepi_Call
	setflag FLAG_VISITED_GOLDENROD_CITY
	setflag FLAG_HIDE_GOLDENROD_ROCKETS
	setflag FLAG_HIDE_GOLDENROD_BILL
	setflag FLAG_HIDE_GOLDENROD_UNDERGROUND_KIMONO
	setflag FLAG_HIDE_GOLDENROD_UNDERGROUND_SILVER
	setflag FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	setflag FLAG_HIDE_RADIOTOWER_OAK
	
	clearflag FLAG_HIDE_GOLDENROD_BEAUTY
	clearflag FLAG_HIDE_GOLDENROD_ROCKET_SCOUT
	clearflag FLAG_HIDE_GOLDENROD_NPCS
	clearflag FLAG_HIDE_RADIOF5DUDE
	clearflag FLAG_GOT_RETURN
	clearflag FLAG_GOT_FRUSTRATION
	clearflag FLAG_RECEIVED_BIKE
	clearflag FLAG_RECEIVED_SQUIRTBOTTLE
	clearflag FLAG_GOT_BILL_GIFTMON
	clearflag FLAG_SYS_PC_BILL
	clearflag FLAG_RETURNED_MACHINE_PART
	clearflag FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR
	clearflag FLAG_GOLDENROD_MACHOKE_1
	clearflag FLAG_GOLDENROD_MACHOKE_2
	clearflag FLAG_GOLDENROD_MACHOKE_3
	clearflag FLAG_COMPLETED_SWITCHES
	clearflag FLAG_ENABLE_RADIO
	clearflag FLAG_KANTO_RADIO_GOT
	clearflag FLAG_GOLDENROD_NPC_TRADE_COMPLETED
	clearflag FLAG_GOT_SKILL_SWAP
	clearflag FLAG_HIDE_RADIOTOWER_GATE
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	clearflag FLAG_GOT_MARY_BRIGHT_POWDER
	clearflag FLAG_GOT_QUICK_CLAW
	clearflag FLAG_GOT_MAGNET

	setvar VAR_BUG_CONTEST_STATE, 0
	setvar VAR_KENYA, 0
	setvar VAR_LUGIA_OR_HOOH, 0
	setvar VAR_TRAIN, 0
	setvar VAR_ELEVATOR, 0
	setvar VAR_GOLDENROD_CITY_STATE, 1
	release
	end

GoldenrodCity_Elm_Togepi_Call::
	lock
	pokenavcall GoldenrodCity_Text_ElmCall
	waitmessage
	delay 30
	release
	return

GoldenrodCity_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Youngster::
	msgbox GoldenrodCity_Text_Youngster1, MSGBOX_NPC
	end

GoldenrodCity_EventScript_Youngster2::
	msgbox GoldenrodCity_Text_Youngster2, MSGBOX_NPC
	end

GoldenrodCity_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_GOLDENROD_ROCKET_SCOUT, GoldenrodCity_EventScript_CooltrainerFCleared
	msgbox GoldenrodCity_Text_CooltrainerF1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_CooltrainerFCleared::
	msgbox GoldenrodCity_Text_CooltrainerF1_Cleared, MSGBOX_NPC
	end

GoldenrodCity_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_NameRaterSign::
	msgbox GoldenrodCity_Text_NameRaterSign, MSGBOX_SIGN
	end

GoldenrodCity_EventScript_RocketScout::
	lock
	msgbox GoldenrodCity_Text_RocketScout1, MSGBOX_DEFAULT
	closemessage
	PLAYSE SE_PIN
	applymovement LOCALID_GOLDENROD_ROCKET_SCOUT, Common_Movement_ExclamationMark
	delay 20
	faceplayer
	msgbox GoldenrodCity_Text_RocketScout2, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_ROCKET_SCOUT, DIR_NORTH
	release
	end

GoldenrodCity_EventScript_Rocket1::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket2::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket3::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket3, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket4::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket4, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket5::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket5, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Rocket6::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Rocket6, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Woman::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_DAY_POKEMON, GoldenrodCity_EventScript_Hiker2
	msgbox GoldenrodCity_Text_HikerDay, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Hiker2::
	msgbox GoldenrodCity_Text_HikerNight, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_EventScript_Snubbull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AUDINO, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_Snubbull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_EventScript_Mime::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_MrMime, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_EventScript_SignUnderground::
	lock
	msgbox GoldenrodCity_Text_UndergroundSouthSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignDept::
	lock
	msgbox GoldenrodCity_Text_DeptStoreSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignBike::
	lock
	msgbox GoldenrodCity_Text_BikeShopSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignTrain::
	lock
	msgbox GoldenrodCity_Text_StationSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignGym::
	lock
	msgbox GoldenrodCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignFlower::
	lock
	msgbox GoldenrodCity_Text_FlowerShopSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignRadio::
	lock
	msgbox GoldenrodCity_Text_RadioTowerSign, MSGBOX_SIGN
	closemessage
	release
	end
GoldenrodCity_EventScript_SignGameCorner::
	lock
	msgbox GoldenrodCity_Text_GameCornerSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_EventScript_Beauty::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Beauty, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Beauty:
	.string "Este é o Ginásio de Goldenrod!\p"
	.string "Nossa líder Whitney não está\n"
	.string "aqui agora. Ela deve estar na\l"
	.string "Radio Tower.$"

GoldenrodCity_Text_Woman:
	.string "Eu treinava no Ginásio da Whitney,\n"
	.string "mas o choro dela me dava\l"
	.string "dor de cabeça.$"

GoldenrodCity_Text_HikerDay:
	.string "Quando entrei no Game Corner\n"
	.string "era noite… Quanto tempo eu\l"
	.string "fiquei lá?!$"

GoldenrodCity_Text_HikerNight:
	.string "Quando entrei no Game Corner\n"
	.string "era dia… Quanto tempo eu\l"
	.string "fiquei lá?!$"

GoldenrodCity_Text_Snubbull:
	.string "Audino: Audiiinii!$"

GoldenrodCity_Text_MrMime:
	.string "............................$"

GoldenrodCity_Text_ElmCall:
	.string "Elm: Olá, {PLAYER}?\n"
	.string "O ovo já chocou?\p"
	.string "Quando chocar, não esqueça de\n"
	.string "trazer ao laboratório! Preciso\l"
	.string "ver o Pokémon!$"

GoldenrodCity_Text_PokefanM:
	.string "Construíram a nova Radio Tower\n"
	.string "no lugar da antiga, toda velha.$"

GoldenrodCity_Text_Youngster1:
	.string "Sei que há uma Bike Shop nova,\n"
	.string "mas não acho de jeito nenhum.$"

GoldenrodCity_Text_CooltrainerF1:
	.string "Aquele homem de preto está\n"
	.string "vestido de Team Rocket?\p"
	.string "Que bobagem!$"

GoldenrodCity_Text_CooltrainerF1_Cleared:
	.string "Aquele homem de preto era mesmo\n"
	.string "da Team Rocket? Não acredito!$"

GoldenrodCity_Text_CooltrainerF2:
	.string "A Radio Tower de Goldenrod City\n"
	.string "é um marco da cidade.\p"
	.string "Estão fazendo uma campanha.\p"
	.string "Dão um Radio novinho de graça\n"
	.string "se você passar no quiz deles.$"

GoldenrodCity_Text_CooltrainerF2_GotCard:
	.string "Ah, seu Pokégear já funciona\n"
	.string "como rádio!$"

GoldenrodCity_Text_Youngster2:
	.string "E-he-he-he…\p"
	.string "Levei bronca por brincar no\n"
	.string "subsolo do Dept.Store.$"

GoldenrodCity_Text_Lass:
	.string "O homem lá dentro avalia o\n"
	.string "apelido dos Pokémon.\p"
	.string "Ele até pode renomeá-los.$"

GoldenrodCity_Text_Gramps:
	.string "Ufa! Esta cidade é tão grande\n"
	.string "que não acho nada de jeito.$"

GoldenrodCity_Text_RocketScout1:
	.string "Então esta é a Radio Tower…$"

GoldenrodCity_Text_RocketScout2:
	.string "O que você quer, pestinha?\n"
	.string "Cai fora daqui!$"

GoldenrodCity_Text_Rocket1:
	.string "Saia do caminho!\n"
	.string "Dá o fora, moleque!$"

GoldenrodCity_Text_Rocket2:
	.string "Tomar a Radio Tower…\p"
	.string "O quê? Não é da sua conta!$"

GoldenrodCity_Text_Rocket3:
	.string "Pokémon? São só ferramentas\n"
	.string "que usamos para lucrar!$"

GoldenrodCity_Text_Rocket4:
	.string "Nosso sonho logo será real…\p"
	.string "Foi uma luta longa e difícil…$"

GoldenrodCity_Text_Rocket5:
	.string "Ei, pirralho! Você não devia\n"
	.string "estar aqui! Cai fora!$"

GoldenrodCity_Text_Rocket6:
	.string "Venha provar o terror da\n"
	.string "Team Rocket!$"

GoldenrodCity_Text_StationSign:
	.string "Estação de Goldenrod City$"

GoldenrodCity_Text_RadioTowerSign:
	.string "Radio Tower de Goldenrod City$"

GoldenrodCity_Text_DeptStoreSign:
	.string "Tudo em Artigos Pokémon!\p"
	.string "Dept.Store de Goldenrod City$"

GoldenrodCity_Text_GymSign:
	.string "Ginásio Pokémon de Goldenrod City\n"
	.string "Líder: Whitney\p"
	.string "A Garota Incrivelmente Bonita!$"

GoldenrodCity_Text_CitySign:
	.string "Goldenrod City\p"
	.string "A Cidade Festiva do Charme Opulento$"

GoldenrodCity_Text_BikeShopSign:
	.string "O Mundo é uma Ciclovia!\n"
	.string "Bike Shop$"

GoldenrodCity_Text_GameCornerSign:
	.string "Seu Quintal de Diversão!\p"
	.string "Game Corner de Goldenrod City$"

GoldenrodCity_Text_NameRaterSign:
	.string "Avaliador de Nomes\p"
	.string "Avalie o Apelido dos seus Pokémon$"

GoldenrodCity_Text_UndergroundNorthSign:
	.string "Entrada do Subsolo$"

GoldenrodCity_Text_UndergroundSouthSign:
	.string "Entrada do Subsolo$"


GoldenrodCity_Text_FlowerShopSign:
	.string "Floricultura Florida e Bela$"

GoldenrodCity_Text_MoveTutorAsk:
	.string "Posso ensinar golpes incríveis\n"
	.string "aos seus Pokémon!\p"
	.string "Quer que eu ensine um?$"

GoldenrodCity_Text_MoveTutorCost:
	.string "Vai custar 1000 fichas.\n"
	.string "Pode ser?$"

GoldenrodCity_Text_MoveTutorDecline:
	.string "Ah… Mas esses golpes são ótimos!$"

GoldenrodCity_Text_MoveTutorWhich:
	.string "Wahahah! Você não vai se arrepender!\p"
	.string "Qual golpe devo ensinar?$"

GoldenrodCity_Text_MoveTutorNoCash:
	.string "Que pena. Vou precisar pegar\n"
	.string "um dinheiro em casa…$"

GoldenrodCity_Text_MoveTutorUnderstand:
	.string "Se você entender este golpe,\n"
	.string "virou mesmo um treinador.$"

GoldenrodCity_Text_MoveTutorFarewell:
	.string "Wahahah! Adeus, moleque!$"

GoldenrodCity_Text_MoveTutorBut:
	.string "M-mas…$"

GoldenrodCity_Text_MoveTutorNotEnoughCoins:
	.string "…Você não tem fichas o bastante…$"

Goldenrod_OnFrame:: 
	map_script_2 VAR_RIVAL_STATE, 6, GoldenrodCity_RivalAfterWhitney
	.2byte 0

Goldenrod_Daytime_ExpertM::
	lock
	msgbox Goldenrod_Daytime_ExpertM_Text_0
	closemessage
	playmoncry SPECIES_STARAVIA, CRY_MODE_NORMAL
	applymovement LOCALID_GOLDENROD_STARAVIA, Goldenrod_Daytime_ExpertM_Movement_0
	waitmovement 0
	release
	end


Goldenrod_Daytime_ExpertF::
	lock
	msgbox Goldenrod_Daytime_ExpertF_Text_0
	closemessage
	playmoncry SPECIES_ELECTABUZZ, CRY_MODE_NORMAL
	applymovement LOCALID_GOLDENROD_ELECTABUZZ, Goldenrod_Daytime_ExpertF_Movement_0
	waitmovement 0
	release
	end


Goldenrod_Daytime_Staravia::
	lock
	playmoncry SPECIES_STARAVIA, CRY_MODE_NORMAL
	msgbox Goldenrod_Daytime_Staravia_Text_0
	waitmoncry
	release
	end


Goldenrod_Daytime_Electabuzz::
	lock
	playmoncry SPECIES_ELECTABUZZ, CRY_MODE_NORMAL
	msgbox Goldenrod_Daytime_Electabuzz_Text_0
	waitmoncry
	release
	end


Goldenrod_Daytime_Bystander::
	lock
	faceplayer
	msgbox Goldenrod_Daytime_Bystander_Text_0
	release
	end


Goldenrod_Nighttime_Burglar::
	lock
	faceplayer
	msgbox Goldenrod_Nighttime_Burglar_Text_0
	release
	end


Goldenrod_Nighttime_Oldlady::
	lock
	faceplayer
	goto_if_set FLAG_GOLDENROD_SMACKDOWN, Goldenrod_Nighttime_Oldlady_2
	msgbox Goldenrod_Nighttime_Oldlady_Text_1
	giveitem ITEM_TM_SMACK_DOWN
	setflag FLAG_GOLDENROD_SMACKDOWN
	msgbox Goldenrod_Nighttime_Oldlady_Text_0
	release
	end

Goldenrod_Nighttime_Oldlady_2:
	msgbox Goldenrod_Nighttime_Oldlady_Text_0
	release
	end


GoldenrodCity_OnTransition::
	call Common_EventScript_SetupRivalGfxId
	setflag FLAG_HIDE_GOLDENROD_RIVAL
	compare VAR_RIVAL_STATE, 6
	goto_if_eq GoldenrodCity_OnTransition_3
GoldenrodCity_OnTransition_1:
	end

GoldenrodCity_OnTransition_2:
	clearflag FLAG_HIDE_GOLDENROD_RIVAL
	goto GoldenrodCity_OnTransition_1

GoldenrodCity_OnTransition_3:
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_OnTransition_2
	goto GoldenrodCity_OnTransition_1


GoldenrodCity_RivalAfterWhitney::
	compare VAR_RIVAL_STATE, 6
	goto_if_eq GoldenrodCity_RivalAfterWhitney_3
GoldenrodCity_RivalAfterWhitney_1:
	end

GoldenrodCity_RivalAfterWhitney_2:
	lock
	playse SE_PIN
	applymovement LOCALID_GOLDENROD_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	delay 30
	playbgm MUS_HG_LYRA, TRUE
	createfieldmugshotrival
	msgbox GoldenrodCity_RivalAfterWhitney_Text_0
	msgbox GoldenrodCity_RivalAfterWhitney_Text_1
	msgbox GoldenrodCity_RivalAfterWhitney_Text_2
	removefieldmugshot
	closemessage
	applymovement LOCALID_GOLDENROD_RIVAL, GoldenrodCity_RivalAfterWhitney_Movement_0
	waitmovement 0
	setvar VAR_RIVAL_STATE, 7
	setflag FLAG_HIDE_GOLDENROD_RIVAL
	removeobject LOCALID_GOLDENROD_RIVAL
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	goto GoldenrodCity_RivalAfterWhitney_1

GoldenrodCity_RivalAfterWhitney_3:
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_RivalAfterWhitney_2
	goto GoldenrodCity_RivalAfterWhitney_1


Goldenrod_Daytime_ExpertM_Movement_0:
	jump_in_place_right
	jump_in_place_right
	step_end

Goldenrod_Daytime_ExpertF_Movement_0:
	jump_in_place_left
	jump_in_place_left
	step_end

GoldenrodCity_RivalAfterWhitney_Movement_0:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Goldenrod_Daytime_ExpertM_Text_0:
	.string "Desta vez eu te derroto, Tiffany!\n"
	.string "Treinamos a semana inteira!$"

Goldenrod_Daytime_ExpertF_Text_0:
	.string "Hah! Se você ainda não aprendeu\n"
	.string "as vantagens de tipo, não me vence!$"

Goldenrod_Daytime_Staravia_Text_0:
	.string "Staa!$"

Goldenrod_Daytime_Electabuzz_Text_0:
	.string "Bzz!$"

Goldenrod_Daytime_Bystander_Text_0:
	.string "Esses dois estão nessa rivalidade\n"
	.string "há semanas. A cidade devia construir\l"
	.string "uma arena só para eles.$"

Goldenrod_Nighttime_Burglar_Text_0:
	.string "O rápido crescimento da cidade\n"
	.string "levantou dúvidas sobre de onde\l"
	.string "vem todo esse dinheiro.\p"
	.string "Se soubessem quanto dinheiro\n"
	.string "circula no subsolo todos os dias,\l"
	.string "os olhos deles saltariam.\p"
	.string "Talvez um dia você também saiba,\n"
	.string "se ficar forte o bastante.$"

Goldenrod_Nighttime_Oldlady_Text_0:
	.string "Smack Down derruba qualquer alvo\n"
	.string "no chão. Também é ótimo contra\l"
	.string "Pokémon Voadores.$"

Goldenrod_Nighttime_Oldlady_Text_1:
	.string "Um ladrãozinho tentou me assaltar\n"
	.string "num beco escuro. Ele não esperava\l"
	.string "que eu aplicasse um bom e velho\l"
	.string "Ippon seoinage nele.\p"
	.string "Aqui, você devia\n"
	.string "tentar também.$"

GoldenrodCity_RivalAfterWhitney_Text_0:
	.string "Ei, {PLAYER}! \n"
	.string "Como foi a luta contra a Whitney? \p"
	.string "O Miltank dela arrasou com \n"
	.string "meu time outro dia!$"

GoldenrodCity_RivalAfterWhitney_Text_1:
	.string "Ah, você conseguiu a insígnia... \p"
	.string "Parabéns. \p"
	.string "Mais uma vitória fácil, né?\n"
	.string "Como sempre.$"

GoldenrodCity_RivalAfterWhitney_Text_2:
	.string "Ei, quer ir comigo até\n"
	.string "Ecruteak?\p"
	.string "Deixa pra lá, você vai querer\n"
	.string "capturar mais Pokémon. Eu vou\l"
	.string "visitar meus avós no lugar.\p"
	.string "Bem, até mais!$"
