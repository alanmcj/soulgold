LavaridgeTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LavaridgeTown_OnFrame
	.byte 0

LavaridgeTown_OnTransition:
	setflag FLAG_GARBAGEFLAG
	call_if_set FLAG_WHITEOUT_TO_LAVARIDGE, LavaridgeTown_EventScript_ClearLavaridgeWhiteOut
	call_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, LavaridgeTown_EventScript_ShowMtChimneyTrainers
	call Common_EventScript_SetupRivalGfxId
	call Common_EventScript_SetupRivalOnBikeGfxId
	call_if_eq VAR_GARBAGEVAR, 1, LavaridgeTown_EventScript_CheckSetRivalPos
	call_if_eq VAR_GARBAGEVAR, 1, LavaridgeTown_EventScript_HideMapNamePopup
	end

LavaridgeTown_EventScript_ClearLavaridgeWhiteOut::
	clearflag FLAG_WHITEOUT_TO_LAVARIDGE
	return

LavaridgeTown_EventScript_CheckSetRivalPos::
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 9, LavaridgeTown_EventScript_SetRivalPos
	return

LavaridgeTown_EventScript_SetRivalPos::
	setobjectxyperm LOCALID_LAVARIDGE_RIVAL, 11, 9
	setobjectxyperm LOCALID_LAVARIDGE_RIVAL_ON_BIKE, 9, 8
	setobjectmovementtype LOCALID_LAVARIDGE_RIVAL_ON_BIKE, MOVEMENT_TYPE_FACE_UP
	clearflag FLAG_GARBAGEFLAG
	return

LavaridgeTown_EventScript_ShowMtChimneyTrainers::
	clearflag FLAG_GARBAGEFLAG
	return

LavaridgeTown_EventScript_HideMapNamePopup::
	setflag FLAG_GARBAGEFLAG
	return

LavaridgeTown_OnFrame:
	map_script_2 VAR_GARBAGEVAR, 1, LavaridgeTown_EventScript_RivalGiveGoGoggles
	.2byte 0

LavaridgeTown_EventScript_RivalGiveGoGoggles::
	lockall
	getplayerxy VAR_0x8008, VAR_0x8009
	call_if_eq VAR_0x8008, 9, LavaridgeTown_EventScript_RivalNoticePlayer
	call_if_ne VAR_0x8008, 9, LavaridgeTown_EventScript_RivalExitHerbShop
	delay 20
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LavaridgeTown_EventScript_PlayMayMusic
	call_if_eq VAR_RESULT, FEMALE, LavaridgeTown_EventScript_PlayBrendanMusic
	call_if_eq VAR_0x8008, 9, LavaridgeTown_EventScript_RivalApproachPlayer1
	call_if_ne VAR_0x8008, 9, LavaridgeTown_EventScript_RivalApproachPlayer2
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LavaridgeTown_EventScript_MayGiveGoGoggles
	goto_if_eq VAR_RESULT, FEMALE, LavaridgeTown_EventScript_BrendanGiveGoGoggles
	end

LavaridgeTown_EventScript_MayGiveGoGoggles::
	msgbox LavaridgeTown_Text_MayNiceBadgesTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_GO_GOGGLES
	setflag FLAG_RECEIVED_GO_GOGGLES
	msgbox LavaridgeTown_Text_MayExplainGoGogglesChallengeDad, MSGBOX_DEFAULT
	goto LavaridgeTown_EventScript_RivalExit
	end

LavaridgeTown_EventScript_BrendanGiveGoGoggles::
	msgbox LavaridgeTown_Text_BrendanNiceBadgesTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_GO_GOGGLES
	setflag FLAG_RECEIVED_GO_GOGGLES
	msgbox LavaridgeTown_Text_BrendanExplainGoGogglesChallengeDad, MSGBOX_DEFAULT
	goto LavaridgeTown_EventScript_RivalExit
	end

