DewfordTown_Hall_MapScripts::
	.byte 0

DewfordTown_Hall_EventScript_Girl::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	special IsTrendyPhraseBoring
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_Hall_EventScript_GirlBoredOfTrend
	msgbox DewfordTown_Hall_Text_CantImagineLifeWithoutTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_GirlBoredOfTrend::
	msgbox DewfordTown_Hall_Text_GettingBoredOfTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Woman::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_TeachingMonAboutTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Man::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	special BufferDeepLinkPhrase
	msgbox DewfordTown_Hall_Text_DeepLinkBetweenXAndY, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, DewfordTown_Hall_EventScript_ConfirmTrendLink
	goto_if_eq VAR_RESULT, NO, DewfordTown_Hall_EventScript_RejectTrendLink
	end

DewfordTown_Hall_EventScript_ConfirmTrendLink::
	msgbox DewfordTown_Hall_Text_MyHunchWasRight, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_RejectTrendLink::
	msgbox DewfordTown_Hall_Text_NotEasyToKeepUp, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_ExpertM::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_TVShowAboutTrend, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEWFORD_HALL_EXPERT_M, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

DewfordTown_Hall_EventScript_Twin::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_IsTrendMorePopularAcrossSea, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEWFORD_HALL_TWIN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

DewfordTown_Hall_EventScript_LittleBoy::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_CollectTrendMerchandise, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Bookshelf::
	lockall
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_BooksAboutTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_Painting::
	lockall
	call Common_EventScript_BufferTrendyPhrase
	special GetDewfordHallPaintingNameIndex
	switch VAR_RESULT
	case 0, DewfordTown_Hall_EventScript_ScreamTitle
	case 4, DewfordTown_Hall_EventScript_ScreamTitle
	case 1, DewfordTown_Hall_EventScript_SmileTitle
	case 5, DewfordTown_Hall_EventScript_ScreamTitle
	case 2, DewfordTown_Hall_EventScript_LastTitle
	case 6, DewfordTown_Hall_EventScript_LastTitle
	case 3, DewfordTown_Hall_EventScript_BirthTitle
	case 7, DewfordTown_Hall_EventScript_LastTitle
	end

DewfordTown_Hall_EventScript_ScreamTitle::
	msgbox DewfordTown_Hall_Text_TrendsScream, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_SmileTitle::
	msgbox DewfordTown_Hall_Text_TrendsSmile, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_LastTitle::
	msgbox DewfordTown_Hall_Text_LastTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_BirthTitle::
	msgbox DewfordTown_Hall_Text_BirthOfTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_SchoolKidM::
	lockall
	setvar VAR_0x8008, 0
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	end

DewfordTown_Hall_EventScript_PsychicM::
	lockall
	setvar VAR_0x8008, 1
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	end

DewfordTown_Hall_EventScript_DoTrendDebate::
	call Common_EventScript_BufferTrendyPhrase
	special GetDewfordHallPaintingNameIndex
	switch VAR_RESULT
	case 0, DewfordTown_Hall_EventScript_TrendDebate1
	case 1, DewfordTown_Hall_EventScript_TrendDebate1
	case 2, DewfordTown_Hall_EventScript_TrendDebate2
	case 3, DewfordTown_Hall_EventScript_TrendDebate2
	case 4, DewfordTown_Hall_EventScript_TrendDebate3
	case 5, DewfordTown_Hall_EventScript_TrendDebate3
	case 6, DewfordTown_Hall_EventScript_TrendDebate4
	case 7, DewfordTown_Hall_EventScript_TrendDebate5
	end

DewfordTown_Hall_EventScript_TrendDebate1::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_SawTrendCoolestThing, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_AllegedTrendNotAuthentic, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate2::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_ComposedTrendThemeSong, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_WorkOnYourSinging, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate3::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_OrganizeTrendParty, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_BrilliantIndeed, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate4::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_TrendHasBecomePartOfLife, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_TrendWeighsHeavilyOnMind, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate5::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_IfWeTeamUpWellBeInvincible, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_WellBeTrendDuo, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_DontMovePlayer1::
	return

DewfordTown_Hall_EventScript_DebateReact1::
	applymovement LOCALID_DEWFORD_HALL_PSYCHIC_M, DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft
	waitmovement 0
	goto_if_eq VAR_0x8008, 0, DewfordTown_Hall_EventScript_PlayerReactWest
	goto_if_eq VAR_0x8008, 1, DewfordTown_Hall_EventScript_DontMovePlayer2
	end

DewfordTown_Hall_EventScript_PlayerReactWest::
	goto_if_eq VAR_FACING, DIR_EAST, DewfordTown_Hall_EventScript_DontMovePlayer1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

DewfordTown_Hall_EventScript_DontMovePlayer2::
	return

