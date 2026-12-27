.set LOCALID_SS_TIDAL, 2
.set LOCALID_FERRY_ATTENDANT, 3
.set LOCALID_MANIAC_1, 9
.set LOCALID_MANIAC_2, 10
.set LOCALID_GIRL, 12
.set LOCALID_CAMPER, 14
.set LOCALID_FISHERMAN_2, 18
.set LOCALID_MAN_4, 23

BattleFrontier_OutsideWest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideWest_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

BattleFrontier_OutsideWest_OnTransition:
	callnative SetTimeBasedEncounters
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	end

BattleFrontier_OutsideWest_EventScript_Sailor::
	lock
	faceplayer
	msgbox BattleFrontierOutsideWest_Text_SailorReturn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_AsYouLike
	msgbox EventTicket_Text_SailHome, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	hideobjectat LOCALID_FERRY_ATTENDANT, MAP_BATTLE_FRONTIER_OUTSIDE_WEST
	setvar VAR_0x8004, LOCALID_SS_TIDAL
	call Common_EventScript_FerryDepartIsland
	warpsilent MAP_VERMILION_CITY_PORT_INSIDE, 8, 9
	waitstate
	release
	end

BattleFrontier_OutsideWest_AsYouLike::
	msgbox EventTicket_Text_AsYouLike, MSGBOX_DEFAULT
	release
	end

BattleFrontierOutsideWest_Text_SailorReturn:
	.string "Quer voltar para Vermilion?$"

BattleFrontier_OutsideWest_EventScript_FerryAttendant::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_MayISeeYourTicket, MSGBOX_DEFAULT
	checkitem ITEM_SS_TICKET
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_OutsideWest_EventScript_NoSSTicket
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination::
	multichoicedefault 18, 6, MULTI_SSTIDAL_BATTLE_FRONTIER, 2, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_OutsideWest_EventScript_FerryToSlateport
	case 1, BattleFrontier_OutsideWest_EventScript_FerryToLilycove
	case 2, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	case MULTI_B_PRESSED, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	end

BattleFrontier_OutsideWest_EventScript_NoSSTicket::
	msgbox BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToSlateport::
	msgbox BattleFrontier_OutsideWest_Text_SlateportItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToLilycove::
	msgbox BattleFrontier_OutsideWest_Text_LilycoveItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_LILYCOVE_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination::
	message BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_BoardFerry::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	hideobjectat LOCALID_FERRY_ATTENDANT, MAP_BATTLE_FRONTIER_OUTSIDE_WEST
	setvar VAR_0x8004, LOCALID_SS_TIDAL
	call Common_EventScript_FerryDepartIsland
	return

BattleFrontier_OutsideWest_EventScript_CancelFerrySelect::
	msgbox BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_BattleDomeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattleDomeSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattleFactorySign::
	msgbox BattleFrontier_OutsideWest_Text_BattleFactorySign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattlePikeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattlePikeSign, MSGBOX_SIGN
	end

@ Unused. Of note, Battle Tower is in the East section in the final release
BattleFrontier_OutsideWest_EventScript_UnusedNPC1::
	msgbox BattleFrontier_OutsideWest_Text_ThisIsBattleTower, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC2::
	msgbox BattleFrontier_OutsideWest_Text_CantFindBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Boy1::
	msgbox BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer::
	msgbox BattleFrontier_OutsideWest_Text_Reparations, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer2::
	msgbox BattleFrontier_OutsideWest_Text_Reparations2, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer3::
	msgbox BattleFrontier_OutsideWest_Text_Reparations3, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer4::
	msgbox BattleFrontier_OutsideWest_Text_Reparations4, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Fisherman2::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere
	waitmessage
	applymovement LOCALID_FISHERMAN_2, Common_Movement_FaceAwayPlayer
	waitmovement 0
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_Man1::
	msgbox BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Maniac1::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_Maniac2::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk::
	applymovement LOCALID_MANIAC_1, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons, MSGBOX_DEFAULT
	applymovement LOCALID_MANIAC_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons, MSGBOX_DEFAULT
	closemessage
	delay 25
	applymovement LOCALID_MANIAC_1, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_MANIAC_2, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_Camper::
	lock
	faceplayer
	delay 20
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	msgbox BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_CamperFaceFactory::
	applymovement LOCALID_CAMPER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory::
	return

