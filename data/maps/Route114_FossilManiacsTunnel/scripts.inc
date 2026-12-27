Route114_FossilManiacsTunnel_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_FossilManiacsTunnel_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Route114_FossilManiacsTunnel_OnLoad
	.byte 0

Route114_FossilManiacsTunnel_OnTransition:
	call_if_set FLAG_GARBAGEFLAG, Route114_FossilManiacsTunnel_EventScript_MoveFossilManiac
	end

Route114_FossilManiacsTunnel_EventScript_MoveFossilManiac::
	setobjectxyperm LOCALID_FOSSIL_MANIAC, 6, 5
	setobjectmovementtype LOCALID_FOSSIL_MANIAC, MOVEMENT_TYPE_FACE_DOWN
	return

Route114_FossilManiacsTunnel_OnLoad:
	call_if_unset FLAG_GARBAGEFLAG, Route114_FossilManiacsTunnel_EventScript_CloseDesertUnderpass
	end

Route114_FossilManiacsTunnel_EventScript_CloseDesertUnderpass::
	setmetatile 6, 1, METATILE_Fallarbor_RedRockWall, TRUE
	setmetatile 6, 2, METATILE_Fallarbor_RedRockWall, TRUE
	return

Route114_FossilManiacsTunnel_EventScript_ManiacMentionCaveIn::
	lockall
	applymovement LOCALID_FOSSIL_MANIAC, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Route114_FossilManiacsTunnel_Text_NotSafeThatWay, MSGBOX_DEFAULT
	releaseall
	end

Route114_FossilManiacsTunnel_EventScript_FossilManiac::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_REVIVED_FOSSIL_MON, Route114_FossilManiacsTunnel_EventScript_PlayerRevivedFossil
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Route114_FossilManiacsTunnel_EventScript_PlayerHasFossil
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Route114_FossilManiacsTunnel_EventScript_PlayerHasFossil
	msgbox Route114_FossilManiacsTunnel_Text_LookInDesertForFossils, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsTunnel_EventScript_PlayerHasFossil::
	msgbox Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsTunnel_EventScript_PlayerRevivedFossil::
	msgbox Route114_FossilManiacsTunnel_Text_FossilsAreWonderful, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsTunnel_Text_LookInDesertForFossils:
	.string "Sou o Fossil Maniac…\n"
	.string "Sou um cara legal que ama Fossils…\p"
	.string "Você quer um Fossil?\p"
	.string "Mas os Fossils por aqui são todos\n"
	.string "meus… Nenhum para você…\p"
	.string "Se não suportar ficar sem\n"
	.string "um Fossil, procure num deserto onde\l"
	.string "haja pedras e areia que possam\l"
	.string "esconder Fossils…$"

Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils:
	.string "Você achou um Fossil, não foi?\n"
	.string "Que legal… É tão sonhador…\p"
	.string "O que você vai fazer com esse\n"
	.string "Fossil?\p"
	.string "Pelo que ouvi, a Devon está fazendo\n"
	.string "pesquisas para reviver Pokémon de\l"
	.string "Fossils…\p"
	.string "Eu amo meus Fossils, então nunca\n"
	.string "faria algo assim…$"

Route114_FossilManiacsTunnel_Text_FossilsAreWonderful:
	.string "Fossils são tão… Maravilhosos…\n"
	.string "É tão sonhador…$"

Route114_FossilManiacsTunnel_Text_NotSafeThatWay:
	.string "Oh…\n"
	.string "Não é seguro por aí…\p"
	.string "Eu estava cavando, sabe…\n"
	.string "Quando a parede toda desabou…\p"
	.string "Acho que há uma caverna gigante\n"
	.string "embaixo agora…\p"
	.string "Mas deixei de lado porque não acho\n"
	.string "que haja Fossils lá…$"

