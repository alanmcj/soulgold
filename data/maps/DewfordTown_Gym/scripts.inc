DewfordTown_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DewfordTown_Gym_OnTransition
	.byte 0

DewfordTown_Gym_OnTransition:
	call DewfordTown_Gym_EventScript_SetFlashLevel
	end

DewfordTown_Gym_EventScript_SetFlashLevel::
	goto_if_defeated TRAINER_NONE, DewfordTown_Gym_EventScript_SetLightsOn
	call DewfordTown_Gym_EventScript_CountTrainersDefeated
	copyvar VAR_0x8001, VAR_0x8000
	goto_if_eq VAR_0x8000, 0, DewfordTown_Gym_EventScript_SetFlashLevel7
	goto_if_eq VAR_0x8000, 1, DewfordTown_Gym_EventScript_SetFlashLevel6
	goto_if_eq VAR_0x8000, 2, DewfordTown_Gym_EventScript_SetFlashLevel5
	goto_if_eq VAR_0x8000, 3, DewfordTown_Gym_EventScript_SetFlashLevel4
	goto_if_eq VAR_0x8000, 4, DewfordTown_Gym_EventScript_SetFlashLevel3
	goto_if_eq VAR_0x8000, 5, DewfordTown_Gym_EventScript_SetFlashLevel2
	goto DewfordTown_Gym_EventScript_SetFlashLevel1

DewfordTown_Gym_EventScript_SetLightsOn::
	setflashlevel 0
	return

@ Brightest
DewfordTown_Gym_EventScript_SetFlashLevel1::
	setflashlevel 1
	return

DewfordTown_Gym_EventScript_SetFlashLevel2::
	setflashlevel 2
	return

DewfordTown_Gym_EventScript_SetFlashLevel3::
	setflashlevel 3
	return

DewfordTown_Gym_EventScript_SetFlashLevel4::
	setflashlevel 4
	return

DewfordTown_Gym_EventScript_SetFlashLevel5::
	setflashlevel 5
	return

DewfordTown_Gym_EventScript_SetFlashLevel6::
	setflashlevel 6
	return

@ Darkest
DewfordTown_Gym_EventScript_SetFlashLevel7::
	setflashlevel 7
	return

DewfordTown_Gym_EventScript_BrightenRoom::
	call DewfordTown_Gym_EventScript_CountTrainersDefeated
	nop1
	goto_if_eq VAR_0x8000, VAR_0x8001, DewfordTown_Gym_EventScript_NoLightChange
	copyvar VAR_0x8001, VAR_0x8000
	goto_if_eq VAR_0x8000, 1, DewfordTown_Gym_EventScript_AnimateFlash1Trainer
	goto_if_eq VAR_0x8000, 2, DewfordTown_Gym_EventScript_AnimateFlash2Trainers
	goto_if_eq VAR_0x8000, 3, DewfordTown_Gym_EventScript_AnimateFlash3Trainers
	goto_if_eq VAR_0x8000, 4, DewfordTown_Gym_EventScript_AnimateFlash4Trainers
	goto_if_eq VAR_0x8000, 5, DewfordTown_Gym_EventScript_AnimateFlash5Trainers
	goto_if_eq VAR_0x8000, 6, DewfordTown_Gym_EventScript_AnimateFlash6Trainers

DewfordTown_Gym_EventScript_NoLightChange::
	return

@ NOTE: A little confusingly, a larger animateflash param value is a smaller flash radius
DewfordTown_Gym_EventScript_AnimateFlash1Trainer::
	playse SE_SWITCH
	animateflash 6
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash2Trainers::
	playse SE_SWITCH
	animateflash 5
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash3Trainers::
	playse SE_SWITCH
	animateflash 4
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash4Trainers::
	playse SE_SWITCH
	animateflash 3
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash5Trainers::
	playse SE_SWITCH
	animateflash 2
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlash6Trainers::
	playse SE_SWITCH
	animateflash 1
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_AnimateFlashFullBrightness::
	playse SE_SWITCH
	animateflash 0
	call DewfordTown_Gym_EventScript_SetFlashLevel
	return

