
NewBarkTown_House3_MapScripts::
    map_script MAP_SCRIPT_ON_TRANSITION, NewBarkTown_House3_OnTransition
	.byte 0

NewBarkTown_House3_OnTransition::
    call Common_EventScript_SetupRivalGfxId
    end

NewBarkTown_RivalsMom::
	lock
	faceplayer
	checkplayergender
	msgbox NewBarkTown_RivalsMom_Text_0
	compare VAR_RESULT, MALE
	goto_if_eq NewBarkTown_RivalsMom_2
	compare VAR_RIVAL_STATE, 4
	goto_if_ge NewBarkTown_RivalsMom_12
NewBarkTown_RivalsMom_10:
	msgbox NewBarkTown_RivalsMom_Text_4
NewBarkTown_RivalsMom_1:
	release
	end

NewBarkTown_RivalsMom_2:
	compare VAR_RIVAL_STATE, 4
	goto_if_ge NewBarkTown_RivalsMom_7
NewBarkTown_RivalsMom_5:
	msgbox NewBarkTown_RivalsMom_Text_2
	goto NewBarkTown_RivalsMom_1

NewBarkTown_RivalsMom_6:
	msgbox NewBarkTown_RivalsMom_Text_1
	release
	end

NewBarkTown_RivalsMom_7:
	compare VAR_RIVAL_STATE, 12
	goto_if_lt NewBarkTown_RivalsMom_6
	goto NewBarkTown_RivalsMom_5

NewBarkTown_RivalsMom_11:
	msgbox NewBarkTown_RivalsMom_Text_3
	release
	end

NewBarkTown_RivalsMom_12:
	compare VAR_RIVAL_STATE, 12
	goto_if_lt NewBarkTown_RivalsMom_11
	goto NewBarkTown_RivalsMom_10


NewBarkTown_RivalsSister::
	lock
	faceplayer
	checkplayergender
	compare VAR_RESULT, MALE
	goto_if_eq NewBarkTown_RivalsSister_2
	msgbox NewBarkTown_RivalsSister_Text_1
NewBarkTown_RivalsSister_1:
	release
	end

NewBarkTown_RivalsSister_2:
	msgbox NewBarkTown_RivalsSister_Text_0
	goto NewBarkTown_RivalsSister_1


NewBarkTownRivalHouseRival::
	lock
	faceplayer
	createfieldmugshotrival
	compare VAR_RIVAL_STATE, 12
	goto_if_lt NewBarkTownRivalHouseRival_2
	compare VAR_RIVAL_STATE, 12
	goto_if_ge NewBarkTownRivalHouseRival_5
NewBarkTownRivalHouseRival_4:
	release
	end

NewBarkTownRivalHouseRival_2:
	msgbox NewBarkTownRivalHouseRival_Text_0, MSGBOX_NPC
	release
	end

NewBarkTownRivalHouseRival_5:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 7
	goto_if_ge NewBarkTownRivalHouseRival_9
NewBarkTownRivalHouseRival_7:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 5
	goto_if_ge NewBarkTownRivalHouseRival_14
NewBarkTownRivalHouseRival_12:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 0
	goto_if_eq NewBarkTownRivalHouseRival_20
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 1
	goto_if_eq NewBarkTownRivalHouseRival_27
NewBarkTownRivalHouseRival_26:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 2
	goto_if_eq NewBarkTownRivalHouseRival_30
NewBarkTownRivalHouseRival_29:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 3
	goto_if_eq NewBarkTownRivalHouseRival_33
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 4
	goto_if_eq NewBarkTownRivalHouseRival_36
NewBarkTownRivalHouseRival_35:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 5
	goto_if_eq NewBarkTownRivalHouseRival_39
NewBarkTownRivalHouseRival_38:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 6
	goto_if_eq NewBarkTownRivalHouseRival_42
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 7
	goto_if_eq NewBarkTownRivalHouseRival_45
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 8
	goto_if_eq NewBarkTownRivalHouseRival_45
