LilycoveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LilycoveCity_OnLoad
	.byte 0

LilycoveCity_OnTransition:
	setflag FLAG_GARBAGEFLAG
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_GARBAGEFLAG
	call_if_set FLAG_GARBAGEFLAG, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

LilycoveCity_OnLoad:
	call_if_unset FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_SetWailmerMetatiles
	end

LilycoveCity_EventScript_SetWailmerMetatiles::
	setmetatile 76, 12, METATILE_Lilycove_Wailmer0, TRUE
	setmetatile 77, 12, METATILE_Lilycove_Wailmer1, TRUE
	setmetatile 76, 13, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 13, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 76, 14, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 77, 14, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 76, 15, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 15, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 77, 16, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 78, 16, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 77, 17, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 78, 17, METATILE_Lilycove_Wailmer3, TRUE
	return

LilycoveCity_EventScript_BerryGentleman::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_ReceivedBerry
	msgbox LilycoveCity_Text_BerrySuitsYou, MSGBOX_DEFAULT
	random 10
	addvar VAR_RESULT, FIRST_BERRY_INDEX
	giveitem VAR_RESULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GARBAGEFLAG
	msgbox LilycoveCity_Text_BecauseYoureTrainer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ReceivedBerry::
	msgbox LilycoveCity_Text_PokeblocksSuitPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man3::
	msgbox LilycoveCity_Text_ContestHallInTown, MSGBOX_NPC
	end

LilycoveCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_GirlAquaGone
	msgbox LilycoveCity_Text_StrangeCaveInCove, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_GirlAquaGone::
	msgbox LilycoveCity_Text_GoingToMoveDeleterForHMs, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_RichBoy::
	msgbox LilycoveCity_Text_ImFromKanto, MSGBOX_NPC
	end

LilycoveCity_EventScript_Sailor2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Sailor2AquaGone
	msgbox LilycoveCity_Text_TeamAquaBeenTrainingWailmer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor2AquaGone::
	msgbox LilycoveCity_Text_SomeonePuntedTeamAquaOut, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Woman2AquaGone
	msgbox LilycoveCity_Text_SomeoneStoleMyPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2AquaGone::
	msgbox LilycoveCity_Text_MissingPokemonCameBack, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man2::
	msgbox LilycoveCity_Text_ImArtDealer, MSGBOX_NPC
	end

LilycoveCity_EventScript_ExpertM1::
	msgbox LilycoveCity_Text_SeaRemainsForeverYoung, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertF::
	msgbox LilycoveCity_Text_SixtyYearsAgoHusbandProposed, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertM2::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_ExpertM2AquaGone
	msgbox LilycoveCity_Text_TeamAquaRenovatedCavern, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ExpertM2AquaGone::
	msgbox LilycoveCity_Text_TeamAquaLotGoneForGood, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor1::
	msgbox LilycoveCity_Text_HeardTowerCalledSkyPillar, MSGBOX_NPC
	end

LilycoveCity_EventScript_FatMan::
	msgbox LilycoveCity_Text_SawTallTowerOnRoute131, MSGBOX_NPC
	end

LilycoveCity_EventScript_Man1::
	lockall
	msgbox LilycoveCity_Text_JustArrivedAndSawRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_MAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_Woman1::
	lockall
	msgbox LilycoveCity_Text_HoneymoonVowToSeeRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_WOMAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_CitySign::
	msgbox LilycoveCity_Text_CitySign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ContestHallSign::
	msgbox LilycoveCity_Text_ContestHallSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MotelSign::
	msgbox LilycoveCity_Text_MotelSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MuseumSign::
	lockall
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 0, LilycoveCity_EventScript_MuseumSignNoPaintings
	msgbox LilycoveCity_Text_MuseumSignPlayersExhibit, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_MuseumSignNoPaintings::
	msgbox LilycoveCity_Text_MuseumSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_HarborSignFerryReady
	msgbox LilycoveCity_Text_HarborSignUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSignFerryReady::
	msgbox LilycoveCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_TrainerFanClubSign::
	msgbox LilycoveCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_DepartmentStoreSign::
	msgbox LilycoveCity_Text_DepartmentStoreSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MoveDeletersHouseSign::
	msgbox LilycoveCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_WailmerTrainerGrunt::
	lockall
	goto_if_set FLAG_MET_WAILMER_TRAINER, LilycoveCity_EventScript_MetWailmerTrainer
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_Text_GetLostMessingUpTraining, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_MET_WAILMER_TRAINER
	releaseall
	end

