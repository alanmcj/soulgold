


Route32_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route32_OnTransition: 
	call Common_EventScript_SetupRivalGfxId
	callnative SetTimeBasedEncounters
	end

Route32_EventScript_FisherJustin::
	trainerbattle_single TRAINER_JUSTIN Route32_Text_FisherJustin_Seen, Route32_Text_FisherJustin_Beaten
	msgbox Route32_Text_FisherJustin_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherRalph::
	trainerbattle_single TRAINER_RALPH Route32_Text_FisherRalph1_Seen, Route32_Text_FisherRalph1_Beaten
	msgbox Route32_Text_FisherRalph1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherHenry::
	trainerbattle_single TRAINER_HENRY Route32_Text_FisherHenry_Seen, Route32_Text_FisherHenry_Beaten
	msgbox Route32_Text_FisherHenry_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterAlbert::
	trainerbattle_single TRAINER_ALBERT Route32_Text_YoungsterAlbert_Seen, Route32_Text_YoungsterAlbert_Beaten
	msgbox Route32_Text_YoungsterAlbert_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterGordon::
	trainerbattle_single TRAINER_GORDON Route32_Text_YoungsterGordon_Seen, Route32_Text_YoungsterGordon_Beaten
	msgbox Route32_Text_YoungsterGordon_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_CamperRoland::
	trainerbattle_single TRAINER_ROLAND Route32_Text_CamperRoland_Seen, Route32_Text_CamperRoland_Beaten
	msgbox Route32_Text_CamperRoland_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_PicnickerLiz::
	trainerbattle_single TRAINER_LIZ Route32_Text_PicnickerLiz1_Seen, Route32_Text_PicnickerLiz1_Beaten
	msgbox Route32_Text_PicnickerLiz1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_BirdkeeperPeter::
	trainerbattle_single TRAINER_PETER Route32_Text_BirdKeeperPeter_Seen, Route32_Text_BirdKeeperPeter_Beaten
	msgbox Route32_Text_BirdKeeperPeter_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_SlowpokeTail_TriggerLeft::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeLeft
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerMid::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeMid
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerRight::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeRight
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_Trigger::
	createfieldmugshot MUGSHOT_ROCKET_GRUNT_M
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail_Trigger2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end	
Route32_EventScript_SlowpokeTail_Trigger2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 16, Route32_EventScript_Movement_Left
	call_if_eq VAR_TEMP_0, 17, 	Route32_EventScript_Movement_Right
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end

Route32_EventScript_Movement_Left::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 

Route32_EventScript_Movement_Right::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 	

Route32_EventScript_SlowpokeTail::
	lock
	faceplayer
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end
Route32_EventScript_SlowpokeTail2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end


Route32_EventScript_Frieda::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POISON_BARB, Route32_EventScript_FriedaCompleted
	msgbox Route32_Text_MeetFrieda, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route32_EventScript_FriedaNope
	case 1, Route32_EventScript_FriedaNope
	case 2, Route32_EventScript_FriedaNope
	case 3, Route32_EventScript_FriedaNope
	case 4, Route32_EventScript_FriedaNope
	case 5, Route32_EventScript_FriedaYes
	case 6, Route32_EventScript_FriedaNope
	case 7, Route32_EventScript_FriedaCancel
	case MULTI_B_PRESSED, Route32_EventScript_FriedaCancel
	closemessage
	release
	end
Route32_EventScript_FriedaYes::
	msgbox Route32_Text_FriedaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_POISON_BARB
	msgbox Route32_Text_FriedaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaNope::
	msgbox Route32_Text_FriedaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaCancel::
	closemessage
	release
	end
Route32_EventScript_FriedaCompleted::
	msgbox Route32_Text_FriedaFriday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox Route32_Text_CooltrainerM_Experiences, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE32_BALDINGMAN, DIR_EAST
	release
	end

Route32_EventScript_BaldingManTriggerLeft::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerMid::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_StartMid
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerRight::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movment_StartRight
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManCheck::
	goto_if_unset FLAG_HIDE_SPROUT_TOWER_SILVER, Route32_EventScript_BaldingManTower
	goto_if_unset FLAG_DEFEATED_VIOLET_GYM, Route32_EventScript_BaldingManGym
	goto_if_unset FLAG_RECEIVED_TOGEPI_EGG, Route32_EventScript_BaldingManEgg
	msgbox Route32_Text_CooltrainerM_HaveThisSeed, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManTower::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_SproutTower, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManGym::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_VioletGym, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManEgg::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_AideIsWaiting, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end