NewBarkTownRivalHouseRival_44:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 7
	goto_if_eq NewBarkTownRivalHouseRival_53
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 8
	goto_if_eq NewBarkTownRivalHouseRival_53
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 9
	goto_if_eq NewBarkTownRivalHouseRival_65
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 10
	goto_if_eq NewBarkTownRivalHouseRival_67
	goto NewBarkTownRivalHouseRival_4

NewBarkTownRivalHouseRival_8:
	checkitem ITEM_HM_DIVE
	compare VAR_RESULT, FALSE
	goto_if_eq NewBarkTownRivalHouseRival_17
	goto NewBarkTownRivalHouseRival_7

NewBarkTownRivalHouseRival_9:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 10
	goto_if_le NewBarkTownRivalHouseRival_8
	goto NewBarkTownRivalHouseRival_7

NewBarkTownRivalHouseRival_13:
	getcaughtmon SPECIES_DARKRAI
	compare VAR_RESULT, FALSE
	goto_if_eq NewBarkTownRivalHouseRival_22
	goto NewBarkTownRivalHouseRival_12

NewBarkTownRivalHouseRival_14:
	compare VAR_POSTGAME_RIVAL_LEGENDARYQ, 10
	goto_if_le NewBarkTownRivalHouseRival_13
	goto NewBarkTownRivalHouseRival_12

NewBarkTownRivalHouseRival_17:
	msgbox NewBarkTownRivalHouseRival_Text_1
	giveitem ITEM_HM_DIVE
	createfieldmugshotrival
	checkitem ITEM_HM_DIVE
	compare VAR_RESULT, FALSE
	goto_if_eq NewBarkTownRivalHouseRival_24
	goto NewBarkTownRivalHouseRival_7

NewBarkTownRivalHouseRival_20:
	msgbox NewBarkTownRivalHouseRival_Text_3
	setvar VAR_POSTGAME_RIVAL_LEGENDARYQ, 1
	release
	end

NewBarkTownRivalHouseRival_22:
	msgbox NewBarkTownRivalHouseRival_Text_2
	release
	end

NewBarkTownRivalHouseRival_24:
	release
	end

NewBarkTownRivalHouseRival_27:
	msgbox NewBarkTownRivalHouseRival_Text_4
	goto NewBarkTownRivalHouseRival_26

NewBarkTownRivalHouseRival_30:
	msgbox NewBarkTownRivalHouseRival_Text_5
	goto NewBarkTownRivalHouseRival_29

NewBarkTownRivalHouseRival_33:
	msgbox NewBarkTownRivalHouseRival_Text_6
	setvar VAR_POSTGAME_RIVAL_LEGENDARYQ, 4
	release
	end

NewBarkTownRivalHouseRival_36:
	msgbox NewBarkTownRivalHouseRival_Text_7
	goto NewBarkTownRivalHouseRival_35

NewBarkTownRivalHouseRival_39:
	msgbox NewBarkTownRivalHouseRival_Text_8
	setvar VAR_POSTGAME_RIVAL_LEGENDARYQ, 6
	goto NewBarkTownRivalHouseRival_38

NewBarkTownRivalHouseRival_42:
	msgbox NewBarkTownRivalHouseRival_Text_9
	checkitem ITEM_HM_DIVE
	compare VAR_RESULT, FALSE
	goto_if_eq NewBarkTownRivalHouseRival_50
NewBarkTownRivalHouseRival_49:
	checkitem ITEM_HM_DIVE
	compare VAR_RESULT, FALSE
	goto_if_eq NewBarkTownRivalHouseRival_62
	setvar VAR_POSTGAME_RIVAL_LEGENDARYQ, 7
	createfieldmugshotrival
	msgbox NewBarkTownRivalHouseRival_Text_10
	release
	end

NewBarkTownRivalHouseRival_45:
	goto_if_set FLAG_ONETIME_GROUDON, NewBarkTownRivalHouseRival_58
	goto NewBarkTownRivalHouseRival_44

NewBarkTownRivalHouseRival_50:
	giveitem ITEM_HM_DIVE
	goto NewBarkTownRivalHouseRival_49

NewBarkTownRivalHouseRival_53:
	msgbox NewBarkTownRivalHouseRival_Text_11
	release
	end