LilycoveCity_EventScript_MetWailmerTrainer::
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_AquaGrunt1::
	msgbox LilycoveCity_Text_MovedLootIntoHideoutToday, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt2::
	msgbox LilycoveCity_Text_ChanceToDoBigThings, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt3::
	msgbox LilycoveCity_Text_DontGoNearCaveInCove, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt4::
	msgbox LilycoveCity_Text_IfWorldBecomesOurs, MSGBOX_NPC
	end

LilycoveCity_EventScript_Rival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LilycoveCity_EventScript_May
	goto_if_eq VAR_RESULT, FEMALE, LilycoveCity_EventScript_Brendan
	end

LilycoveCity_EventScript_May::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineMayBattle
	msgbox LilycoveCity_Text_MayWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleMayTreecko
	case 1, LilycoveCity_EventScript_BattleMayTorchic
	case 2, LilycoveCity_EventScript_BattleMayMudkip
	end

LilycoveCity_EventScript_MayAskToBattleAgain::
	msgbox LilycoveCity_Text_MayBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_MayAskToBattle::
	msgbox LilycoveCity_Text_MayShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineMayBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_MayNotRaisingPokemon, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_Brendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineBrendanBattle
	msgbox LilycoveCity_Text_BrendanWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleBrendanTreecko
	case 1, LilycoveCity_EventScript_BattleBrendanTorchic
	case 2, LilycoveCity_EventScript_BattleBrendanMudkip
	end

LilycoveCity_EventScript_BrendanAskToBattleAgain::
	msgbox LilycoveCity_Text_BrendanBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_BrendanAskToBattle::
	msgbox LilycoveCity_Text_BrendanShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineBrendanBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_BrendanNoConfidence, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TREECKO, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TORCHIC, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_MUDKIP, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TREECKO, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TORCHIC, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_MUDKIP, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_DefeatedMay::
	msgbox LilycoveCity_Text_MayGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_MayCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_MayPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_GARBAGEFLAG
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_CheckFinalBadge::
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_HasFinalBadge
	return

LilycoveCity_EventScript_HasFinalBadge::
	setvar VAR_RESULT, TRUE
	return

LilycoveCity_EventScript_MayCollectBadges::
	msgbox LilycoveCity_Text_MayYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayPokemonLeague::
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_MayBattleFrontier
	msgbox LilycoveCity_Text_MayYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayBattleFrontier::
	msgbox LilycoveCity_Text_MayYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DefeatedBrendan::
	msgbox LilycoveCity_Text_BrendanGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_BrendanCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_BrendanPokemonLeague
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_BrendanCollectBadges::
	msgbox LilycoveCity_Text_BrendanYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanPokemonLeague::
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_EventScript_BrendanBattleFrontier
	msgbox LilycoveCity_Text_BrendanYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanBattleFrontier::
	msgbox LilycoveCity_Text_BrendanYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_RivalFlyAway::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	setflag FLAG_MET_RIVAL_LILYCOVE
	release
	end

LilycoveCity_EventScript_SchoolKidM::
	lock
	faceplayer
	msgbox LilycoveCity_Text_DoYouKnowAboutBerryBlender, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, LilycoveCity_EventScript_KnowAboutBerryBlender
	call_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DontKnowAboutBerryBlender
	release
	end

LilycoveCity_EventScript_KnowAboutBerryBlender::
	msgbox LilycoveCity_Text_FasterSpinBetterPokeblocks, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DontKnowAboutBerryBlender::
	msgbox LilycoveCity_Text_ExplainBerryBlender, MSGBOX_DEFAULT
	return