DewfordTown_Hall_EventScript_DebateReact2::
	applymovement LOCALID_DEWFORD_HALL_SCHOOL_KID_M, DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight
	waitmovement 0
	goto_if_eq VAR_0x8008, 0, DewfordTown_Hall_EventScript_PlayerReactNorthSouth
	goto_if_eq VAR_0x8008, 1, DewfordTown_Hall_EventScript_PlayerReactEast
	end

DewfordTown_Hall_EventScript_PlayerReactNorthSouth::
	call_if_eq VAR_FACING, DIR_NORTH, DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp
	call_if_eq VAR_FACING, DIR_SOUTH, DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown
	return

DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

DewfordTown_Hall_EventScript_PlayerReactEast::
	goto_if_eq VAR_FACING, DIR_WEST, DewfordTown_Hall_EventScript_DontMovePlayer1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft:
	walk_in_place_left
	step_end

DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight:
	walk_in_place_right
	step_end

DewfordTown_Hall_EventScript_SludgeBombMan::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	goto_if_set FLAG_RECEIVED_TM_SLUDGE_BOMB, DewfordTown_Hall_EventScript_ReceivedSludgeBomb
	msgbox DewfordTown_Hall_Text_GiveYouSludgeBomb, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SLUDGE_BOMB
	release
	end

DewfordTown_Hall_EventScript_ReceivedSludgeBomb::
	msgbox DewfordTown_Hall_Text_LoveSludgeBombButTrendInToo, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_Text_CantImagineLifeWithoutTrend:
	.string "O que está na moda? Ora, tem que ser\n"
	.string "“{STR_VAR_1}”!\p"
	.string "Não consigo imaginar a vida\n"
	.string "sem “{STR_VAR_1}”!$"

DewfordTown_Hall_Text_GettingBoredOfTrend:
	.string "O que está na moda? Ora, tem que ser\n"
	.string "“{STR_VAR_1}”!\p"
	.string "Mas já estou enjoando disso.\p"
	.string "Devia procurar a próxima grande coisa.$"

DewfordTown_Hall_Text_TeachingMonAboutTrend:
	.string "Estou ensinando meu Pokémon sobre\n"
	.string "“{STR_VAR_1},”\l"
	.string "mas não está indo bem.\p"
	.string "É um pouco demais, eu acho.$"

DewfordTown_Hall_Text_DeepLinkBetweenXAndY:
	.string "Estou estudando o descolado e\n"
	.string "na moda “{STR_VAR_1}” agora.\p"
	.string "É verdade que há uma ligação\n"
	.string "profunda entre “{STR_VAR_1}”\l"
	.string "e “{STR_VAR_2}”?$"

DewfordTown_Hall_Text_MyHunchWasRight:
	.string "Ah!\n"
	.string "Então meu palpite estava certo!\p"
	.string "Estou um passo mais perto de ser\n"
	.string "descolado e moderno, iupi!$"

DewfordTown_Hall_Text_NotEasyToKeepUp:
	.string "O quê?!\n"
	.string "É mesmo?!\p"
	.string "Não é fácil para um senhor como\n"
	.string "eu acompanhar as modas!$"

DewfordTown_Hall_Text_TVShowAboutTrend:
	.string "Toda essa história de\n"
	.string "“{STR_VAR_1}”…\l"
	.string "Não tem um programa de TV sobre isso?$"

DewfordTown_Hall_Text_IsTrendMorePopularAcrossSea:
	.string "Do outro lado do mar…\p"
	.string "“{STR_VAR_1}” é\n"
	.string "ainda mais popular?$"

DewfordTown_Hall_Text_CollectTrendMerchandise:
	.string "Coleciono produtos oficiais\n"
	.string "“{STR_VAR_1}”\l"
	.string "licenciados.\p"
	.string "Tenho bonecos oficiais\n"
	.string "“{STR_VAR_1}”…\p"
	.string "Roupas oficiais “{STR_VAR_1}”\n"
	.string "da marca…\p"
	.string "E livros ilustrados\n"
	.string "oficiais “{STR_VAR_1}”.\l"
	.string "Heheh, é tudo meu!\p"
	.string "Não divido nada\n"
	.string "com você!$"

DewfordTown_Hall_Text_BooksAboutTrend:
	.string "Identificando o Bom\n"
	.string "“{STR_VAR_1}” e o\l"
	.string "“{STR_VAR_1}” Ruim…\p"
	.string "A Ligação Entre\n"
	.string "“{STR_VAR_1}” e\l"
	.string "Pokémon…\p"
	.string "Útil\n"
	.string "“{STR_VAR_1}”…\p"
	.string "Está lotado de livros sobre\n"
	.string "“{STR_VAR_1}.”$"

DewfordTown_Hall_Text_TrendsScream:
	.string "“{STR_VAR_1}: O\n"
	.string "Grito” é o título.$"