NewBarkTownRivalHouseRival_57:
	setvar VAR_POSTGAME_RIVAL_LEGENDARYQ, 9
	goto NewBarkTownRivalHouseRival_44

NewBarkTownRivalHouseRival_58:
	goto_if_set FLAG_ONETIME_KYOGRE, NewBarkTownRivalHouseRival_57
	goto NewBarkTownRivalHouseRival_44

NewBarkTownRivalHouseRival_62:
	release
	end

NewBarkTownRivalHouseRival_65:
	msgbox NewBarkTownRivalHouseRival_Text_12
	giveitem ITEM_OVAL_CHARM
	createfieldmugshotrival
	msgbox NewBarkTownRivalHouseRival_Text_13
	setvar VAR_POSTGAME_RIVAL_LEGENDARYQ, 10
	release
	end

NewBarkTownRivalHouseRival_67:
	msgbox NewBarkTownRivalHouseRival_Text_14
	goto NewBarkTownRivalHouseRival_4


NewBarkTownRivalHouseMarill::
	lock
	faceplayer
	playmoncry SPECIES_MARILL, CRY_MODE_NORMAL
	msgbox NewBarkTownRivalHouseMarill_Text_0
	waitmoncry
	release
	end


NewBarkTownRivalHouseAzumarill::
	lock
	faceplayer
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox NewBarkTownRivalHouseAzumarill_Text_0
	waitmoncry
	release
	end


NewBarkTown_RivalsMom_Text_0:
	.string "Ah, olá, {PLAYER}!$"

NewBarkTown_RivalsMom_Text_1:
	.string "Crystal está fora no momento, caso\n"
	.string "esteja procurando por ela.$"

NewBarkTown_RivalsMom_Text_2:
	.string "Crystal está lá em cima, se você\n"
	.string "estiver procurando por ela. Ela está\l"
	.string "brincando com os Pokémon dela.$"

NewBarkTown_RivalsMom_Text_3:
	.string "Gold está fora no momento, caso\n"
	.string "esteja procurando por ele.$"

NewBarkTown_RivalsMom_Text_4:
	.string "Gold está lá em cima, se você\n"
	.string "estiver procurando por ele. Ele está\l"
	.string "brincando com os Pokémon dele.$"

NewBarkTown_RivalsSister_Text_0:
	.string "O Elm deu um Marill para minha irmã,\n"
	.string "espero ganhar um Pokémon para brincar\l"
	.string "logo também!$"

NewBarkTown_RivalsSister_Text_1:
	.string "O Elm deu um Marill para meu irmão,\n"
	.string "espero ganhar um Pokémon para brincar\l"
	.string "logo também!$"

NewBarkTownRivalHouseRival_Text_0:
	.string "Ei, {PLAYER}! Você visitou\n"
	.string "algum lugar novo?$"

NewBarkTownRivalHouseRival_Text_1:
	.string "Você vai precisar disso para explorar\n"
	.string "as áreas subaquáticas de Johto!$"

NewBarkTownRivalHouseRival_Text_2:
	.string "Ainda precisamos investigar Darkrai.\p"
	.string "Leve Cresselia até a velha pousada em\n"
	.string "Cherrygrove City!$"

NewBarkTownRivalHouseRival_Text_3:
	.string "Ei, {PLAYER}! E aí?\p"
	.string "Estive pensando bastante, e\n"
	.string "decidi que quero ajudar o Prof. Elm\l"
	.string "com as pesquisas sobre Pokémon\l"
	.string "lendários!\p"
	.string "Comecei a investigar antigos boatos\n"
	.string "e histórias que circulam por\l"
	.string "Johto. Achei minha primeira pista.\p"
	.string "Se tiver tempo e estiver por perto,\n"
	.string "você poderia me ajudar a\l"
	.string "investigá-las?\p"
	.string "O primeiro lendário que estudo\n"
	.string "agora envolve não um, mas dois\l"
	.string "Pokémon, na verdade!\p"
	.string "Já ouviu falar de Darkrai e\n"
	.string "Cresselia?\p"
	.string "Um causa pesadelos, enquanto o outro\n"
	.string "os cura, fascinante!\p"
	.string "Acho que devemos encontrar Cresselia\n"
	.string "primeiro, para localizar Darkrai.\p"
	.string "Ouvi dizer que alguém que mora perto\n"
	.string "ou dentro do Lake of Rage sabe mais.$"