LilycoveCity_Text_MayShoppingLetsBattle:
	.string "May: Ah, oi?\n"
	.string "{PLAYER}{KUN}, comprando também?\p"
	.string "Comprei um monte de Dolls e\n"
	.string "Posters.\p"
	.string "Claro, também capturei muitos\n"
	.string "Pokémon e estou criando eles\l"
	.string "direitinho também.\p"
	.string "Na verdade, me preocupo mais se você\n"
	.string "criando Pokémon bem, {PLAYER}{KUN}.\p"
	.string "Vou batalhar com você, para me\n"
	.string "mostrar seus Pokémon {PLAYER}{KUN}.$"

LilycoveCity_Text_MayNotRaisingPokemon:
	.string "May: Ah, por quê? {PLAYER}{KUN},\n"
	.string "você está criando seus Pokémon?\p"
	.string "Isso não é lá muito bom para um\n"
	.string "TREINADOR…$"

LilycoveCity_Text_MayBattleMe:
	.string "May: Vamos, batalhe comigo, para eu\n"
	.string "ver seus Pokémon!$"

LilycoveCity_Text_MayWontBeBeaten:
	.string "May: Os Pokémon que criei não serão\n"
	.string "vencidos pelos seus, {PLAYER}{KUN}!$"

LilycoveCity_Text_MayDefeat:
	.string "… … … … … …\p"
	.string "Lembro da batalha que tive com você,\n"
	.string "{PLAYER}{KUN}, na Rota 103.\p"
	.string "Essa batalha te ajudou a ficar\n"
	.string "tão forte, {PLAYER}{KUN}, não foi?$"

LilycoveCity_Text_MayGoingBackToLittleroot:
	.string "May: Estou pensando em voltar para\n"
	.string "Littleroot logo.\p"
	.string "Capturei um grupo razoável de Pokémon,\n"
	.string "e meu Pokédex está progredindo, então\l"
	.string "vou para casa mostrar ao meu pai.$"

LilycoveCity_Text_MayYouGoingToCollectBadges:
	.string "{PLAYER}{KUN}, o que vai fazer?\p"
	.string "Pegar todas as Insígnias de Ginásio\n"
	.string "e aceitar o desafio da Liga Pokémon?\p"
	.string "Enquanto você coleta Insígnias,\n"
	.string "{PLAYER}{KUN}, vou trabalhar no meu\l"
	.string "Pokédex. Vou terminá-lo antes de você!\p"
	.string "Até logo!$"

LilycoveCity_Text_MayYouGoingToPokemonLeague:
	.string "{PLAYER}{KUN}, o que vai fazer?\p"
	.string "Vai aceitar o desafio da\n"
	.string "Liga Pokémon?\p"
	.string "Ou, vai completar seu\n"
	.string "Pokédex?\p"
	.string "Posso ter perdido de você em batalha,\n"
	.string "mas vou terminar meu Pokédex antes!\p"
	.string "Até logo!$"

LilycoveCity_Text_MayYouGoingToBattleFrontier:
	.string "{PLAYER}{KUN}, o que vai fazer?\p"
	.string "Vai aceitar o desafio do\n"
	.string "Battle Frontier?\p"
	.string "Ou, vai completar seu\n"
	.string "Pokédex?\p"
	.string "Posso ter perdido de você em batalha,\n"
	.string "mas vou terminar meu Pokédex antes!\p"
	.string "Até logo!$"

LilycoveCity_Text_BrendanShoppingLetsBattle:
	.string "Brendan: Ah, oi, é o {PLAYER}.\p"
	.string "Estou fazendo um favor para meu pai.\n"
	.string "Não, não estou comprando Dolls.\p"
	.string "Enfim, faz um tempo.\p"
	.string "Quer batalhar para ver quem está\n"
	.string "criando Pokémon melhor?$"

LilycoveCity_Text_BrendanNoConfidence:
	.string "Brendan: Ah, qual é o problema?\n"
	.string "Não tem confiança?$"

