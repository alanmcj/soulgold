PetalburgWoods_MapScripts::
	.byte 0

PetalburgWoods_EventScript_DevonResearcherLeft::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherLeft
	waitmovement 0
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachPlayer
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_NONE, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement LOCALID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitLeft
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherRight::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherRight
	waitmovement 0
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_NONE, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement LOCALID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitRight
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherIntro::
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherLookAround
	waitmovement 0
	msgbox PetalburgWoods_Text_NotAOneToBeFound, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_DevonResearcherPostBattle::
	msgbox PetalburgWoods_Text_YouveGotSomeNerve, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaRunAway
	waitmovement 0
	removeobject LOCALID_PETALBURG_WOODS_GRUNT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox PetalburgWoods_Text_ThatWasAwfullyClose, MSGBOX_DEFAULT
	giveitem ITEM_GREAT_BALL
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_BagFull
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_BagFull::
	msgbox PetalburgWoods_Text_YoureLoadedWithItems, MSGBOX_DEFAULT
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_DevonResearcherFinish::
	msgbox PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro, MSGBOX_DEFAULT
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherStartExit
	waitmovement 0
	msgbox PetalburgWoods_Text_ICantBeWastingTime, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_RemoveDevonResearcher::
	removeobject LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE
	setvar VAR_GARBAGEVAR, 1
	releaseall
	end

PetalburgWoods_Movement_DevonResearcherLookAround:
	face_up
	delay_16
	delay_4
	face_right
	delay_16
	delay_8
	face_left
	delay_16
	delay_8
	face_down
	delay_16
	face_right
	delay_16
	delay_8
	face_up
	delay_16
	step_end

PetalburgWoods_Movement_DevonResearcherExitLeft:
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft:
	delay_16
	face_player
	walk_down
	walk_down
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerRight:
	delay_16
	face_player
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

PetalburgWoods_Movement_DevonResearcherExitRight:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_WatchResearcherLeave:
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight:
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherStartExit:
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_up
	step_end

PetalburgWoods_Movement_AquaApproachResearcherLeft:
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaBackOff:
	lock_facing_direction
	walk_up
	unlock_facing_direction
	step_end

PetalburgWoods_Movement_AquaRunAway:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachResearcherRight:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaEntrance:
	walk_down
	walk_down
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachPlayer:
	walk_down
	step_end

PetalburgWoods_EventScript_Boy1::
	msgbox PetalburgWoods_Text_StayOutOfTallGrass, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Boy2::
	msgbox PetalburgWoods_Text_HiddenItemsExplanation, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_MIRACLE_SEED, PetalburgWoods_EventScript_ExplainMiracleSeed
	msgbox PetalburgWoods_Text_TryUsingThisItem, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MIRACLE_SEED
	release
	end

PetalburgWoods_EventScript_ExplainMiracleSeed::
	msgbox PetalburgWoods_Text_MiracleSeedExplanation, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_Sign1::
	msgbox PetalburgWoods_Text_TrainerTipsExperience, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Sign2::
	msgbox PetalburgWoods_Text_TrainerTipsPP, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE, PetalburgWoods_Text_GoBugPokemonTeam, PetalburgWoods_Text_ICouldntWin
	msgbox PetalburgWoods_Text_ImOutOfPokeBalls, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_EventScript_James::
	trainerbattle_single TRAINER_NONE, PetalburgWoods_Text_InstantlyPopularWithBugPokemon, PetalburgWoods_Text_CantBePopularIfILose, PetalburgWoods_EventScript_TryRegisterJames
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, PetalburgWoods_EventScript_JamesRematch
	specialvar VAR_RESULT, IsTrainerRegistered
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_TryRegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_TryRegisterJames::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames
	release
	end

PetalburgWoods_EventScript_RegisterJames::
	msgbox PetalburgWoods_Text_IWantRematch1, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_TryRegisterJames2::
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_RegisterJames2::
	msgbox PetalburgWoods_Text_IWantRematch2, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_JamesRematch::
	trainerbattle_rematch TRAINER_NONE, PetalburgWoods_Text_MyPokemonHaveGrown, PetalburgWoods_Text_CantBePopularIfLose
	msgbox PetalburgWoods_Text_IveBeenTrainingHard, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_Text_NotAOneToBeFound:
	.string "Hmmm…\n"
	.string "Nenhum por aqui…$"

PetalburgWoods_Text_HaveYouSeenShroomish:
	.string "Olá, você viu algum Pokémon chamado\n"
	.string "Shroomish por aqui?\p"
	.string "Eu amo esse Pokémon.$"

PetalburgWoods_Text_IWasGoingToAmbushYou:
	.string "Eu ia te emboscar, mas você teve que\n"
	.string "enrolar em Petalburg Woods por uma\l"
	.string "eternidade, né?\p"
	.string "Cansei de esperar, então aqui estou!$"

PetalburgWoods_Text_HandOverThosePapers:
	.string "Você! Pesquisador da Devon!\p"
	.string "Passe esses papéis para cá!$"

PetalburgWoods_Text_YouHaveToHelpMe:
	.string "Aiyeeeh!\p"
	.string "Você é um TREINADOR Pokémon, né?\n"
	.string "Você tem que me ajudar, por favor!$"

PetalburgWoods_Text_NoOneCrossesTeamAqua:
	.string "Hunh? O que pensa que está fazendo?\n"
	.string "Como assim, vai proteger ele?\p"
	.string "Ninguém que cruza a Team Aqua\n"
	.string "recebe misericórdia, nem uma criança!\p"
	.string "Venha batalhar comigo!$"

