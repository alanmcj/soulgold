.set LOCALID_SUDOWOODO, 14

BattleFrontier_OutsideEast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition
	.byte 0

BattleFrontier_OutsideEast_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Engineer5::
	msgbox BattleFrontier_OutsideWest_Text_Reparations5, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer6::
	msgbox BattleFrontier_OutsideWest_Text_Reparations6, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer7::
	msgbox BattleFrontier_OutsideWest_Text_Reparations7, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Engineer8::
	msgbox BattleFrontier_OutsideWest_Text_Reparations8, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_Text_Reparations5:
    .string "Estamos quase terminando os reparos.\p"
    .string "O Machamp tem ajudado muito\n"
    .string "a levantar as pedras mais pesadas.$"

BattleFrontier_OutsideWest_Text_Reparations6:
    .string "Olhe os passos!\n"
    .string "O chão ainda está instável aqui.\p"
    .string "Que bom que a equipe de Machoke\n"
    .string "está nos ajudando a limpar os escombros.$"

BattleFrontier_OutsideWest_Text_Reparations7:
    .string "As pontes de madeira são o único\n"
    .string "caminho enquanto terminamos os reparos.$"

BattleFrontier_OutsideWest_Text_Reparations8:
    .string "A caverna ainda está instável, então\n"
    .string "construímos pontes de madeira temporárias.\p"
    .string "Elas são firmes… Acho que sim.$"

BattleFrontier_OutsideEast_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitstate
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign:
	.string "Este é a Torre de Batalha!\n"
	.string "Mantenha a sequência de vitórias\l"
	.string "como o TREINADOR mais duro!$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign:
	.string "Este é o Palácio de Batalha!\n"
	.string "Fique de olho nas batalhas de Pokémon!$"

BattleFrontier_OutsideEast_Text_BattleArenaSign:
	.string "Esta é a Arena de Batalha!\n"
	.string "Que os times mais duros se reúnam!$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign:
	.string "Esta é a Pirâmide de Batalha!\n"
	.string "Avance pela Missão de Batalha!$"

BattleFrontier_OutsideEast_Text_RankingHallSign:
	.string "Salão de Classificação da Fronteira\n"
	.string "Mire em novos recordes!$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign:
	.string "Espaço de Troca de Pontos\n"
	.string "de Batalha: troque seus Pontos\l"
	.string "e negocie com TREINADORES!$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial:
	.string "Uau!\n"
	.string "É enorme!\p"
	.string "A Torre de Batalha parece especial.\n"
	.string "É diferente das outras.$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier:
	.string "Minha grande ambição é conquistar\n"
	.string "a Fronteira de Batalha e a Liga\l"
	.string "Pokémon.\p"
	.string "E, se meu sonho se realizar…\p"
	.string "Vou… Vou perguntar à Mimi da\n"
	.string "porta ao lado se ela quer ser amiga!$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh:
	.string "A Pirâmide de Batalha é duríssima!\n"
	.string "Não consigo chegar ao topo!\p"
	.string "Sem opções, talvez eu possa\n"
	.string "escalar por fora…$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness:
	.string "Floreço na escuridão…\n"
	.string "Sim… O que é digno de mim?\l"
	.string "Nada além da Pirâmide de Batalha…\p"
	.string "O que me diz de vagar na escuridão\n"
	.string "e na total e absoluta desesperação?$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam:
	.string "Não dormi por uma semana, mas\n"
	.string "montei o time definitivo!\p"
	.string "Não me vejo perdendo, sério.\n"
	.string "Vamos invadir a Arena de Batalha!$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere:
	.string "Scott também trouxe você aqui?\p"
	.string "Não?\p"
	.string "Mas você certamente sabe quem ele é!\p"
	.string "Que é com aquele cara?\p"
	.string "Parece que ele realmente sabe\n"
	.string "identificar TREINADORES talentosos.\p"
	.string "Nunca o vi batalhando pessoalmente\n"
	.string "nunca.$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy:
	.string "Zigg!\n"
	.string "Acredito em você, amigão!\p"
	.string "Preparei qualquer petisco saboroso\n"
	.string "que o Ziggzinho goste se você vencer!$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant:
	.string "Zigzagoon parece perdido…$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody:
	.string "Dizem que sou fofoqueiro,\n"
	.string "mas não consigo evitar.\p"
	.string "Sua touca está torta!\n"
	.string "Ah, não, lixo no chão!\l"
	.string "Ops, já é quase hora do jantar!\p"
	.string "Não sei se aguento só assistir\n"
	.string "no Palácio de Batalha…$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader:
	.string "Posso não parecer impressionante,\n"
	.string "mas já venci um Líder de Ginásio.\p"
	.string "Quem sabe eu não deveria tentar\n"
	.string "outra vez rumo à glória.$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles:
	.string "Sou rápido na minha Bicicleta, e\n"
	.string "na batalha também.\p"
	.string "Venço partidas num piscar de\n"
	.string "olhos!$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon:
	.string "Sou melhor que meu pai\n"
	.string "em Pokémon.$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy:
	.string "Vai, meu bebê fofinho!\n"
	.string "Colha vitórias para o papai!\p"
	.string "Você é igual à sua mãe,\n"
	.string "então vai dominar!$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena:
	.string "Não foi fácil chegar aqui,\n"
	.string "mas ouvi falar de uma garota\l"
	.string "bonita, de nocaute, na Arena.\p"
	.string "Em vez dela, sabe o que\n"
	.string "encontrei?\p"
	.string "Uma turma fervilhante de artistas\n"
	.string "marciais suados e primitivos!$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere:
	.string "Às vezes vejo um velho muito\n"
	.string "importante entrando lá.\p"
	.string "Ele tem Pokémon incríveis.\n"
	.string "Parece ser bem legal, though.$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid:
	.string "Você conhece?\n"
	.string "A lenda da Pirâmide de Batalha?\p"
	.string "Quando surge um TREINADOR confiante\n"
	.string "almejando o topo dourado,\l"
	.string "aparecerá um homem entre os homens.\p"
	.string "Não conhece a lenda?\n"
	.string "Claro que não!\l"
	.string "Acabei de inventar!\p"
	.string "Que deve significar?\n"
	.string "Isso, meu amigo, não posso dizer!$"