LilycoveCity_Text_BrendanBattleMe:
	.string "Brendan: Quer batalhar para ver quem\n"
	.string "está criando Pokémon melhor?$"

LilycoveCity_Text_BrendanWontBeBeaten:
	.string "Brendan: Ah, mas você sabe que eu não\n"
	.string "vou perder para um {PLAYER}.$"

LilycoveCity_Text_BrendanDefeat:
	.string "Hmpf…\n"
	.string "Você criou bastante.\p"
	.string "Isso dói um pouco—eu tinha vantagem\n"
	.string "sobre você como TREINADOR…$"

LilycoveCity_Text_BrendanGoingBackToLittleroot:
	.string "Brendan: Eu…\n"
	.string "Pretendo voltar para Littleroot.\p"
	.string "Você sabe que ajudo meu pai no\n"
	.string "Pokédex dele. Está ficando bom,\l"
	.string "então devo ir mostrar a ele.$"

LilycoveCity_Text_BrendanYouGoingToCollectBadges:
	.string "{PLAYER}, o que você vai fazer?\p"
	.string "Pegar todas as Insígnias de Ginásio\n"
	.string "e aceitar o desafio da Liga Pokémon?\p"
	.string "Talvez eu faça isso também…\p"
	.string "Enfim, continue assim!$"

LilycoveCity_Text_BrendanYouGoingToPokemonLeague:
	.string "{PLAYER}, o que você vai fazer?\p"
	.string "Já que você é tão forte, vai\n"
	.string "aceitar o desafio da Liga Pokémon?\p"
	.string "Heh, até eu—se treinasse meus Pokémon\n"
	.string "um pouco mais, seria mais forte que\l"
	.string "você, {PLAYER}.\p"
	.string "Enfim, continue assim!$"

LilycoveCity_Text_BrendanYouGoingToBattleFrontier:
	.string "{PLAYER}, o que você vai fazer?\p"
	.string "Vai aceitar o desafio do\n"
	.string "Battle Frontier?\p"
	.string "Ou, vai completar seu\n"
	.string "Pokédex?\p"
	.string "Já que você é tão forte, deveria\n"
	.string "considerar o Battle Frontier.\p"
	.string "Heh, se treinar meus Pokémon um pouco\n"
	.string "ficarei mais forte que você, {PLAYER}.\p"
	.string "Talvez eu deva ir ao Battle\n"
	.string "Frontier.\p"
	.string "Enfim, continue assim!$"

LilycoveCity_Text_MovedLootIntoHideoutToday:
	.string "Fufufu…\p"
	.string "Hoje movemos mais espólio para o\n"
	.string "nosso Hideout…\p"
	.string "Qu-quem é você?!\n"
	.string "Eu estava só falando sozinho!$"

LilycoveCity_Text_ChanceToDoBigThings:
	.string "Sou só um Grunt, então não sei o que\n"
	.string "o Chefe está pensando…\p"
	.string "Mas, estando no Time Aqua, sei que\n"
	.string "terei chance de fazer grandes coisas!\p"
	.string "Qu-quem é você?!\n"
	.string "Eu estava só falando sozinho!$"

LilycoveCity_Text_DontGoNearCaveInCove:
	.string "Ei, você!\p"
	.string "Não se aproxime da caverna na enseada!\p"
	.string "Por quê? Você não precisa de razão!\n"
	.string "Sou adulto, então me ouça!$"

LilycoveCity_Text_IfWorldBecomesOurs:
	.string "Se todo este vasto mundo for nosso,\n"
	.string "do Time Aqua, será um lugar mais\l"
	.string "alegre para os Pokémon também.$"

LilycoveCity_Text_WailmerLeapOutOfWater:
	.string "Lá! Wailmer!\n"
	.string "Salte da água agora!$"

LilycoveCity_Text_GetLostMessingUpTraining:
	.string "Hã? O que você quer?\p"
	.string "Você está atrapalhando nosso treino,\n"
	.string "então pode, tipo, se retirar?$"

