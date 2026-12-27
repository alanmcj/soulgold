PetalburgCity_WallysHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgCity_WallysHouse_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PetalburgCity_WallysHouse_OnWarp
	.byte 0

PetalburgCity_WallysHouse_OnWarp:
	map_script_2 VAR_GARBAGEVAR, 4, PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther
	.2byte 0

PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther::
	turnobject LOCALID_PLAYER, DIR_EAST
	turnobject LOCALID_WALLYS_HOUSE_WALLYS_DAD, DIR_WEST
	end

PetalburgCity_WallysHouse_OnFrame:
	map_script_2 VAR_GARBAGEVAR, 4, PetalburgCity_WallysHouse_EventScript_GiveHMSurf
	.2byte 0

PetalburgCity_WallysHouse_EventScript_GiveHMSurf::
	lockall
	msgbox PetalburgCity_WallysHouse_Text_PleaseExcuseUs, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_HM_SURF
	msgbox PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces, MSGBOX_DEFAULT
	setvar VAR_GARBAGEVAR, 5
	releaseall
	end

PetalburgCity_WallysHouse_EventScript_WallysDad::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf
	goto_if_set FLAG_THANKED_FOR_PLAYING_WITH_WALLY, PetalburgCity_WallysHouse_EventScript_PlayedWithWally
	msgbox PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally, MSGBOX_DEFAULT
	setflag FLAG_THANKED_FOR_PLAYING_WITH_WALLY
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad::
	msgbox PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_PlayedWithWally::
	msgbox PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_WallysMom::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf
	msgbox PetalburgCity_WallysHouse_Text_WallyWasReallyHappy, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally:
	.string "Você é…\n"
	.string "Ah, é {PLAYER}{KUN}, né?\p"
	.string "Obrigado por brincar com o Wally\n"
	.string "há pouco.\p"
	.string "Ele é frágil e doentio desde\n"
	.string "que era bebê.\p"
	.string "Mandamos ele ficar com meus parentes\n"
	.string "na Vila VERDANTURF por um tempo.\p"
	.string "O ar lá é bem mais limpo do que\n"
	.string "aqui.\p"
	.string "Como? Cadê o Wally?\n"
	.string "Ele já partiu, o nosso Wally.\p"
	.string "Onde será que ele já deve ter\n"
	.string "chegado a esta altura?$"

PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing:
	.string "Como será que o nosso Wally está?$"

PetalburgCity_WallysHouse_Text_PleaseExcuseUs:
	.string "{PLAYER}{KUN}! Desculpe por\n"
	.string "arrastar você até aqui assim.\p"
	.string "Mas nosso Wally ficou bem saudável\n"
	.string "desde que foi para a Vila VERDANTURF.\p"
	.string "Devemos tudo isso a você!\p"
	.string "Quando o Wally saiu da vila, você\n"
	.string "ajudou ele a capturar um Pokémon, né?\p"
	.string "Acho que isso deixou o Wally muito\n"
	.string "feliz.\p"
	.string "Na verdade, não só o Wally.\n"
	.string "Também me deixou feliz, o pai dele.\p"
	.string "Feliz por ele ter ganhado um amigo\n"
	.string "tão ótimo quanto você.\p"
	.string "Não é suborno nem nada, mas eu\n"
	.string "queria que você ficasse com isto.$"

PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces:
	.string "Se seu Pokémon souber Surf, você vai\n"
	.string "poder ir a todo tipo de lugar.$"

PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon:
	.string "O Wally volta para casa em breve.\n"
	.string "Estou ansioso por isso.$"

PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity:
	.string "Oh? Você encontrou o Wally na\n"
	.string "CIDADE EVER GRANDE?\p"
	.string "Oh, {PLAYER}{KUN}, não seja bobo.\p"
	.string "Ele pode ter ficado saudável, mas não\n"
	.string "consegue ir sozinho a um lugar longe\l"
	.string "assim.$"

PetalburgCity_WallysHouse_Text_WallyWasReallyHappy:
	.string "O Wally ficou muito feliz quando nos\n"
	.string "contou que capturou um Pokémon.\p"
	.string "Fazia séculos que eu não o via\n"
	.string "sorrindo assim.$"

PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling:
	.string "Quero que guarde segredo disso\n"
	.string "do meu marido…\p"
	.string "Mas o nosso Wally saiu da Vila\n"
	.string "VERDANTURF sem avisar ninguém.\p"
	.string "Sabe, o Wally é frágil, mas tem\n"
	.string "uma força de vontade surpreendente.\p"
	.string "Tenho certeza de que um dia ele\n"
	.string "volta são e salvo!$"

