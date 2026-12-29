
Route29_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route29_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route29_Trigger_Monview::
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1 
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	special RemoveCameraObject
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0
	end

Route29_Text_PressAorB:
	.string "Pressione A ou B para parar de olhar.$"

Route29_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, Route29_EventScript_OldMan2
	msgbox Route29_Text_OldMan1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_OldMan2::
	msgbox Route29_Text_OldMan2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route29_EventScript_OldMan_Tutorial
	waitmessage
	msgbox Route29_Text_OldManDeclined, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_OldMan_Tutorial::
	msgbox Route29_Text_OldManExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Lass::
	lock
	faceplayer
	msgbox Route29_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route29_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end


Route29_EventScript_Tuscany::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SILK_SCARF, Route29_EventScript_TuscanyCompleted
	msgbox Route29_Text_MeetTuscany, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route29_EventScript_TuscanyNope
	case 1, Route29_EventScript_TuscanyNope
	case 2, Route29_EventScript_TuscanyYes
	case 3, Route29_EventScript_TuscanyNope
	case 4, Route29_EventScript_TuscanyNope
	case 5, Route29_EventScript_TuscanyNope
	case 6, Route29_EventScript_TuscanyNope
	case 7 Route29_EventScript_TuscanyCancel
	case MULTI_B_PRESSED, Route29_EventScript_TuscanyCancel
	closemessage
	release
	end
Route29_EventScript_TuscanyYes::
	msgbox Route29_Text_TuscanyGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SILK_SCARF
	msgbox Route29_Text_TuscanyGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route29_EventScript_TuscanyNope::
	msgbox Route29_Text_TuscanyNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route29_EventScript_TuscanyCancel::
	closemessage
	release
	end
Route29_EventScript_TuscanyCompleted::
	msgbox Route29_Text_TuscanyTuesday, MSGBOX_DEFAULT
	closemessage
	release
	end



Route29_EventScript_Girl::
	lock
	faceplayer
	msgbox Route29_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_NIGHT_POKEMON, Route29_EventScript_Boy2
	msgbox Route29_Text_Boy_WaitingForDay, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Boy2::
	msgbox Route29_Text_Boy_WaitingForNight, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Sign::
	lock
	msgbox Route29_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route29_Text_OldMan1:
	.string "Pokémon se escondem na grama.\n"
	.string "Quem sabe quando vão aparecer…$"

Route29_Text_OldMan2:
	.string "Já vi você algumas vezes.\n"
	.string "Quantos Pokémon você já capturou?\p"
	.string "Quer que eu lhe explique\n"
	.string "como capturar Pokémon?$"

Route29_Text_OldManExplanation:
	.string "Se você os enfraquecer primeiro,\n"
	.string "Eles ficam mais fáceis de capturar.\p"
	.string "Depois, arremesse uma Ball da Bolsa\n"
	.string "contra eles! Qualquer Ball serve.\p"
	.string "Se quiser aprender mais, vá à\n"
	.string "Escola de TREINADORES em Violet City!\p"
	.string "Os alunos de lá sabem muito\n"
	.string "sobre Pokémon.$"

Route29_Text_OldManDeclined:
	.string "Ah. Tudo bem, então.\p"
	.string "Visite todas as rotas para achar\n"
	.string "tipos diferentes de Pokémon.\p"
	.string "Sua Pokédex mostra onde você pode\n"
	.string "encontrá-los também!\p"
	.string "Se quiser aprender mais, vá à\n"
	.string "Escola de TREINADORES em Violet City!\p"
	.string "Os alunos sabem muito sobre\n"
	.string "Pokémon.$"

Route29_Text_Youngster:
	.string "E aí, como andam seus Pokémon?\p"
	.string "Se estiverem fracos e não preparados\n"
	.string "para a batalha, fique fora da grama.$"

Route29_Text_Lass:
	.string "Viu aqueles desníveis?\n"
	.string "É assustador pular deles.\p"
	.string "Mas dá para ir até New Bark\n"
	.string "sem passar pela grama.$"

Route29_Text_Girl:
	.string "Eu quis fazer uma pausa,\n"
	.string "então salvei o jogo.$"

Route29_Text_Boy_WaitingForDay:
	.string "Estou esperando por Pokémon que\n"
	.string "só aparecem mais tarde no dia.$"

Route29_Text_Boy_WaitingForNight:
	.string "Estou esperando por Pokémon que\n"
	.string "só aparecem à noite.$"

Route29_Text_MeetTuscany:
	.string "Tuscany: Acredito que esta é a\n"
	.string "primeira vez que nos encontramos?\p"
	.string "Sou Tuscany, da Família Semanal.\p"
	.string "Se adivinhar meu dia favorito,\n"
	.string "eu lhe darei uma recompensa.$"

Route29_Text_TuscanyNope:
	.string "Não exatamente!$"

Route29_Text_TuscanyGivesGift:
	.string "Acertou! Como apresentação,\n"
	.string "aceite este presente, um Silk\l"
	.string "Scarf.$"

Route29_Text_TuscanyGaveGift:
	.string "Tuscany: Não acha que é\n"
	.string "a coisa mais adorável?\p"
	.string "Ele fortalece golpes do tipo\n"
	.string "Normal.\p"
	.string "Tenho certeza de que será útil.$"

Route29_Text_TuscanyTuesday:
	.string "Tuscany: Já conheceu a Monica,\n"
	.string "minha irmã mais velha?\p"
	.string "Ou meu irmão mais novo, Wesley?\p"
	.string "Eu sou a terceira de sete\n"
	.string "filhos.$"

Route29_Text_Sign1:
	.string "Rota 29\p"
	.string "Cherrygrove City - New Bark Town$"

Route29ExNightNpc::
	msgbox Route29ExNightNpc_Text_0, MSGBOX_NPC
	return


Route29ExNightNpc_Text_0:
	.string "Estou conferindo meu Pokégear para\n"
	.string "ver onde estou e para onde vou!$"