LilycoveCity_Text_ContestHallInTown:
	.string "Há uma Arena de Concurso Pokémon\n"
	.string "logo nesta cidade. \p"
	.string "Isso significa que Pokémon bem\n"
	.string "criados virão de todo o país.\p"
	.string "Meu coração se enche de empolgação!$"

LilycoveCity_Text_StrangeCaveInCove:
	.string "Você viu aquela caverna estranha na\n"
	.string "enseada no fim da cidade?$"

LilycoveCity_Text_GoingToMoveDeleterForHMs:
	.string "Vou ensinar novos golpes aos meus\n"
	.string "Pokémon, para um Concurso.\p"
	.string "Então vou procurar o Move Deleter\n"
	.string "para ele apagar golpes de HM.$"

LilycoveCity_Text_ImFromKanto:
	.string "Eu vim de Kanto.\p"
	.string "A região de Hoenn é linda, com\n"
	.string "toda sua água e natureza verdejante.\p"
	.string "Hã? Espere um instante…\p"
	.string "Pode haver Pokémon raros que vivam\n"
	.string "só nesta região?$"

LilycoveCity_Text_TeamAquaBeenTrainingWailmer:
	.string "O Time Aqua está treinando seus\n"
	.string "Wailmer na enseada.\p"
	.string "Nós, Marinheiros, não tiramos\n"
	.string "os barcos ao mar com eles no caminho!$"

LilycoveCity_Text_SomeonePuntedTeamAquaOut:
	.string "Alô, você sabia?\p"
	.string "Alguém chutou o Time Aqua para fora\n"
	.string "do caminho para nós!\p"
	.string "Isso tirou os Wailmer da enseada,\n"
	.string "então podemos tirar os barcos de novo.$"

LilycoveCity_Text_SomeoneStoleMyPokemon:
	.string "Eu estava tirando uma soneca relaxante\n"
	.string "à beira-mar, ao som das ondas…\p"
	.string "Mas alguém roubou meu Pokémon!\p"
	.string "Quem é o sequestrador?\n"
	.string "Time Aqua? É o Time Aqua?$"

LilycoveCity_Text_MissingPokemonCameBack:
	.string "Meu Pokémon desaparecido…\n"
	.string "Ele voltou sem eu perceber!$"

LilycoveCity_Text_ImArtDealer:
	.string "Sou um Comerciante de Arte.\p"
	.string "Sou comprador e vendedor de arte\n"
	.string "de qualidade, especialmente quadros.\p"
	.string "Ouvi que o Museu daqui tem\n"
	.string "obras magníficas em exposição…$"

LilycoveCity_Text_SeaRemainsForeverYoung:
	.string "Mesmo que envelheçamos e enruguemos,\n"
	.string "o mar permanece jovem para sempre\l"
	.string "com o brilho vívido da vida…\p"
	.string "Fwohoho fwohohohoho…$"

LilycoveCity_Text_SixtyYearsAgoHusbandProposed:
	.string "Foi há sessenta anos que meu marido\n"
	.string "me pediu em casamento aqui.\l"
	.string "O mar continua tão bonito como sempre.\p"
	.string "Mufufufu mufufufufufu…$"

LilycoveCity_Text_TeamAquaRenovatedCavern:
	.string "Hm, você conhece a caverna peculiar\n"
	.string "nesta enseada?\p"
	.string "Ela era uma formação natural,\n"
	.string "mas aí veio a turma do Time Aqua\l"
	.string "e fez suas renovações.\p"
	.string "Eles se chamam\n"
	.string "“Time Aqua, amantes da natureza”!\p"
	.string "Mas o que eles fazem e o que\n"
	.string "dizem não batem de jeito nenhum!$"

LilycoveCity_Text_TeamAquaLotGoneForGood:
	.string "Aquela caverna na enseada…\p"
	.string "Não percebi logo, mas agora\n"
	.string "está completamente vazia.\p"
	.string "A turma do Time Aqua deve ter\n"
	.string "ido embora de vez.$"

