
SproutTower_3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SproutTower_3F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

SproutTower_3F_OnTransition: 
	callnative SetTimeBasedEncounters
	end


SproutTower_3F_EventScript_SageJin::
	trainerbattle_single TRAINER_JIN SproutTower_Text_SageJin_Seen, SproutTower_Text_SageJin_Beaten
	msgbox SproutTower_Text_SageJin_AfterBattle, MSGBOX_AUTOCLOSE
	end


SproutTower_3F_EventScript_SageNeal::
	trainerbattle_single TRAINER_NEAL SproutTower_Text_SageNeal_Seen, SproutTower_Text_SageNeal_Beaten
	msgbox SproutTower_Text_SageNeal_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_3F_EventScript_SageTroy::
	trainerbattle_single TRAINER_TROY SproutTower_Text_SageTroy_Seen, SproutTower_Text_SageTroy_Beaten
	msgbox SproutTower_Text_SageTroy_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_3F_EventScript_Painting::
	lock
	msgbox SproutTower_Text_3F_Painting, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_3F_EventScript_TriggerSceneLeft::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, TRUE
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_Silver1
	waitmovement 0
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SproutTower_Text_ElderLecturesRival, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_SPROUT_TOWER_SILVER, Common_Movement_ExclamationMark	
	delay 60
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_SilverLeft
	waitmovement 0
	createfieldmugshot MUGSHOT_SILVER
	msgbox SproutTower_Text_RivalOnlyCaresStrong, MSGBOX_DEFAULT
	delay 30
	removefieldmugshot
	msgbox SproutTower_Text_RivalUsedEscapeRope, MSGBOX_DEFAULT
	applymovement LOCALID_SPROUT_TOWER_SILVER SproutTower_3F_Movement_EscapeRope
	waitmovement 0
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_SPROUT_TOWER_SILVER
	removeobject LOCALID_SPROUT_TOWER_SILVER
	delay 55
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	delay 15
	setvar VAR_SPROUT_TOWER, 1
	fadedefaultbgm
	release
	end

SproutTower_3F_EventScript_TriggerSceneRight::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, TRUE
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_Silver1
	waitmovement 0
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SproutTower_Text_ElderLecturesRival, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_SPROUT_TOWER_SILVER, Common_Movement_ExclamationMark	
	delay 60
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_SilverRight
	waitmovement 0
	waitmovement 0
	createfieldmugshot MUGSHOT_SILVER
	msgbox SproutTower_Text_RivalOnlyCaresStrong, MSGBOX_DEFAULT
	removefieldmugshot
	msgbox SproutTower_Text_RivalUsedEscapeRope, MSGBOX_DEFAULT
	applymovement LOCALID_SPROUT_TOWER_SILVER SproutTower_3F_Movement_EscapeRope
	waitmovement 0
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_SPROUT_TOWER_SILVER
	removeobject LOCALID_SPROUT_TOWER_SILVER
	savebgm MUS_DUMMY
	fadedefaultbgm
	delay 55
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	delay 15
	setvar VAR_SPROUT_TOWER, 1
	release
	end

SproutTower_3F_EventScript_SageLi::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, SproutTower_3F_EventScript_SageLi_Beaten
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SproutTower_Text_SageLi_Seen, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_LI, SproutTower_Text_SageLi_Beaten
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SproutTower_Text_SageLi_TakeFlash, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	setflag FLAG_RECEIVED_HM_FLASH
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SproutTower_Text_SageLi_FlashExplain, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_3F_EventScript_SageLi_Beaten::
	goto_if_set FLAG_BADGE08_GET, SageLiPostBadges
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SproutTower_Text_SageLi_AfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_3F_Movement_Silver1:
	walk_fast_up
	walk_fast_up
	step_end

SproutTower_3F_Movement_SilverLeft:
	face_down
	delay_16
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

SproutTower_3F_Movement_SilverRight:
	face_down
	delay_16
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

SproutTower_3F_Movement_EscapeRope:
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	step_end

SproutTower_Text_ElderLecturesRival:
	.string "Ancião: Você é realmente habilidoso\n"
	.string "como treinador.\p"
	.string "Como prometido, aqui está o seu HM.\p"
	.string "Mas deixe-me dizer: trate melhor\n"
	.string "seus Pokémon.\p"
	.string "A forma como você batalha é dura\n"
	.string "demais.\p"
	.string "Pokémon não são armas de guerra…$"

SproutTower_Text_RivalOnlyCaresStrong:
	.string "…\n"
	.string "…Hunf!\p"
	.string "Ele diz ser o Ancião, mas\n"
	.string "é fraco.\p"
	.string "É lógico.\p"
	.string "Nunca perderia para bobos que\n"
	.string "falam em tratar bem os Pokémon.\p"
	.string "Só me importo com Pokémon\n"
	.string "fortes que possam vencer.\p"
	.string "Eu realmente não ligo\n"
	.string "para Pokémon fracos.$"