DewfordTown_Gym_EventScript_CountTrainersDefeated::
	setvar VAR_0x8000, 0
	goto_if_not_defeated TRAINER_TAKAO, DewfordTown_Gym_EventScript_CheckJocelyn
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckJocelyn::
	goto_if_not_defeated TRAINER_JOCELYN, DewfordTown_Gym_EventScript_CheckLaura
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckLaura::
	goto_if_not_defeated TRAINER_LAURA, DewfordTown_Gym_EventScript_CheckBrenden
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckBrenden::
	goto_if_not_defeated TRAINER_BRENDEN, DewfordTown_Gym_EventScript_CheckCristian
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckCristian::
	goto_if_not_defeated TRAINER_NONE, DewfordTown_Gym_EventScript_CheckLilith
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_CheckLilith::
	goto_if_not_defeated TRAINER_LILITH, DewfordTown_Gym_EventScript_StopCountingTrainers
	addvar VAR_0x8000, 1
DewfordTown_Gym_EventScript_StopCountingTrainers::
	return

DewfordTown_Gym_EventScript_Brawly::
	trainerbattle_single TRAINER_NONE, DewfordTown_Gym_Text_BrawlyIntro, DewfordTown_Gym_Text_BrawlyDefeat, DewfordTown_Gym_EventScript_BrawlyDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_Gym_EventScript_BrawlyRematch
	goto_if_unset FLAG_RECEIVED_TM_BULK_UP, DewfordTown_Gym_EventScript_GiveBulkUp2
	msgbox DewfordTown_Gym_Text_BrawlyPostBattle, MSGBOX_DEFAULT
	release
	end

DewfordTown_Gym_EventScript_BrawlyDefeated::
	call DewfordTown_Gym_EventScript_AnimateFlashFullBrightness
	message DewfordTown_Gym_Text_ReceivedKnuckleBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox DewfordTown_Gym_Text_KnuckleBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	addvar VAR_GARBAGEVAR, 1
	call_if_eq VAR_GARBAGEVAR, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 2
	call Common_EventScript_SetGymTrainers
	call DewfordTown_Gym_EventScript_GiveBulkUp
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox DewfordTown_Gym_Text_RegisteredBrawly, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_BRAWLY_MATCH_CALL
	setvar VAR_ROXANNE_CALL_STEP_COUNTER, 0
	setflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	release
	end

DewfordTown_Gym_EventScript_GiveBulkUp::
	goto_if_eq VAR_RESULT, 0, Common_EventScript_BagIsFull
	msgbox DewfordTown_Gym_Text_ExplainBulkUp, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_BULK_UP
	return

DewfordTown_Gym_EventScript_GiveBulkUp2:
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	msgbox DewfordTown_Gym_Text_ExplainBulkUp, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_BULK_UP
	release
	end

DewfordTown_Gym_EventScript_BrawlyRematch::
	trainerbattle_rematch_double TRAINER_NONE, DewfordTown_Gym_Text_BrawlyPreRematch, DewfordTown_Gym_Text_BrawlyRematchDefeat, DewfordTown_Gym_Text_BrawlyRematchNeedTwoMons
	msgbox DewfordTown_Gym_Text_BrawlyPostRematch, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_Takao::
	trainerbattle_single TRAINER_TAKAO, DewfordTown_Gym_Text_TakaoIntro, DewfordTown_Gym_Text_TakaoDefeat, DewfordTown_Gym_EventScript_TakaoBrightenRoom
	msgbox DewfordTown_Gym_Text_TakaoPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_TakaoBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Jocelyn::
	trainerbattle_single TRAINER_JOCELYN, DewfordTown_Gym_Text_JocelynIntro, DewfordTown_Gym_Text_JocelynDefeat, DewfordTown_Gym_EventScript_JocelynBrightenRoom
	msgbox DewfordTown_Gym_Text_JocelynPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_JocelynBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Laura::
	trainerbattle_single TRAINER_LAURA, DewfordTown_Gym_Text_LauraIntro, DewfordTown_Gym_Text_LauraDefeat, DewfordTown_Gym_EventScript_LauraBrightenRoom
	msgbox DewfordTown_Gym_Text_LauraPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_LauraBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Brenden::
	trainerbattle_single TRAINER_BRENDEN, DewfordTown_Gym_Text_BrendenIntro, DewfordTown_Gym_Text_BrendenDefeat, DewfordTown_Gym_EventScript_BrendenBrightenRoom
	msgbox DewfordTown_Gym_Text_BrendenPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_BrendenBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Cristian::
	trainerbattle_single TRAINER_NONE, DewfordTown_Gym_Text_CristianIntro, DewfordTown_Gym_Text_CristianDefeat, DewfordTown_Gym_EventScript_CristianBrightenRoom
	msgbox DewfordTown_Gym_Text_CristianPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_CristianBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_Lilith::
	trainerbattle_single TRAINER_LILITH, DewfordTown_Gym_Text_LilithIntro, DewfordTown_Gym_Text_LilithDefeat, DewfordTown_Gym_EventScript_LilithBrightenRoom
	msgbox DewfordTown_Gym_Text_LilithPostBattle, MSGBOX_AUTOCLOSE
	end