LavaridgeTown_EventScript_RivalExit::
	closemessage
	removeobject LOCALID_LAVARIDGE_RIVAL
	addobject LOCALID_LAVARIDGE_RIVAL_ON_BIKE
	delay 30
	call_if_eq VAR_0x8008, 9, LavaridgeTown_EventScript_RivalExit1
	call_if_ne VAR_0x8008, 9, LavaridgeTown_EventScript_RivalExit2
	removeobject LOCALID_LAVARIDGE_RIVAL_ON_BIKE
	setvar VAR_GARBAGEVAR, 2
	clearflag FLAG_GARBAGEFLAG
	savebgm MUS_DUMMY
	fadedefaultbgm
	releaseall
	end

LavaridgeTown_EventScript_PlayMayMusic::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	return

LavaridgeTown_EventScript_PlayBrendanMusic::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	return

LavaridgeTown_EventScript_RivalNoticePlayer::
	applymovement LOCALID_LAVARIDGE_RIVAL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_LAVARIDGE_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_LAVARIDGE_RIVAL, Common_Movement_Delay48
	waitmovement 0
	return

LavaridgeTown_EventScript_RivalExitHerbShop::
	opendoor 12, 15
	waitdooranim
	addobject LOCALID_LAVARIDGE_RIVAL
	applymovement LOCALID_LAVARIDGE_RIVAL, LavaridgeTown_Movement_RivalExitHerbShop
	waitmovement 0
	closedoor 12, 15
	waitdooranim
	applymovement LOCALID_LAVARIDGE_RIVAL, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_LAVARIDGE_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_LAVARIDGE_RIVAL, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

LavaridgeTown_EventScript_RivalApproachPlayer1::
	applymovement LOCALID_LAVARIDGE_RIVAL, LavaridgeTown_Movement_RivalApproachPlayer1
	waitmovement 0
	return

LavaridgeTown_EventScript_RivalApproachPlayer2::
	applymovement LOCALID_LAVARIDGE_RIVAL, LavaridgeTown_Movement_RivalApproachPlayer2
	waitmovement 0
	return

LavaridgeTown_EventScript_RivalExit1::
	applymovement LOCALID_PLAYER, LavaridgeTown_Movement_PlayerWatchRivalExit
	applymovement LOCALID_LAVARIDGE_RIVAL_ON_BIKE, LavaridgeTown_Movement_RivalExit1
	waitmovement 0
	return

LavaridgeTown_EventScript_RivalExit2::
	applymovement LOCALID_LAVARIDGE_RIVAL_ON_BIKE, LavaridgeTown_Movement_RivalExit2
	waitmovement 0
	return

LavaridgeTown_Movement_RivalExit2:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

LavaridgeTown_Movement_PlayerWatchRivalExit:
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

LavaridgeTown_Movement_RivalExit1:
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

LavaridgeTown_Movement_RivalApproachPlayer2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

LavaridgeTown_Movement_RivalApproachPlayer1:
	walk_left
	walk_left
	walk_up
	step_end

LavaridgeTown_Movement_RivalExitHerbShop:
	walk_down
	step_end

LavaridgeTown_EventScript_HotSpringsTrigger::
	specialvar VAR_RESULT, GetPlayerFacingDirection
	goto_if_eq VAR_RESULT, DIR_SOUTH, LavaridgeTown_EventScript_EnteredHotSprings
	end

LavaridgeTown_EventScript_EnteredHotSprings::
	incrementgamestat GAME_STAT_ENTERED_HOT_SPRINGS
	end

LavaridgeTown_EventScript_ExpertM::
	msgbox LavaridgeTown_Text_HotSpringsNeverRunDry, MSGBOX_NPC
	end

LavaridgeTown_EventScript_OldMan::
	msgbox LavaridgeTown_Text_PokemonNippedBackside, MSGBOX_SIGN
	end

LavaridgeTown_EventScript_Twin::
	msgbox LavaridgeTown_Text_BatheInHotSpringsEveryDay, MSGBOX_NPC
	end

LavaridgeTown_EventScript_HotSpringsOldWoman1::
	msgbox LavaridgeTown_Text_IfPokemonInHotSprings, MSGBOX_NPC
	end