SproutTower_Text_RivalUsedEscapeRope:
	.string "{RIVAL} usou uma Escape Rope!$"

SproutTower_Text_SageLi_Seen:
	.string "Que bom que você veio até aqui!\p"
	.string "A Sprout Tower é um lugar de\n"
	.string "treino.\p"
	.string "Pessoas e Pokémon testam seus\n"
	.string "laços para um futuro brilhante\l"
	.string "juntos.\p"
	.string "Eu sou o teste final.\p"
	.string "Deixe-me verificar os laços\n"
	.string "entre seus Pokémon e você!$"

SproutTower_Text_SageLi_Beaten:
	.string "Ah, excelente!$"

SproutTower_Text_SageLi_TakeFlash:
	.string "Você e seus Pokémon não deverão\n"
	.string "ter problemas para usar este golpe.\p"
	.string "Pegue este Flash HM.$"

SproutTower_Text_SageLi_FlashExplain:
	.string "Flash ilumina até os lugares\n"
	.string "mais escuros de todos.\p"
	.string "Mas para usá-lo fora de batalha, você\n"
	.string "precisa do Distintivo de Violet.$"

SproutTower_Text_SageLi_AfterBattle:
	.string "Espero que você aprenda e cresça\n"
	.string "com a sua jornada.$"

SproutTower_Text_SageJin_Seen:
	.string "Treino para encontrar iluminação\n"
	.string "nos Pokémon!$"

SproutTower_Text_SageJin_Beaten:
	.string "Meu treino ainda está incompleto…$"

SproutTower_Text_SageJin_AfterBattle:
	.string "Conforme os Pokémon se fortalecem,\n"
	.string "o treinador também se fortalece.\p"
	.string "Não, espere. Conforme o treinador\n"
	.string "se fortalece, os Pokémon também\l"
	.string "ficam mais fortes.$"

SproutTower_Text_SageTroy_Seen:
	.string "Deixe-me ver o quanto você confia\n"
	.string "nos seus Pokémon.$"

SproutTower_Text_SageTroy_Beaten:
	.string "Sim, sua confiança é real!$"

SproutTower_Text_SageTroy_AfterBattle:
	.string "Não está longe do Ancião.$"

SproutTower_Text_SageNeal_Seen:
	.string "O HM do Ancião ilumina até a\n"
	.string "escuridão mais profunda.$"

SproutTower_Text_SageNeal_Beaten:
	.string "Quem brilha é a minha cabeça!$"

SproutTower_Text_SageNeal_AfterBattle:
	.string "Que haja luz na sua\n"
	.string "jornada.$"

SproutTower_Text_3F_Painting:
	.string "É um quadro poderoso de um\n"
	.string "Bellsprout.$"

SageLiPostBadges::
	goto_if_unset FLAG_HIDE_SPROUT_BASEMENT_GUARD, SageLiPostBadges_2
	msgbox SageLiPostBadges_Text_4
SageLiPostBadges_1:
	release
	end

SageLiPostBadges_2:
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SageLiPostBadges_Text_0
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	msgbox SageLiPostBadges_Text_1
	trainerbattle_no_intro TRAINER_LI_2, SageLiPostBadges_Text_2
	createfieldmugshot MUGSHOT_ELDER_LI
	msgbox SageLiPostBadges_Text_3
	msgbox SageLiPostBadges_Text_4
	setflag FLAG_HIDE_SPROUT_BASEMENT_GUARD
	goto SageLiPostBadges_1


SageLiPostBadges_Text_0:
	.string "{PLAYER}!\p"
	.string "Ouvi falar de suas conquistas por\n"
	.string "toda Johto!\p"
	.string "Fico feliz em ver até onde os laços\n"
	.string "entre treinador e Pokémon vão longe.\p"
	.string "Para isso, gostaria de testar você\n"
	.string "mais uma vez. \p"
	.string "Desta vez, não vou me segurar.$"

SageLiPostBadges_Text_1:
	.string "Prepare-se!$"

SageLiPostBadges_Text_2:
	.string "As futuras gerações brilham mais\n"
	.string "do que nunca! Siga, jovem Treinador.$"

SageLiPostBadges_Text_3:
	.string "Que demonstração de habilidade!\p"
	.string "Acredito que as fronteiras de Johto\n"
	.string "não bastam para você neste ritmo.\p"
	.string "Vou liberar o acesso ao andar do\n"
	.string "subsolo desta torre.\p"
	.string "Um Pokémon poderoso mora lá.\p"
	.string "Protegê-lo tem sido uma das\n"
	.string "nossas tarefas há muito tempo.$"

SageLiPostBadges_Text_4:
	.string "Estou ansioso para saber para onde\n"
	.string "sua jornada vai levá-lo em seguida.$"