BattleFrontier_OutsideWest_EventScript_Girl::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper
	waitmessage
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_GirlShudderNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_GirlShudderSouth
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_GirlShudderWest
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_GirlShudderEast
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_GirlShudderNorth::
	applymovement LOCALID_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderNorth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderSouth::
	applymovement LOCALID_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderSouth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderWest::
	applymovement LOCALID_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderWest
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderEast::
	applymovement LOCALID_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderEast
	waitmovement 0
	return

BattleFrontier_OutsideWest_Movement_GirlShudderNorth:
	walk_in_place_faster_down
	walk_in_place_faster_down
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderSouth:
	walk_in_place_faster_up
	walk_in_place_faster_up
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderWest:
	walk_in_place_faster_right
	walk_in_place_faster_right
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderEast:
	walk_in_place_faster_left
	walk_in_place_faster_left
	step_end

BattleFrontier_OutsideWest_EventScript_Woman2::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors, MSGBOX_DEFAULT
	random 2
	goto_if_eq VAR_RESULT, 1, BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors
	goto BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors
	end

BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Fisherman1::
	msgbox BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Fisherman_Milotic::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILOTIC, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideWest_Text_Milotic, MSGBOX_DEFAULT
	waitmoncry
	release
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC3::
	msgbox BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Lass::
	msgbox BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_ExpertM::
	msgbox BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man2::
	msgbox BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman1::
	msgbox BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan1::
	msgbox BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan2::
	msgbox BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Boy2::
	lock
	msgbox BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_OldMan::
	msgbox BattleFrontier_OutsideWest_Text_DomeAceIsMine, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man4::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAN_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_PokefanF::
	msgbox BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_Text_BattleDomeSign:
	.string "Este é o Domo de Batalha!\n"
	.string "Rumo à superestrela invencível!$"

BattleFrontier_OutsideWest_Text_BattleFactorySign:
	.string "Esta é a Fábrica de Batalha!\n"
	.string "Procure o Pokémon mais duro!$"

BattleFrontier_OutsideWest_Text_BattlePikeSign:
	.string "Este é o Pike de Batalha!\n"
	.string "Escolha um dos três caminhos!$"

BattleFrontier_OutsideWest_Text_ThisIsBattleTower:
	.string "Este é a Torre de Batalha.\p"
	.string "TREINADORES trazem seus Pokémon\n"
	.string "mais bem treinados para partidas.$"

BattleFrontier_OutsideWest_Text_MayISeeYourTicket:
	.string "Olá, você veio para a balsa?\n"
	.string "Posso ver seu Ticket?$"

BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard:
	.string "{PLAYER} não tem o Ticket…\p"
	.string "Sinto muito, de verdade.\p"
	.string "Precisa de um Ticket para\n"
	.string "embarcar na balsa.$"

BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo:
	.string "{PLAYER} mostrou o Ticket.\p"
	.string "Perfeito! É só o que precisa!\p"
	.string "E para onde você quer ir?$"

BattleFrontier_OutsideWest_Text_SlateportItIs:
	.string "Então, será a cidade de Slateport!$"

BattleFrontier_OutsideWest_Text_LilycoveItIs:
	.string "Então, será a cidade de Lilycove!$"

BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime:
	.string "Faça a travessia outro dia!$"

BattleFrontier_OutsideWest_Text_PleaseBoardFerry:
	.string "Embarque na balsa e espere a\n"
	.string "partida.$"

BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo:
	.string "Então, para onde você quer ir?$"

BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends:
	.string "Sou o melhor de todos os meus amigos.\n"
	.string "Mas aqui…\l"
	.string "Estou sendo inútil!$"

BattleFrontier_OutsideWest_Text_CantFindBattleTower:
	.string "Quero ir para a Torre de Batalha,\n"
	.string "mas não a encontro, mesmo com o\l"
	.string "mapa da Fronteira de Batalha.\p"
	.string "Este lugar é grande demais!$"

BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere:
	.string "Queria fazer um desafio logo\n"
	.string "ao chegar aqui.\p"
	.string "Mas, no caminho, tive enjoo…\n"
	.string "Arrrr…$"

BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere:
	.string "Não é como se qualquer um pudesse\n"
	.string "vir aqui, sabe?\p"
	.string "Apenas os TREINADORES reconhecidos\n"
	.string "como duros são trazidos aqui.\p"
	.string "É por isso que muitos TREINADORES\n"
	.string "nem sabem da Fronteira de Batalha.$"

BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons:
	.string "Ei, mano…\p"
	.string "Tem certeza de que podemos fazer\n"
	.string "desafios sem nenhum Pokémon?$"

BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons:
	.string "Hã…\n"
	.string "Tenho certeza de que vai dar certo.\p"
	.string "Acho…\p"
	.string "Mas lembre daquele cara grande\n"
	.string "e assustador: “Vou emprestar Pokémon!”$"

BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons:
	.string "Aquela é a Fábrica de Batalha.\n"
	.string "Pode alugar Pokémon fortes lá.\p"
	.string "Mas me deixa pensando.\n"
	.string "Quem cria aqueles Pokémon de aluguel?$"

BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper:
	.string "Tenho medo de entrar no Pike\n"
	.string "de Batalha por causa do Seviper…\p"
	.string "B-mas cheguei até aqui, então vou\n"
	.string "tentar conquistar tudo!\l"
	.string "…Treme…$"

BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors:
	.string "Vamos jogar pedra, papel e tesoura!\n"
	.string "Um, dois, três!\p"
	.string "… … … … … …$"

BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge:
	.string "Yay! Ganhei!\n"
	.string "Vou fazer o desafio do Pike!$"

BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge:
	.string "Ah, não…\n"
	.string "Perdi.\p"
	.string "Não estou com muita sorte hoje.\n"
	.string "Adiarei meu desafio do Pike\l"
	.string "de Batalha para amanhã.$"

BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling:
	.string "Acho que sou o único aqui que,\n"
	.string "por alguma razão, prefere pescar\l"
	.string "a batalhar.\p"
	.string "Hã? Não dá para pegar nada aqui?\n"
	.string "Que decepcionante…$"

BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol:
	.string "Hoje, vou bater sem parar,\n"
	.string "até ganhar um Símbolo.$"

BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome:
	.string "Ah? Vai desafiar o\n"
	.string "Domo de Batalha?\p"
	.string "Desejo boa sorte.\n"
	.string "Vamos vencer e nos encontrar\l"
	.string "nos desafios.$"

BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa:
	.string "Vovô, daqui!\n"
	.string "O Domo de Batalha é aqui!\l"
	.string "Vai logo, vovô!$"

BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe:
	.string "Ah, então este é o Domo de Batalha?\n"
	.string "Não vou deixar os Gentlemen me vencer!\p"
	.string "Mas onde é a entrada?$"

BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo:
	.string "Até pouco tempo atrás, não havia\n"
	.string "nada aqui.\p"
	.string "Mas veja só este lugar! Incrível!\n"
	.string "Vou trazer minha mãe para ver.$"

BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier:
	.string "Finalmente cheguei à\n"
	.string "Fronteira de Batalha!\p"
	.string "Vou chamar atenção com meu\n"
	.string "visual e habilidade!$"

BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople:
	.string "Mastigo, mastigo…\p"
	.string "Parece que esta praça está\n"
	.string "cheia de gente dura.\p"
	.string "Mastigo, mastigo…$"

BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike:
	.string "Crunch, mastigo…\p"
	.string "Há um tempo, conheci uma moça\n"
	.string "no Pike de Batalha.\p"
	.string "Ela tinha uns olhos assustadores\n"
	.string "de um jeito ranzinza.\p"
	.string "Crunch, mastigo…\p"
	.string "Ela ficou furiosa: “Para de comer!”\n"
	.string "E então espancou-me.\p"
	.string "Foi uma experiência de ficar\n"
	.string "com os cabelos em pé, sem dúvida.\p"
	.string "Crunch, mastigo…$"

BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet:
	.string "Hã? Está ouvindo a si mesmo?\n"
	.string "Isso não é nada!\p"
	.string "Ora, na última vez que torci por ele,\n"
	.string "se cruzaram os olhos, faíscas voaram!$"

BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering:
	.string "Quaaaanto?!\n"
	.string "Pfft!\p"
	.string "Só aconteceu porque\n"
	.string "eu estava ao seu lado!\p"
	.string "A As do Domo só olhou para nós\n"
	.string "porque meu torcida foi alta!$"

BattleFrontier_OutsideWest_Text_DomeAceIsMine:
	.string "Ah, cale a boca!\n"
	.string "Abaixe esse barulho!\p"
	.string "Vocês, torcedores de ocasião,\n"
	.string "que torçam por um Líder de Ginásio!\p"
	.string "A As do Domo é minha!\n"
	.string "O único ídolo para mim!$"

BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers:
	.string "Aquela gente que discute ali…\p"
	.string "É difícil acreditar, mas já foram\n"
	.string "TREINADORES, e bons, também.\p"
	.string "Já foram incrivelmente duros,\n"
	.string "e famosos, também.\p"
	.string "Mas foram aniquilados por um\n"
	.string "certo TREINADOR num torneio.\p"
	.string "Foram derrotados tão por completo,\n"
	.string "que se apaixonaram pelo TREINADOR.\p"
	.string "Agora são só fãs dele.\n"
	.string "Vão torcer pelo ídolo no\l"
	.string "Domo de Batalha todo dia.$"

BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier:
	.string "Até algumas semanas atrás, havia\n"
	.string "uma caverna na Fronteira de Batalha!\p"
	.string "Lá dentro, podia-se encontrar Pokémon\n"
	.string "estranhos com caudas muito longas!\p"
	.string "Mas, não há muito tempo, a caverna\n"
	.string "de repente desabou sem motivo claro…\p"
	.string "Não consigo deixar de imaginar o\n"
	.string "que foi dessas pobres criaturas…$"

BattleFrontier_OutsideWest_Text_Reparations:
    .string "Cuidado aí!\p"
    .string "A caverna sob a Fronteira\n"
    .string "de Batalha desabou há pouco tempo.\p"
    .string "Estamos reforçando a estrutura para\n"
    .string "que não aconteça de novo.\p"
    .string "Até os reparos acabarem, você\n"
    .string "anda por pontes de madeira.$"

BattleFrontier_OutsideWest_Text_Reparations2:
    .string "Olhe os passos!\p"
    .string "Ainda estamos consertando os\n"
    .string "danos do desabamento da caverna.\p"
    .string "Estas pontes de madeira são\n"
    .string "apenas temporárias, então cuidado!$"

BattleFrontier_OutsideWest_Text_Reparations3:
    .string "Aff… Outro dia de reparos.\n"
    .string "O desabamento da caverna causou\n"
    .string "uma bagunça. Só espero que os\n"
    .string "suportes aguentem até terminarmos.$"

BattleFrontier_OutsideWest_Text_Reparations4:
    .string "Estes Machoke e Machamp são\n"
    .string "uma ajuda enorme nos reparos!\p"
    .string "Sem eles, a reconstrução depois\n"
    .string "do desabamento levaria muito tempo!$"

BattleFrontier_OutsideWest_Text_Milotic:
	.string "Milotic: Milooo!$"