LilycoveCity_Text_CitySign:
	.string "Cidade de Lilycove\p"
	.string "“Onde a terra termina e o\n"
	.string "mar começa.”$"

LilycoveCity_Text_ContestHallSign:
	.string "Arena de Concurso Pokémon\n"
	.string "“O local de encontro dos TREINADORES!”$"

LilycoveCity_Text_MotelSign:
	.string "Cove Lily Motel\p"
	.string "“Lembre-se de nós como Cove Lily\n"
	.string "de Lilycove.”$"

LilycoveCity_Text_MuseumSign:
	.string "Museu de Lilycove\p"
	.string "“Coleção de Obras-Primas Pokémon\n"
	.string "em exposição!”$"

LilycoveCity_Text_MuseumSignPlayersExhibit:
	.string "Museu de Lilycove\p"
	.string "“Coleção de Pokémon de {PLAYER}\n"
	.string "em exposição!”$"

LilycoveCity_Text_HarborSignUnderConstruction:
	.string "Porto da Cidade de Lilycove\p"
	.string "“O ferry S.S. Tidal está em\n"
	.string "construção na Cidade de Slateport.\p"
	.string "“O serviço deve começar\n"
	.string "em breve.”$"

LilycoveCity_Text_HarborSign:
	.string "Porto da Cidade de Lilycove\p"
	.string "“Aproveite um passeio agradável\n"
	.string "no ferry S.S. Tidal.”$"

LilycoveCity_Text_TrainerFanClubSign:
	.string "Clube de Fãs de TREINADORES Pokémon\p"
	.string "Os nomes de TREINADORES estão\n"
	.string "escritos por todo o letreiro…$"

LilycoveCity_Text_DepartmentStoreSign:
	.string "Depósito de Lilycove\p"
	.string "“Transbordando de produtos ótimos\n"
	.string "e emoção!\p"
	.string "“Ótimo lugar para achar aquele\n"
	.string "item que você precisa!”$"

LilycoveCity_Text_MoveDeletersHouseSign:
	.string "Casa do Move Deleter\p"
	.string "“Golpes Pokémon indesejados apagados.”$"

LilycoveCity_Text_DoYouKnowAboutBerryBlender:
	.string "Você conhece a Licuabayas\n"
	.string "máquina?$"

LilycoveCity_Text_FasterSpinBetterPokeblocks:
	.string "As pessoas precisam trabalhar juntas\n"
	.string "para fazê-la girar mais rápido.\p"
	.string "Quanto mais rápido fazê-la girar,\n"
	.string "melhor o {POKEBLOCK} que você obtém!$"

LilycoveCity_Text_ExplainBerryBlender:
	.string "Ela serve para fazer um tipo de doce\n"
	.string "chamado {POKEBLOCK}.\p"
	.string "Se você der um bom {POKEBLOCK} a um\n"
	.string "Pokémon, sua condição melhora muito.$"

LilycoveCity_Text_HeardTowerCalledSkyPillar:
	.string "Ouvi dizer que há uma torre em\n"
	.string "algum lugar nas rotas marítimas.\p"
	.string "Se chama Sky Pillar, ouvi dizer.$"

LilycoveCity_Text_SawTallTowerOnRoute131:
	.string "Vi uma torre alta em algum lugar\n"
	.string "nas proximidades da Rota 131.\p"
	.string "Será que pode ser…?$"

LilycoveCity_Text_JustArrivedAndSawRarePokemon:
	.string "Acabamos de chegar aqui em\n"
	.string "férias de lua de mel.\p"
	.string "Acontece de vermos um Pokémon do\n"
	.string "tipo Dragão voando lá no alto.\p"
	.string "Pokémon legais assim vivem na\n"
	.string "região de Hoenn?$"

LilycoveCity_Text_HoneymoonVowToSeeRarePokemon:
	.string "Na lua de mel, prometemos ver quantos\n"
	.string "Pokémon raros pudermos.\p"
	.string "Então ficamos felizes em ver um\n"
	.string "Pokémon raro logo ao chegar.\p"
	.string "Quer dizer, estamos felizes demais!$"