Route32_EventScript_Sign1::
	lock
	msgbox Route32_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign2::
	lock
	msgbox Route32_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign3::
	lock
	msgbox Route32_Text_Sign3, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Movement_Turnback:
	walk_up
	step_end

Route32_Movement_StartMid:
	walk_left
	step_end

Route32_Movment_StartRight:
	walk_left
	walk_left
	step_end

Route32_Movement_SlowpokeLeft::
	step_end

Route32_Movement_SlowpokeMid::
	walk_right
	step_end

Route32_Movement_SlowpokeRight::
	walk_right
	walk_right
	step_end

Route32_Text_CooltrainerM_WhatsTheHurry:
	.string "Espere!\n"
	.string "Qual é a pressa?$"

Route32_Text_CooltrainerM_AideIsWaiting:
	.string "{PLAYER}, certo?\n"
	.string "Um cara de óculos\p"
	.string "estava procurando por você.\p"
	.string "Veja você mesmo. Ele está esperando\n"
	.string "por você no Centro Pokémon.$"

Route32_Text_CooltrainerM_SproutTower:
	.string "Você já foi à Sprout Tower?\n"
	.string "Se algum dia visitar Violet City,\p"
	.string "eles vão esperar que você treine lá.\n"
	.string "Isso é básico para treinadores.\p"
	.string "Vá até a Sprout Tower!$"

Route32_Text_CooltrainerM_VioletGym:
	.string "Você já foi ao Ginásio Pokémon?\n"
	.string "Lá você pode testar seus Pokémon e\p"
	.string "a si mesmo.\n"
	.string "É um rito de passagem para todos os\p"
	.string "treinadores!$"

Route32_Text_CooltrainerM_HaveThisSeed:
	.string "Você tem alguns bons Pokémon aí.\n"
	.string "Deve ser do treino que você\p"
	.string "deu a eles em volta de Violet City.\n"
	.string "O treino no Ginásio deve ter sido\p"
	.string "especialmente útil. Como lembrança\n"
	.string "de Violet City, pegue isto.\p"
	.string "Aumenta o poder dos golpes do\n"
	.string "tipo Grama.$"

Route32_Text_CooltrainerM_Experiences:
	.string "Suas experiências em Violet City\n"
	.string "devem ser úteis na sua jornada.$"

Route32_Text_SlowpokeTailOffer:
	.string "Que tal ter este Slowpoke Tail\n"
	.string "saboroso e nutritivo?\p"
	.string "Só para você agora, por\n"
	.string "¥1,000,000!\p"
	.string "Você vai querer isto!$"

Route32_Text_ThoughtKidsLoaded:
	.string "Tsc! Achei que os garotos\n"
	.string "de hoje tivessem dinheiro…$"

Route32_Text_RefusedSlowpokeTail:
	.string "Não quer?\n"
	.string "Então dê o fora. Xô!$"

Route32_Text_FisherJustin_Seen:
	.string "Ei!\p"
	.string "Você me fez perder aquele peixe!$"

Route32_Text_FisherJustin_Beaten:
	.string "Pluft!$"

Route32_Text_FisherJustin_After:
	.string "Calma, serenidade… A essência da\n"
	.string "pesca e dos Pokémon é a mesma.$"

Route32_Text_FisherRalph1_Seen:
	.string "Sou muito bom tanto na\n"
	.string "pesca quanto nos Pokémon.\p"
	.string "Não vou perder para criança nenhuma!$"

Route32_Text_FisherRalph1_Beaten:
	.string "Tsc! Tentei apressar\n"
	.string "as coisas…$"

Route32_Text_FisherRalph1_After:
	.string "A pesca é uma paixão\n"
	.string "para a vida toda.\p"
	.string "Pokémon são amigos para a vida toda!$"

Route32_Text_FisherHenry_Seen:
	.string "Meus Pokémon? Recém-capturados!$"

Route32_Text_FisherHenry_Beaten:
	.string "Pluft?$"

Route32_Text_FisherHenry_After:
	.string "Pokémon recém-capturados não são\n"
	.string "páreo para os bem criados.$"

Route32_Text_YoungsterAlbert_Seen:
	.string "Não te vi por aqui antes.\n"
	.string "Então você acha que é bem durão?$"