DewfordTown_Gym_EventScript_LilithBrightenRoom::
	call DewfordTown_Gym_EventScript_BrightenRoom
	release
	end

DewfordTown_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, DewfordTown_Gym_EventScript_GymGuidePostVictory
	msgbox DewfordTown_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

DewfordTown_Gym_EventScript_GymGuidePostVictory::
	msgbox DewfordTown_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

DewfordTown_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, DewfordTown_Gym_EventScript_GymStatueCertified
	goto DewfordTown_Gym_EventScript_GymStatue
	end

DewfordTown_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, DewfordTown_Gym_EventScript_GymStatueCertified
	goto DewfordTown_Gym_EventScript_GymStatue
	end

DewfordTown_Gym_EventScript_GymStatueCertified::
	msgbox DewfordTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Gym_EventScript_GymStatue::
	msgbox DewfordTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Gym_Text_GymGuideAdvice:
	.string "E aí, como vai, futuro\n"
	.string "campeão {PLAYER}?\p"
	.string "O Líder de Ginásio de DEWFORD, BRAWLY,\n"
	.string "comanda Pokémon do tipo Lutador.\p"
	.string "Enfrentá-lo com Pokémon do tipo\n"
	.string "Normal é pedir encrenca.\p"
	.string "Pokémon Lutador dão uma surra\n"
	.string "séria em Pokémon Normal,\l"
	.string "então cuidado!\p"
	.string "Pior: o Ginásio é escuro como\n"
	.string "o fundo do oceano.\p"
	.string "Mas clareia depois de derrotar\n"
	.string "os TREINADORES no caminho.\p"
	.string "Beleza, vai com tudo!$"

DewfordTown_Gym_Text_GymGuidePostVictory:
	.string "Uau! Ficou claro demais aqui!\p"
	.string "Seu futuro também é brilhante!$"

DewfordTown_Gym_Text_TakaoIntro:
	.string "Força é poder!\n"
	.string "Vem pra cima!$"

DewfordTown_Gym_Text_TakaoDefeat:
	.string "Poder insuficiente…$"

DewfordTown_Gym_Text_TakaoPostBattle:
	.string "Sua habilidade venceu minha força!\n"
	.string "Sua técnica é admirável!$"

DewfordTown_Gym_Text_JocelynIntro:
	.string "Não precisa envolver\n"
	.string "o BRAWLY nisso!\p"
	.string "Eu mesma te esmago!$"

DewfordTown_Gym_Text_JocelynDefeat:
	.string "Mas… Como?\n"
	.string "Como perdi tão fácil?$"

DewfordTown_Gym_Text_JocelynPostBattle:
	.string "Não vou desperdiçar essa derrota.\n"
	.string "Vou usá-la para treinar!\p"
	.string "Um dia serei Líder de Ginásio…\p"
	.string "Não, serei a campeã da\n"
	.string "Liga Pokémon!$"

DewfordTown_Gym_Text_LauraIntro:
	.string "Nem ouse me subestimar!\n"
	.string "Não é culpa minha se chorar!$"

DewfordTown_Gym_Text_LauraDefeat:
	.string "Buáááááá!\n"
	.string "Eu perdi!$"

DewfordTown_Gym_Text_LauraPostBattle:
	.string "Batalho no escuro para deixar meu\n"
	.string "coração mais forte.\p"
	.string "Mas, de tão escuro, nunca consigo\n"
	.string "ver o rosto do BRAWLY…$"

DewfordTown_Gym_Text_LilithIntro:
	.string "Ufufu…\n"
	.string "Tropeçando no escuro?$"

DewfordTown_Gym_Text_LilithDefeat:
	.string "Ah, você…\n"
	.string "Não quero te conhecer!$"

DewfordTown_Gym_Text_LilithPostBattle:
	.string "Você merece se perder e acabar\n"
	.string "de volta na entrada!$"

DewfordTown_Gym_Text_BrendenIntro:
	.string "Vou mostrar a garra de\n"
	.string "um homem do mar!$"