PetalburgWoods_Text_YoureKiddingMe:
	.string "Você está brincando! Você é durão!$"

PetalburgWoods_Text_YouveGotSomeNerve:
	.string "Grrr… Você tem muita coragem de\n"
	.string "se meter com a Team Aqua!\l"
	.string "Venha batalhar comigo de novo!\p"
	.string "Queria poder dizer isso, mas estou sem\n"
	.string "Pokémon…\p"
	.string "E, ei, nós da Team Aqua também estamos\n"
	.string "atrás de algo em Rustboro.\p"
	.string "Vou deixar você ir hoje!$"

PetalburgWoods_Text_ThatWasAwfullyClose:
	.string "Ufa…\n"
	.string "Essa foi por muito pouco!\p"
	.string "Graças a você, ele não roubou estes\n"
	.string "papéis importantes de mim.\p"
	.string "Já sei, vou te dar uma Great Ball\n"
	.string "como agradecimento!$"

PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro:
	.string "Aquele capanga da Team Aqua não disse\n"
	.string "que eles também estavam atrás de algo\l"
	.string "em Rustboro?$"

PetalburgWoods_Text_ICantBeWastingTime:
	.string "Uh-oh! É uma crise!\n"
	.string "Não posso perder tempo!$"

PetalburgWoods_Text_YoureLoadedWithItems:
	.string "Você está cheio de itens.\n"
	.string "Não consigo te dar esta Great Ball.$"

PetalburgWoods_Text_GoBugPokemonTeam:
	.string "Capturei um monte de Pokémon!\p"
	.string "Vai, vai, vai!\n"
	.string "Meu time de Pokémon Inseto!$"

PetalburgWoods_Text_ICouldntWin:
	.string "Tenho todos esses Pokémon,\n"
	.string "mas não consegui vencer…$"

PetalburgWoods_Text_ImOutOfPokeBalls:
	.string "Capturei um monte de Pokémon.\n"
	.string "Agora estou sem Poké Balls.$"

PetalburgWoods_Text_InstantlyPopularWithBugPokemon:
	.string "Se levar Pokémon Inseto para a escola,\n"
	.string "você fica popular na hora!$"

PetalburgWoods_Text_CantBePopularIfILose:
	.string "Não dá para ser popular se eu perder.$"

PetalburgWoods_Text_PeopleRespectYou:
	.string "Se você tem um Pokémon Inseto grande,\n"
	.string "as pessoas te respeitam por isso.$"

PetalburgWoods_Text_IWantRematch1:
	.string "Quero uma revanche quando meus Pokémon\n"
	.string "Inseto crescerem!\p"
	.string "Vou te cadastrar no meu POKéNAV!$"

PetalburgWoods_Text_IWantRematch2:
	.string "Quero uma revanche quando meus Pokémon\n"
	.string "Inseto crescerem!\p"
	.string "Vou te cadastrar no meu POKéNAV!$"

PetalburgWoods_Text_MyPokemonHaveGrown:
	.string "Meus Pokémon Inseto cresceram.\n"
	.string "Vou ficar popular de novo.$"

PetalburgWoods_Text_CantBePopularIfLose:
	.string "Não dá para ser popular se eu perder.$"

PetalburgWoods_Text_IveBeenTrainingHard:
	.string "Você fica popular se tiver Pokémon\n"
	.string "fortes, né?\l"
	.string "Então tenho treinado muito.$"

PetalburgWoods_Text_StayOutOfTallGrass:
	.string "Ei, você aí!\n"
	.string "Seus Pokémon estão bem?\p"
	.string "Se seus Pokémon são fracos e você quer\n"
	.string "evitar batalhas, fique fora da grama\l"
	.string "alta.$"

PetalburgWoods_Text_HiddenItemsExplanation:
	.string "Às vezes, há coisas no chão mesmo que\n"
	.string "você não consiga vê-las.\p"
	.string "Por isso sempre confiro onde estou\n"
	.string "pisando.$"

PetalburgWoods_Text_TryUsingThisItem:
	.string "Oh, legal!\n"
	.string "É o DISTINTIVO do GINÁSIO de Rustboro!\p"
	.string "Você deve ser um TREINADOR.\n"
	.string "Devia tentar usar este item.$"

PetalburgWoods_Text_MiracleSeedExplanation:
	.string "É uma Miracle Seed.\n"
	.string "Se um Pokémon segurar esse item, seus\l"
	.string "golpes de Planta ficam mais fortes.\p"
	.string "Além da Miracle Seed, acho que há\n"
	.string "outros itens convenientes para os\l"
	.string "Pokémon segurarem.$"

PetalburgWoods_Text_TrainerTipsExperience:
	.string "DICAS DE TREINADOR\p"
	.string "Qualquer Pokémon que apareça uma vez\n"
	.string "na batalha recebe Pontos de Exp.\p"
	.string "Para treinar um Pokémon fraco, ponha-o\n"
	.string "à esquerda da lista da equipe.\p"
	.string "Assim que a batalha começar, troque-o.\n"
	.string "Ele ganha Pontos de Exp. sem correr\l"
	.string "nenhum risco.$"

PetalburgWoods_Text_TrainerTipsPP:
	.string "DICAS DE TREINADOR\p"
	.string "Além dos Pontos de Vida (PS), Pokémon\n"
	.string "têm Pontos de Poder (PP), usados para\l"
	.string "usar golpes em batalha.\p"
	.string "Se um Pokémon ficar sem PP, deve ser\n"
	.string "levado a um Centro Pokémon.$"

