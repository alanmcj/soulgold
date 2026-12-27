RustboroCity_PokemonSchool_MapScripts::
	.byte 0

RustboroCity_PokemonSchool_EventScript_Blackboard::
	lockall
	msgbox RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic::
	message RustboroCity_PokemonSchool_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 8, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, RustboroCity_PokemonSchool_EventScript_Poison
	case 1, RustboroCity_PokemonSchool_EventScript_Paralysis
	case 2, RustboroCity_PokemonSchool_EventScript_Sleep
	case 3, RustboroCity_PokemonSchool_EventScript_Burn
	case 4, RustboroCity_PokemonSchool_EventScript_Freeze
	case 5, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	case MULTI_B_PRESSED, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	end

RustboroCity_PokemonSchool_EventScript_Poison::
	msgbox RustboroCity_PokemonSchool_Text_ExplainPoison, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Paralysis::
	msgbox RustboroCity_PokemonSchool_Text_ExplainParalysis, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Sleep::
	msgbox RustboroCity_PokemonSchool_Text_ExplainSleep, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Burn::
	msgbox RustboroCity_PokemonSchool_Text_ExplainBurn, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Freeze::
	msgbox RustboroCity_PokemonSchool_Text_ExplainFreeze, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ExitTopicSelect::
	releaseall
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid1::
	msgbox RustboroCity_PokemonSchool_Text_TradingRightNow, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid2::
	msgbox RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_RichBoy::
	msgbox RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_Lass::
	msgbox RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_SchoolKidM::
	msgbox RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_StudentNotebook::
	msgbox RustboroCity_PokemonSchool_Text_StudentsNotes, MSGBOX_SIGN
	end

RustboroCity_PokemonSchool_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_QUICK_CLAW, RustboroCity_PokemonSchool_EventScript_GaveQuickClaw
	call_if_eq VAR_FACING, DIR_EAST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast
	call_if_eq VAR_FACING, DIR_WEST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest
	msgbox RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	setflag FLAG_RECEIVED_QUICK_CLAW
	release
	end

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_GaveQuickClaw::
	msgbox RustboroCity_PokemonSchool_Text_ExplainQuickClaw, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	release
	end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest:
	walk_left
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_right
	step_end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast:
	walk_right
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_right
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

RustboroCity_PokemonSchool_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE, RustboroCity_PokemonSchool_EventScript_ScottWatchStudents
	goto_if_set FLAG_MET_SCOTT_RUSTBORO, RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready
	goto_if_set FLAG_GARBAGEFLAG, RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_RUSTBORO
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready::
	goto_if_set FLAG_GARBAGEFLAG, RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge::
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottWatchStudents::
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges:
	.string "O quadro lista mudanças de status\n"
	.string "que podem afetar Pokémon em batalha.$"

RustboroCity_PokemonSchool_Text_ReadWhichTopic:
	.string "Qual tópico você quer ler?$"

RustboroCity_PokemonSchool_Text_ExplainPoison:
	.string "Se um Pokémon for envenenado, ele\n"
	.string "perderá Hp aos poucos.\p"
	.string "Os efeitos do veneno continuam após\n"
	.string "a batalha.\p"
	.string "O Hp de um Pokémon envenenado cai\n"
	.string "enquanto ele viaja.\p"
	.string "Cure um envenenamento com Antidote.$"

RustboroCity_PokemonSchool_Text_ExplainParalysis:
	.string "Se um Pokémon ficar paralisado,\n"
	.string "sua Velocidade cai.\p"
	.string "Ele também pode não conseguir se mover\n"
	.string "durante a batalha.\p"
	.string "A paralisia continua após a batalha.\n"
	.string "Cure-a com um Parlyz Heal.$"

RustboroCity_PokemonSchool_Text_ExplainSleep:
	.string "Se um Pokémon dormir, ele não\n"
	.string "conseguirá atacar.\p"
	.string "Um Pokémon pode acordar sozinho,\n"
	.string "mas se a batalha acabar com ele\l"
	.string "dormindo, ele continuará dormindo.\p"
	.string "Acorde-o com um Awakening.$"

RustboroCity_PokemonSchool_Text_ExplainBurn:
	.string "Uma queimadura reduz o Ataque e\n"
	.string "reduz aos poucos o Hp da vítima.\p"
	.string "A queimadura persiste após a batalha.\n"
	.string "Cure uma queimadura com Burn Heal.$"

RustboroCity_PokemonSchool_Text_ExplainFreeze:
	.string "Se um Pokémon congelar, ele fica\n"
	.string "completamente indefeso.\p"
	.string "Continua congelado após a batalha.\n"
	.string "Descongele-o com um Ice Heal.$"

RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw:
	.string "Alunos que não estudam provam um\n"
	.string "pouco da minha Quick Claw.\p"
	.string "Se você é ou não um bom aluno \n"
	.string "ficará evidente pelo modo como usa\l"
	.string "este item.$"

RustboroCity_PokemonSchool_Text_ExplainQuickClaw:
	.string "Um Pokémon segurando a Quick Claw às\n"
	.string "vezes acelera e se move\l"
	.string "antes do oponente.\p"
	.string "Há muitos outros itens feitos para\n"
	.string "serem segurados por Pokémon.\p"
	.string "Só isso já dá muitos tópicos\n"
	.string "para estudar!$"

RustboroCity_PokemonSchool_Text_TradingRightNow:
	.string "Estou trocando Pokémon com meu amigo\n"
	.string "agora mesmo.$"

RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot:
	.string "Sempre quis um Seedot, e\n"
	.string "finalmente vou ter um!$"

RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems:
	.string "Pokémon podem segurar itens, mas não\n"
	.string "sabem o que fazer com itens feitos\l"
	.string "por humanos, como Potion e Antidote.$"

RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself:
	.string "Sabe como alguns golpes podem\n"
	.string "confundir um Pokémon?\p"
	.string "Um Pokémon confuso às vezes\n"
	.string "ataca a si mesmo sem querer.\p"
	.string "Mas, ao sair da batalha, ele volta\n"
	.string "ao normal.$"

RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry:
	.string "Um Pokémon segurando uma Berry se\n"
	.string "cura sozinho…\p"
	.string "Há muitos tipos de itens que\n"
	.string "Pokémon podem segurar…\p"
	.string "Poxa, é difícil anotar tudo\n"
	.string "isso…$"

RustboroCity_PokemonSchool_Text_StudentsNotes:
	.string "É o caderno deste aluno…\p"
	.string "Pokémon devem ser capturados com\n"
	.string "Poké Balls.\p"
	.string "Até seis Pokémon podem acompanhar\n"
	.string "um TREINADOR.\p"
	.string "Um TREINADOR é quem captura Pokémon,\n"
	.string "os treina e batalha\l"
	.string "com eles.\p"
	.string "A missão de um TREINADOR é vencer\n"
	.string "os TREINADORES fortes que esperam\l"
	.string "desafiantes nos Ginásios Pokémon.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut:
	.string "Olá? Já não nos conhecemos?\n"
	.string "Acho que foi em Petalburg City.\p"
	.string "Deixe-me apresentar.\n"
	.string "Meu nome é Scott.\p"
	.string "Venho viajando por todo lugar em\n"
	.string "busca de TREINADORES excepcionais.\p"
	.string "Mais especificamente, procuro\n"
	.string "especialistas em batalha Pokémon.\p"
	.string "Então, o que traz você a esta Escola?\n"
	.string "Você também é TREINADOR?\p"
	.string "A primeira coisa a fazer é ensinar\n"
	.string "o golpe Cut a um Pokémon.\p"
	.string "Se bem me lembro, alguém nesta\n"
	.string "cidade tem Cut.$"

RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown:
	.string "Scott: Hmm…\p"
	.string "Os níveis de talento dos alunos daqui\n"
	.string "são desconhecidos. Há potencial.$"

RustboroCity_PokemonSchool_Text_ScottStoneBadge:
	.string "Scott: Ah, o que é isso?\p"
	.string "É uma Stone Badge, não é?\n"
	.string "Isso é bem impressionante, diria.\p"
	.string "Mas, sabe, eu adoraria ter visto\n"
	.string "você em batalha.\p"
	.string "É difícil dizer como você é como\n"
	.string "TREINADOR por uma Insígnia da Liga.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge:
	.string "Olá? Já não nos conhecemos?\n"
	.string "Acho que foi em Petalburg City.\p"
	.string "Deixe-me apresentar.\n"
	.string "Meu nome é Scott.\p"
	.string "Venho viajando por todo lugar em\n"
	.string "busca de TREINADORES excepcionais.\p"
	.string "Mais especificamente, procuro\n"
	.string "especialistas em batalha Pokémon.\p"
	.string "Ah, o que é isso?\n"
	.string "É uma Stone Badge, não é?\p"
	.string "Isso é bem impressionante, diria, para\n"
	.string "um TREINADOR iniciante como você.\p"
	.string "Mas, sabe, eu adoraria ter visto\n"
	.string "você em batalha.\p"
	.string "É difícil dizer como você é como\n"
	.string "TREINADOR por uma Insígnia da Liga.$"