DewfordTown_Hall_Text_TrendsSmile:
	.string "“{STR_VAR_1}: O\n"
	.string "Sorriso” é o título.$"

DewfordTown_Hall_Text_LastTrend:
	.string "Chama-se “O Último\n"
	.string "{STR_VAR_1}”.$"

DewfordTown_Hall_Text_BirthOfTrend:
	.string "Chama-se “O Nascimento de\n"
	.string "{STR_VAR_1}”.$"

DewfordTown_Hall_Text_SawTrendCoolestThing:
	.string "Eu vi “{STR_VAR_1}”!\n"
	.string "Legal, né?\p"
	.string "É, tipo, a coisa mais descolada!\p"
	.string "Foi incrível!\n"
	.string "Era a coisa de verdade, ah sim!$"

DewfordTown_Hall_Text_AllegedTrendNotAuthentic:
	.string "Ah, não, não, não.\p"
	.string "Esse suposto\n"
	.string "“{STR_VAR_1}”\l"
	.string "que diz ter visto--não é.\p"
	.string "O artigo autêntico é muito…\n"
	.string "Como dizer?\l"
	.string "Mais afiado, mas mais suave!\p"
	.string "Ah, não importa. É espantoso!$"

DewfordTown_Hall_Text_ComposedTrendThemeSong:
	.string "Ei, escuta, compus um tema\n"
	.string "para “{STR_VAR_1}.”\p"
	.string "“{STR_VAR_1}”\n"
	.string "está muito popular agora.\p"
	.string "Beleza, escuta!\n"
	.string "… …\p"
	.string "Ah!\n"
	.string "{STR_VAR_1}!\p"
	.string "Maravilhoso\n"
	.string "{STR_VAR_1}!$"

DewfordTown_Hall_Text_WorkOnYourSinging:
	.string "… …\p"
	.string "Ouso dizer, meu caro, valeria a pena\n"
	.string "trabalhar seu canto antes de\l"
	.string "se meter com\l"
	.string "“{STR_VAR_1}.”$"

DewfordTown_Hall_Text_OrganizeTrendParty:
	.string "Enfim, como eu dizia, devíamos\n"
	.string "nos reunir e organizar uma\l"
	.string "festa de “{STR_VAR_1}”\l"
	.string "na ilha.$"

DewfordTown_Hall_Text_BrilliantIndeed:
	.string "Ah, que ideia esplêndida!\p"
	.string "Vai decidir de uma vez por todas\n"
	.string "quem é o melhor em\l"
	.string "“{STR_VAR_1}.”\l"
	.string "Brilhante, de fato!\p"
	.string "A partir de hoje, nossas vidas vão\n"
	.string "girar em torno de “{STR_VAR_1}”!$"

DewfordTown_Hall_Text_TrendHasBecomePartOfLife:
	.string "Eu estava pensando, porém…\p"
	.string "Não concorda que\n"
	.string "“{STR_VAR_1}”\l"
	.string "deixou de ser só uma moda e virou\l"
	.string "parte da nossa vida diária?$"

DewfordTown_Hall_Text_TrendWeighsHeavilyOnMind:
	.string "Perdão?\n"
	.string "Tanto assim, o quê?\p"
	.string "Porém, é verdade que\n"
	.string "“{STR_VAR_1}”\l"
	.string "pesa na sua mente, esteja você\l"
	.string "acordado ou dormindo.\p"
	.string "Sem dúvida, você é o\n"
	.string "Professor “{STR_VAR_1}”,\l"
	.string "meu velho!$"

DewfordTown_Hall_Text_IfWeTeamUpWellBeInvincible:
	.string "Se você e eu formarmos uma dupla,\n"
	.string "seremos invencíveis em tudo que\l"
	.string "envolve “{STR_VAR_1}”!$"

DewfordTown_Hall_Text_WellBeTrendDuo:
	.string "Isso mesmo, meu amigo!\p"
	.string "Seremos a\n"
	.string "Dupla “{STR_VAR_1}”!\p"
	.string "Não é uma imagem e tanto?\n"
	.string "Hahahah!$"

DewfordTown_Hall_Text_GiveYouSludgeBomb:
	.string "Para mim, Sludge Bomb está no auge\n"
	.string "da popularidade. É o golpe.\p"
	.string "Hã? Está me dizendo que não\n"
	.string "conhece Sludge Bomb?\p"
	.string "Isso é simplesmente lamentável.\n"
	.string "Vou te dar um.$"

DewfordTown_Hall_Text_LoveSludgeBombButTrendInToo:
	.string "Adoro Sludge Bomb.\p"
	.string "Mas Pokémon com o golpe\n"
	.string "“{STR_VAR_1}”\l"
	.string "também estão na moda.$"