BattleFrontier_OutsideEast_Text_GotWipedOut:
	.string "Cara! Nossa, cara!\n"
	.string "Nunca tinha perdido antes!\p"
	.string "Mas fui aniquilado, sem nenhuma\n"
	.string "exceção de salvação!\p"
	.string "E aí me dizem que não tenho\n"
	.string "talento?! Cara!$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower:
	.string "Esse cara encontrou um TREINADOR\n"
	.string "horrivelmente duro no desafio da\l"
	.string "Torre de Batalha.\p"
	.string "Agora olhe para ele…\p"
	.string "Você precisa ser cauteloso se\n"
	.string "decidir ir à Torre de Batalha.$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll:
	.string "Sim!\n"
	.string "Finalmente tenho Pontos de Batalha\p"
	.string "Vou trocar por outro\n"
	.string "Boneco de pelúcia gigante!$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere:
	.string "Ah, sim, tá bem!\n"
	.string "Então este é o Salão de Classificação!\p"
	.string "Quero entrar para a história como\n"
	.string "um supercampeão e ter meu nome\l"
	.string "registrado aqui para a posteridade.$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou:
	.string "Com você, posso fazer qualquer coisa.$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome:
	.string "Ooh, querido, você é tão maravilhoso!\p"
	.string "Ooh, não consigo mais esperar!\p"
	.string "Vamos para uma Sala de Batalha\n"
	.string "Múltipla agora mesmo!\p"
	.string "Se nos juntarmos no Salão de Batalha,\n"
	.string "o poder do nosso amor vencerá\l"
	.string "todos que encontrarmos.\p"
	.string "Ora, perante nós, querido, tudo\n"
	.string "cairá como dominós!$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers:
	.string "A Fronteira de Batalha não é\n"
	.string "exclusivamente para TREINADORES duros.\p"
	.string "Muita gente com habilidades especiais\n"
	.string "foi convidada, parece.\p"
	.string "Aquele homem, Scott…\p"
	.string "Pode ter construído este lugar para\n"
	.string "servir a um objetivo maior…$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle:
	.string "Com licença, jovem.\n"
	.string "Tem uma boa visão?\p"
	.string "Há uma árvore estranha mais adiante\n"
	.string "e aos meus olhos cansados ela treme.$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere:
	.string "Com licença, jovem.\n"
	.string "Tem uma boa memória?\p"
	.string "Tenho a sensação de que antes\n"
	.string "havia uma árvore estranha aqui.$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail:
	.string "Eu…\n"
	.string "Eu vi!\p"
	.string "Havia um Pokémon meio grudento\n"
	.string "com uma cauda longa ali na frente!\p"
	.string "Ele estava escondido sob uma\n"
	.string "pedra e ficou me encarando!$"