Route32_Text_YoungsterAlbert_Beaten:
	.string "Você é forte!$"

Route32_Text_YoungsterAlbert_After:
	.string "Vou tentar ser o melhor com\n"
	.string "os meus favoritos.\p"
	.string "Não estou usando os mesmos Pokémon\n"
	.string "durões que todo mundo.$"

Route32_Text_YoungsterGordon_Seen:
	.string "Achei uns Pokémon bons\n"
	.string "na grama!\p"
	.string "Acho que eles vão dar conta do recado!$"

Route32_Text_YoungsterGordon_Beaten:
	.string "Droga. Achei que eu fosse vencer.$"

Route32_Text_YoungsterGordon_After:
	.string "A grama está cheia de\n"
	.string "coisas grudentas.$"

Route32_Text_CamperRoland_Seen:
	.string "Esse olhar… É intrigante.$"

Route32_Text_CamperRoland_Beaten:
	.string "Hmmm. Que decepção.$"

Route32_Text_CamperRoland_After:
	.string "Se não quiser batalhar,\n"
	.string "apenas evite contato visual.$"

Route32_Text_PicnickerLiz1_Seen:
	.string "Hum-hum. Sim, e sabe…\p"
	.string "Como? Batalhar? Estou no telefone.\n"
	.string "Tá, tudo bem. Mas seja rápido.$"

Route32_Text_PicnickerLiz1_Beaten:
	.string "Ah! Preciso descontar\n"
	.string "minha raiva!$"

Route32_Text_PicnickerLiz1_After:
	.string "Eu também estava tendo um bom papo.$"

Route32_Text_BirdKeeperPeter_Seen:
	.string "Esse Distintivo! É de Violet City!\n"
	.string "Você venceu o Falkner?$"

Route32_Text_BirdKeeperPeter_Beaten:
	.string "Sei quais são as minhas fraquezas.$"

Route32_Text_BirdKeeperPeter_After:
	.string "Devo treinar de novo no\n"
	.string "Ginásio de Violet City.$"

Route32_Text_RoarIntro:
	.string "Grrrroar! As pessoas fogem quando eu\n"
	.string "dou um Roar! Mas você veio atrás!\p"
	.string "Isso me agrada! Agora pegue isto!$"

Route32_Text_RoarOutro:
	.string "Grrrroar! É o Roar!\p"
	.string "Até os Pokémon fogem de um\n"
	.string "bom Roar!$"

Route32_Text_MeetFrieda:
	.string "Frieda: Iupi!\p"
	.string "Sou Frieda, dos Dias da Semana!\n"
	.string "Prazer em conhecer você!\p"
	.string "Se você adivinhar meu dia favorito,\n"
	.string "eu te dou uma recompensa.$"

Route32_Text_FriedaGivesGift:
	.string "Aqui está um Poison Barb para você!$"

Route32_Text_FriedaGaveGift:
	.string "Frieda: Dê para um Pokémon\n"
	.string "que tenha golpes do tipo Veneno.\p"
	.string "Ah!\p"
	.string "É incrível!\p"
	.string "Você vai ficar impressionado com\n"
	.string "como ele fortalece golpes de Veneno!$"

Route32_Text_FriedaFriday:
	.string "Frieda: Oi! Qual é o seu dia\n"
	.string "preferido?\p"
	.string "Eu adoro sexta-feira. Sem dúvida\n"
	.string "nenhuma!\p"
	.string "Você não acha isso ótimo também?$"

Route32_Text_FriedaNope:
	.string "Frieda: Não esse!$"

Route32_Text_Sign1:
	.string "Rota 32\p"
	.string "Violet City - Azalea Town$"

Route32_Text_Sign2:
	.string "Ruínas de Alph\n"
	.string "Entrada Leste$"

Route32_Text_Sign3:
	.string "Union Cave\n"
	.string "à frente$"

Route32HiddenGrottoWarp::
	lock
	msgbox Route32HiddenGrottoWarp_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq Route32HiddenGrottoWarp_2
Route32HiddenGrottoWarp_1:
	release
	end

Route32HiddenGrottoWarp_2:
	warp MAP_HIDDEN_GROTTO_ROUTE32, 0
	waitstate
	goto Route32HiddenGrottoWarp_1