DewfordTown_Gym_Text_BrendenDefeat:
	.string "Como aconteceu isso?\n"
	.string "Não é meu feitio perder assim!$"

DewfordTown_Gym_Text_BrendenPostBattle:
	.string "Ah, sim! Você é digno de ver\n"
	.string "nosso Líder de Ginásio.$"

DewfordTown_Gym_Text_CristianIntro:
	.string "Se quer passar, vai ter que ser\n"
	.string "por cima de mim!$"

DewfordTown_Gym_Text_CristianDefeat:
	.string "Grrrrr!\n"
	.string "Muito mais forte que eu!$"

DewfordTown_Gym_Text_CristianPostBattle:
	.string "Você venceu!\n"
	.string "Vai atrás daquela Insígnia!$"

DewfordTown_Gym_Text_BrawlyIntro:
	.string "Eu sou BRAWLY!\n"
	.string "Líder de Ginásio de DEWFORD!\p"
	.string "Fui sacudido pelas ondas bravas\n"
	.string "daqui e fiquei durão\l"
	.string "na caverna escura como breu!\p"
	.string "Então queria me desafiar?\n"
	.string "Deixa eu ver do que você é feito!$"

DewfordTown_Gym_Text_BrawlyDefeat:
	.string "Uau, nossa! Você fez um estardalhaço\n"
	.string "bem maior do que eu esperava!\p"
	.string "Você me atropelou!\p"
	.string "Beleza, você me pegou.\n"
	.string "Toma esta Insígnia de Ginásio!$"

DewfordTown_Gym_Text_ReceivedKnuckleBadge:
	.string "{PLAYER} recebeu a Knuckle Badge\n"
	.string "de BRAWLY.$"

DewfordTown_Gym_Text_KnuckleBadgeInfoTakeThis:
	.string "A Knuckle Badge faz todos os Pokémon\n"
	.string "até o Nível 30, mesmo os de\l"
	.string "troca, obedecerem sem questionar.\p"
	.string "E você poderá usar o golpe de HM\n"
	.string "Flash fora de batalha.\p"
	.string "Se quiser, use esta Máquina\n"
	.string "Técnica também.$"

DewfordTown_Gym_Text_ExplainBulkUp:
	.string "Essa TM08 contém Bulk Up.\p"
	.string "É um golpe que aumenta os atributos\n"
	.string "de Ataque e Defesa.\p"
	.string "… … … … … …$"

DewfordTown_Gym_Text_RegisteredBrawly:
	.string "Registrou o Líder de Ginásio BRAWLY\n"
	.string "no PokéNav.$"

DewfordTown_Gym_Text_BrawlyPostBattle:
	.string "Vejo seu talento virando uma onda\n"
	.string "gigante, causando uma tempestade\l"
	.string "de espanto entre TREINADORES!$"

DewfordTown_Gym_Text_GymStatue:
	.string "Ginásio Pokémon de DEWFORD$"

DewfordTown_Gym_Text_GymStatueCertified:
	.string "Ginásio Pokémon de DEWFORD\p"
	.string "TREINADORES Certificados de BRAWLY:\n"
	.string "{PLAYER}$"

DewfordTown_Gym_Text_BrawlyPreRematch:
	.string "BRAWLY: Uma onda pode recuar, mas\n"
	.string "sempre volta à praia.\p"
	.string "Uma onda gigante de talento como\n"
	.string "você… Eu sabia que voltaria!\p"
	.string "Mostre o quanto você\n"
	.string "subiu!$"

DewfordTown_Gym_Text_BrawlyRematchDefeat:
	.string "Uau!\n"
	.string "Atropelado de novo!$"

DewfordTown_Gym_Text_BrawlyPostRematch:
	.string "BRAWLY: Batalhar é vasto e profundo.\n"
	.string "Não dá para ver o fundo.\l"
	.string "É igual ao mar de HOENN!$"

DewfordTown_Gym_Text_BrawlyRematchNeedTwoMons:
	.string "BRAWLY: Uma onda pode recuar, mas\n"
	.string "sempre volta à praia.\p"
	.string "Uma onda gigante de talento como\n"
	.string "você… Eu sabia que voltaria!\p"
	.string "Ah? Você só tem um Pokémon\n"
	.string "que pode batalhar.\p"
	.string "Desculpe, mas queria que voltasse\n"
	.string "com pelo menos dois Pokémon.$"