NewBarkTownRivalHouseRival_Text_4:
	.string "Ouvi dizer que alguém que mora perto\n"
	.string "ou dentro do Lake of Rage sabe mais.$"

NewBarkTownRivalHouseRival_Text_5:
	.string "Ah, você achou onde está Cresselia?\p"
	.string "Que ótimo! Você deveria capturá-la\n"
	.string "se puder!$"

NewBarkTownRivalHouseRival_Text_6:
	.string "Você capturou Cresselia? \n"
	.string "Legal!\p"
	.string "Enquanto isso, pesquisei o Darkrai\n"
	.string "por aqui.\p"
	.string "Tenho certeza de que ele tem algo\n"
	.string "a ver com a velha pousada decadente\l"
	.string "em Cherrygrove City.\p"
	.string "A pousada foi fechada depois que uma\n"
	.string "criança dormiu e não acordou, uma\l"
	.string "péssima publicidade para a pousada.\p"
	.string "Resumindo, leve Cresselia com você\n"
	.string "e vá investigar a pousada em\l"
	.string "Cherrygrove City. Descubra algo!$"

NewBarkTownRivalHouseRival_Text_7:
	.string "Vá investigar a velha pousada em\n"
	.string "Cherrygrove City. Lembre-se de\l"
	.string "levar Cresselia com você!$"

NewBarkTownRivalHouseRival_Text_8:
	.string "Você capturou Darkrai! Excelente!\p"
	.string "Parece que acabou de ter um\n"
	.string "pesadelo, mas aconteceu algo\l"
	.string "de ruim?\p"
	.string "Enfim!$"

NewBarkTownRivalHouseRival_Text_9:
	.string "{PLAYER}! Encontrei outra pista\n"
	.string "sobre lendários!\p"
	.string "Pelo visto, a dupla lendária de Hoenn\n"
	.string "está descansando em algum lugar\l"
	.string "submerso aqui em Johto.\p"
	.string "Não há muitas águas profundas por\n"
	.string "aqui, então vai ser preciso procurar\l"
	.string "bem a fundo por elas.\p"
	.string "Você vai precisar disso!$"

NewBarkTownRivalHouseRival_Text_10:
	.string "Eles devem estar bem longe\n"
	.string "um do outro, então você deve\l"
	.string "vasculhar a região de ponta a ponta.$"

NewBarkTownRivalHouseRival_Text_11:
	.string "Groudon deve estar escondido numa\n"
	.string "caverna acessível por baixo d'água.\l"
	.string "Talvez perto de um clima mais quente?\p"
	.string "Kyogre talvez prefira um acesso mais\n"
	.string "fácil ao mar aberto. Então, verifique\l"
	.string "os litorais!$"

NewBarkTownRivalHouseRival_Text_12:
	.string "Você capturou os dois?!\p"
	.string "Depois, me mande os dados da sua\n"
	.string "Pokédex sobre eles. O Elm vai ficar\l"
	.string "muito animado com isso!\p"
	.string "No momento, não há nada que eu esteja\n"
	.string "procurando, e pode levar um bom tempo\l"
	.string "até eu achar outro alvo para\l"
	.string "buscarmos juntos.\p"
	.string "Não tenho muito a oferecer, mas você\n"
	.string "pode ficar com isto!$"

NewBarkTownRivalHouseRival_Text_13:
	.string "Então, obrigado, {PLAYER}! Por ser\n"
	.string "um verdadeiro amigo!$"

NewBarkTownRivalHouseRival_Text_14:
	.string "Ei, {PLAYER}! Como vai?\n"
	.string "Capturou algum Pokémon especial?$"

NewBarkTownRivalHouseMarill_Text_0:
	.string "Marii!$"

NewBarkTownRivalHouseAzumarill_Text_0:
	.string "Azumarill: Azuu!$"