LavaridgeTown_EventScript_HotSpringsOldWoman2::
	msgbox LavaridgeTown_Text_HotSpringsClaims, MSGBOX_NPC
	end

LavaridgeTown_EventScript_ExpertF::
	msgbox LavaridgeTown_Text_OhYouLikeHotSprings, MSGBOX_NPC
	end

LavaridgeTown_EventScript_EggWoman::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, LavaridgeTown_EventScript_ReceivedEgg
	msgbox LavaridgeTown_Text_HaveEggWillYouTakeIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LavaridgeTown_EventScript_DeclineEgg
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, LavaridgeTown_EventScript_NoRoomForEgg
	msgbox LavaridgeTown_Text_HopeYoullWalkPlentyWithEgg, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	playfanfare MUS_OBTAIN_ITEM
	message LavaridgeTown_Text_ReceivedTheEgg
	waitfanfare
	giveegg SPECIES_WYNAUT
	release
	end

LavaridgeTown_EventScript_ReceivedEgg::
	msgbox LavaridgeTown_Text_EverySoOftenEggFoundAtDayCare, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_EventScript_NoRoomForEgg::
	msgbox LavaridgeTown_Text_NoRoomForThisEgg, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_EventScript_DeclineEgg::
	msgbox LavaridgeTown_Text_AsYouWishThen, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_EventScript_TownSign::
	msgbox LavaridgeTown_Text_TownSign, MSGBOX_SIGN
	end

LavaridgeTown_EventScript_GymSign::
	msgbox LavaridgeTown_Text_GymSign, MSGBOX_SIGN
	end

LavaridgeTown_EventScript_HerbShopSign::
	msgbox LavaridgeTown_Text_HerbShopSign, MSGBOX_SIGN
	end

LavaridgeTown_Text_MayNiceBadgesTakeThis:
	.string "May: {PLAYER}{KUN}! Quanto tempo!\p"
	.string "Oh? Enquanto eu estava nas termais,\n"
	.string "você pegou o DISTINTIVO de Lavaridge.\p"
	.string "Você deve ter coletado\n"
	.string "bons Pokémon…\l"
	.string "Não, acredito que você criou alguns.\p"
	.string "Acho que tudo bem você\n"
	.string "ficar com isto.$"

LavaridgeTown_Text_MayExplainGoGogglesChallengeDad:
	.string "May: Com esses Go-Goggles, você não\n"
	.string "terá problema para atravessar o\l"
	.string "deserto perto da ROTA 111.\p"
	.string "Mas, uau, {PLAYER}{KUN}…\n"
	.string "Desafiando GINÁSIOS…\p"
	.string "Você está se esforçando porque não\n"
	.string "quer perder para mim, aposto!\p"
	.string "{PLAYER}{KUN}, acho que devo desafiar\n"
	.string "seu pai no GINÁSIO de Petalburg.\p"
	.string "Até mais!$"

LavaridgeTown_Text_BrendanNiceBadgesTakeThis:
	.string "Brendan: {PLAYER}, ei, faz um tempo.\n"
	.string "Como vão as coisas?\p"
	.string "Hmm…\n"
	.string "É uma coleção decente de DISTINTIVOS.\p"
	.string "Certo, então.\n"
	.string "Você pode ficar com isto.$"

LavaridgeTown_Text_BrendanExplainGoGogglesChallengeDad:
	.string "Brendan: Mantenha isso com você se\n"
	.string "planeja ir àquele deserto perto da\l"
	.string "ROTA 111.\p"
	.string "Deve haver alguns Pokémon que\n"
	.string "são exclusivamente do deserto.\l"
	.string "Você poderia procurar por eles.\p"
	.string "Quanto a mim…\n"
	.string "Estou pensando em desafiar Norman,\l"
	.string "o LÍDER DE GINÁSIO de Petalburg.\p"
	.string "Diferente de você, {PLAYER}, seu pai\n"
	.string "parece ser realmente durão.\p"
	.string "Até mais!$"