Route32RivalGrottoTutorial::
	lock
	createfieldmugshotrival
	msgbox Route32RivalGrottoTutorial_Text_0
	playbgm MUS_HG_LYRA, TRUE
	closemessage
	removefieldmugshot
	moveobjecttocoords LOCALID_PLAYER, 25, 25, DIR_SOUTH
	applymovement LOCALID_ROUTE32_RIVAL, Route32RivalGrottoTutorial_Movement_0
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_1
	waitmovement 0
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_2
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_2
	playse SE_LEDGE
	waitmovement 0
	createfieldmugshotrival
	msgbox Route32RivalGrottoTutorial_Text_1
	msgbox Route32RivalGrottoTutorial_Text_2
	closemessage
	removefieldmugshot
	applymovement LOCALID_ROUTE32_RIVAL, Route32RivalGrottoTutorial_Movement_3
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_4
	applymovement LOCALID_PLAYER, Route32RivalGrottoTutorial_Movement_5
	waitmovement LOCALID_ROUTE32_MARILL
	createfieldmugshotrival
	msgbox Route32RivalGrottoTutorial_Text_3
	msgbox Route32RivalGrottoTutorial_Text_4
	closemessage
	removefieldmugshot
	applymovement LOCALID_ROUTE32_RIVAL, Route32RivalGrottoTutorial_Movement_6
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_7
	waitmovement
	applymovement LOCALID_ROUTE32_RIVAL, Route32RivalGrottoTutorial_Movement_8
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_9
	waitmovement 0
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_2
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_2
	playse SE_LEDGE
	waitmovement 0
	applymovement LOCALID_ROUTE32_MARILL, Route32RivalGrottoTutorial_Movement_10
	waitmovement 0
	removeobject LOCALID_ROUTE32_RIVAL
	removeobject LOCALID_ROUTE32_MARILL
	setflag FLAG_HIDE_ROUTE32_RIVAL
	setflag FLAG_HIDE_NEWBARK_RIVAL
	setflag FLAG_HIDE_RIVAL_MARILL
	setvar VAR_RIVAL_STATE, 5
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end


Route32RivalGrottoTutorial_Movement_0:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route32RivalGrottoTutorial_Movement_1:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	step_end

Route32RivalGrottoTutorial_Movement_2:
	jump_in_place_up
	step_end

Route32RivalGrottoTutorial_Movement_3:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	face_right
	step_end

Route32RivalGrottoTutorial_Movement_4:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	face_right
	step_end

Route32RivalGrottoTutorial_Movement_5:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Route32RivalGrottoTutorial_Movement_6:
	walk_down
	step_end

Route32RivalGrottoTutorial_Movement_7:
	walk_right
	face_down
	step_end

Route32RivalGrottoTutorial_Movement_8:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route32RivalGrottoTutorial_Movement_9:
	walk_down
	walk_down
	walk_down
	walk_down
	face_up
	step_end

Route32RivalGrottoTutorial_Movement_10:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

Route32HiddenGrottoWarp_Text_0:
	.string "Parece haver um caminho atrás das\n"
	.string "árvores. Entrar?$"

Route32RivalGrottoTutorial_Text_0:
	.string "{PLAYER}! Vi que você conseguiu\n"
	.string "seu primeiro Distintivo!$"

Route32RivalGrottoTutorial_Text_1:
	.string "Até o Marill quis parabenizar você!$"

Route32RivalGrottoTutorial_Text_2:
	.string "Escute, tem algo que você\n"
	.string "deveria ver. \p"
	.string "Encontrei isso ao explorar\n"
	.string "a rota. \p"
	.string "Siga-me!$"

Route32RivalGrottoTutorial_Text_3:
	.string "Vê este espaço entre as árvores?\n"
	.string "Ele leva a uma Gruta Escondida.\p"
	.string "Dizem que elas podem ter Pokémon\n"
	.string "que às vezes são bem raros, ou itens\l"
	.string "deixados por eles.\p"
	.string "Vou deixar você explorar\n"
	.string "esta, já que é a sua primeira vez\l"
	.string "vendo uma! \p"
	.string "Mesmo que não encontre um Pokémon\n"
	.string "lá hoje, \l"
	.string "vale a pena voltar outro dia.$"

Route32RivalGrottoTutorial_Text_4:
	.string "Eu e o Marill também decidimos\n"
	.string "encarar o desafio dos Ginásios!\p"
	.string "É melhor começar a\n"
	.string "treinar duro se não quiser ficar\l"
	.string "para trás! \p"
	.string "Boa sorte com o\n"
	.string "próximo Ginásio, {PLAYER}!$"