LavaridgeTown_Text_HaveEggWillYouTakeIt:
	.string "Tenho aqui um Egg.\p"
	.string "Eu esperava chocá-lo cobrindo-o com\n"
	.string "areia quente perto das fontes termais.\l"
	.string "Mas isso não parece ser suficiente…\p"
	.string "Ouvi que seria melhor se ele ficasse\n"
	.string "junto com Pokémon e fosse\l"
	.string "carregado por aí.\p"
	.string "Você é um TREINADOR, sim?\n"
	.string "E seus Pokémon irradiam vitalidade.\p"
	.string "Então, o que me diz?\n"
	.string "Você levará este Egg para chocar?$"

LavaridgeTown_Text_HopeYoullWalkPlentyWithEgg:
	.string "Ótimo! Espero que ande bastante com\n"
	.string "este Egg aqui!$"

LavaridgeTown_Text_ReceivedTheEgg:
	.string "{PLAYER} recebeu o Egg.$"

LavaridgeTown_Text_NoRoomForThisEgg:
	.string "Oh? Você tem Pokémon demais.\n"
	.string "Não há espaço para este Egg…$"

LavaridgeTown_Text_AsYouWishThen:
	.string "Como quiser, então…\p"
	.string "Se mudar de ideia sobre chocar\n"
	.string "este Egg, estarei aqui.$"

LavaridgeTown_Text_EverySoOftenEggFoundAtDayCare:
	.string "Às vezes, um Egg será achado no\n"
	.string "Pokémon Day Care.\p"
	.string "Ou pelo menos é o que diz o rumor.$"

LavaridgeTown_Text_HotSpringsNeverRunDry:
	.string "Pegamos quanta água quente precisamos,\n"
	.string "e mesmo assim as fontes nunca secam.\p"
	.string "Não é mágico?\p"
	.string "Estas fontes termais surgem perto de\n"
	.string "vulcões ativos. Veios de água sob a\l"
	.string "terra são aquecidos pelo magma e sobem\l"
	.string "como fontes termais.$"

LavaridgeTown_Text_PokemonNippedBackside:
	.string "Ficar enterrado nesta areia quente é…\n"
	.string "Ai…\p"
	.string "Tão quente e celestial…\p"
	.string "Eh? Gyaah! Ai!\p"
	.string "Um Pokémon mordeu meu traseiro!$"

LavaridgeTown_Text_OhYouLikeHotSprings:
	.string "Oh, você gosta de fontes termais, é?\p"
	.string "Isso é surpreendente para alguém tão\n"
	.string "jovem quanto você.$"

LavaridgeTown_Text_BatheInHotSpringsEveryDay:
	.string "Banho-me nas fontes termais todo dia.\p"
	.string "Quero me tornar uma LÍDER DE GINÁSIO\n"
	.string "bonita e forte como a Flannery.$"

LavaridgeTown_Text_IfPokemonInHotSprings:
	.string "Se pusessem Pokémon nas termais,\n"
	.string "poderia ser bem estranho.\p"
	.string "Ora, poderia ser um banho elétrico, ou\n"
	.string "um banho de bolhas, ou até de lava…$"

LavaridgeTown_Text_HotSpringsClaims:
	.string "Estão dizendo que estas fontes termais\n"
	.string "são boas para acalmar a tensão,\l"
	.string "aliviar dores musculares, resolver\l"
	.string "problemas românticos e atrair\l"
	.string "dinheiro…$"

LavaridgeTown_Text_TownSign:
	.string "Lavaridge Town\p"
	.string "“Fontes Termais do Centro Pokémon\n"
	.string "Um ótimo lugar para relaxar!”$"

LavaridgeTown_Text_GymSign:
	.string "GINÁSIO Pokémon de Lavaridge Town\n"
	.string "LÍDER: Flannery\l"
	.string "“Uma paixão ardente que queima!”$"

LavaridgeTown_Text_HerbShopSign:
	.string "Loja de Ervas Pokémon\n"
	.string "“Sabor amargo, cura melhor!”$"

