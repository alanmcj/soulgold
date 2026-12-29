MossdeepCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MossdeepCity_Gym_OnLoad
	.byte 0

@ NOTE: Mossdeep Gym was redesigned between R/S and E. Leftover (and now functionally unused) scripts are commented below

MossdeepCity_Gym_OnTransition:
	setflag FLAG_GARBAGEFLAG @ Hide follower since it can collide with moving statues
	end

@ All the below checks are leftover from RS. FLAG_GARBAGEFLAG is never set
MossdeepCity_Gym_OnLoad:
	goto_if_set FLAG_GARBAGEFLAG, MossdeepCity_Gym_EventScript_SetSwitch1Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_CheckSwitch2::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_SetSwitch2Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_CheckSwitch3::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_SetSwitch3Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_CheckSwitch4::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_SetSwitch4Metatiles
	end

@ All the below set metatile scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_SetSwitch1Metatiles::
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_SetSwitch2Metatiles::
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_SetSwitch3Metatiles::
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_SetSwitch4Metatiles::
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	end

MossdeepCity_Gym_EventScript_TateAndLiza::
	trainerbattle_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaIntro, MossdeepCity_Gym_Text_TateAndLizaDefeat, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, MossdeepCity_Gym_EventScript_TateAndLizaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_Gym_EventScript_TateAndLizaRematch
	goto_if_unset FLAG_RECEIVED_TM_CALM_MIND, MossdeepCity_Gym_EventScript_GiveCalmMind2
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostBattle, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_TateAndLizaDefeated::
	message MossdeepCity_Gym_Text_ReceivedMindBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	clearflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 1
	setflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 1
	call MossdeepCity_Gym_EventScript_GiveCalmMind
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MossdeepCity_Gym_Text_RegisteredTateAndLiza, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind2::
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind::
	return

MossdeepCity_Gym_EventScript_TateAndLizaRematch::
	trainerbattle_rematch_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaPreRematch, MossdeepCity_Gym_Text_TateAndLizaRematchDefeat, MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostRematch, MSGBOX_AUTOCLOSE
	end

@ All the below switch scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, MossdeepCity_Gym_EventScript_ClearSwitch1
	setflag FLAG_GARBAGEFLAG
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed::
	special DrawWholeMapView
	playse SE_CLICK
	releaseall
	end

MossdeepCity_Gym_EventScript_ClearSwitch1::
	clearflag FLAG_GARBAGEFLAG
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_ClearSwitch2
	setflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch2::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Down, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_ClearSwitch3
	setflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch3::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_ClearSwitch4
	setflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch4::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_WarpToEntrance::
	lockall
	warpmossdeepgym MAP_MOSSDEEP_CITY_GYM, 7, 30
	waitstate
	releaseall
	end

MossdeepCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PRESTON, MossdeepCity_Gym_Text_PrestonIntro, MossdeepCity_Gym_Text_PrestonDefeat
	msgbox MossdeepCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Virgil::
	trainerbattle_single TRAINER_VIRGIL, MossdeepCity_Gym_Text_VirgilIntro, MossdeepCity_Gym_Text_VirgilDefeat
	msgbox MossdeepCity_Gym_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE, MossdeepCity_Gym_Text_BlakeIntro, MossdeepCity_Gym_Text_BlakeDefeat
	msgbox MossdeepCity_Gym_Text_BlakePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Hannah::
	trainerbattle_single TRAINER_NONE, MossdeepCity_Gym_Text_HannahIntro, MossdeepCity_Gym_Text_HannahDefeat
	msgbox MossdeepCity_Gym_Text_HannahPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, MossdeepCity_Gym_Text_SamanthaIntro, MossdeepCity_Gym_Text_SamanthaDefeat
	msgbox MossdeepCity_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Maura::
	trainerbattle_single TRAINER_MAURA, MossdeepCity_Gym_Text_MauraIntro, MossdeepCity_Gym_Text_MauraDefeat
	msgbox MossdeepCity_Gym_Text_MauraPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Sylvia::
	trainerbattle_single TRAINER_SYLVIA, MossdeepCity_Gym_Text_SylviaIntro, MossdeepCity_Gym_Text_SylviaDefeat
	msgbox MossdeepCity_Gym_Text_SylviaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_NATE, MossdeepCity_Gym_Text_NateIntro, MossdeepCity_Gym_Text_NateDefeat
	msgbox MossdeepCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Macey::
	trainerbattle_single TRAINER_MACEY, MossdeepCity_Gym_Text_MaceyIntro, MossdeepCity_Gym_Text_MaceyDefeat
	msgbox MossdeepCity_Gym_Text_MaceyPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Clifford::
	trainerbattle_single TRAINER_CLIFFORD, MossdeepCity_Gym_Text_CliffordIntro, MossdeepCity_Gym_Text_CliffordDefeat
	msgbox MossdeepCity_Gym_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nicholas::
	trainerbattle_single TRAINER_NICHOLAS, MossdeepCity_Gym_Text_NicholasIntro, MossdeepCity_Gym_Text_NicholasDefeat
	msgbox MossdeepCity_Gym_Text_NicholasPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Kathleen::
	trainerbattle_single TRAINER_KATHLEEN, MossdeepCity_Gym_Text_KathleenIntro, MossdeepCity_Gym_Text_KathleenDefeat
	msgbox MossdeepCity_Gym_Text_KathleenPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, MossdeepCity_Gym_EventScript_GymGuidePostVictory
	msgbox MossdeepCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_GymGuidePostVictory::
	msgbox MossdeepCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

@ Leftover from RS, functionally unused
MossdeepCity_Gym_Movement_WaitAfterSwitchUse:
	delay_16
	delay_16
	step_end

MossdeepCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_GymStatueCertified::
	msgbox MossdeepCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_GymStatue::
	msgbox MossdeepCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_YellowFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 0
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_BlueFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 1
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_GreenFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 2
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_PurpleFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 3
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_RedFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 4
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_Text_GymGuideAdvice:
	.string "E aí, como vai, futuro Campeão\n"
	.string "{PLAYER}?\p"
	.string "Os LÍDERES DE GINÁSIO daqui usam\n"
	.string "Pokémon do tipo Psíquico.\p"
	.string "Se você enfrentar eles com Pokémon\n"
	.string "do tipo Luta ou Veneno,\l"
	.string "eles causarão dano terrível!\p"
	.string "Além disso, eles atacam com\n"
	.string "ataques em combinação excelentes.\p"
	.string "Se quer vencer, precisa mostrar a\n"
	.string "eles o quanto você é ligado ao seu\l"
	.string "Pokémon. Vai lá!$"

MossdeepCity_Gym_Text_GymGuidePostVictory:
	.string "Uau, você é espantoso!\n"
	.string "Você é um TREINADOR incrível!$"

MossdeepCity_Gym_Text_PrestonIntro:
	.string "Batalhas dependem da força do\n"
	.string "espírito! Fracos de espírito perdem!$"

MossdeepCity_Gym_Text_PrestonDefeat:
	.string "Perdi!\n"
	.string "Preciso temperar meu espírito de novo!$"

MossdeepCity_Gym_Text_PrestonPostBattle:
	.string "Os indecisos perdem.\n"
	.string "É o meu aviso para você.$"

MossdeepCity_Gym_Text_VirgilIntro:
	.string "Deixe-me ver seu talento!$"

MossdeepCity_Gym_Text_VirgilDefeat:
	.string "Você tem um talento espetacular!$"

MossdeepCity_Gym_Text_VirgilPostBattle:
	.string "Se existem prodígios no mundo,\n"
	.string "são os nossos LÍDERES DE GINÁSIO!\p"
	.string "No entanto, você pode ser ainda mais\n"
	.string "talentoso que eles…$"

MossdeepCity_Gym_Text_BlakeIntro:
	.string "Fufufufu… Olhe só eu levitando uma\n"
	.string "Poké Ball telecineticamente!\p"
	.string "Wrooooooooaaaar!\n"
	.string "… … … … … … …\p"
	.string "Às vezes, eu desajusto…$"

MossdeepCity_Gym_Text_BlakeDefeat:
	.string "Minha habilidade em batalha de\n"
	.string "Pokémon também está desajustada!$"

MossdeepCity_Gym_Text_BlakePostBattle:
	.string "Uma Poké Ball era pesada demais\n"
	.string "para levitar. Mas esta poeira…\p"
	.string "Whoooooooooooooooh!\n"
	.string "… … … … … …\p"
	.string "Não, não estou trapaceando!\n"
	.string "Não soprei nela! De verdade!$"

MossdeepCity_Gym_Text_HannahIntro:
	.string "Quando perder para mim, não seja muito\n"
	.string "duro consigo mesmo.\p"
	.string "Não é que você seja fraco-sou\n"
	.string "forte demais!$"

MossdeepCity_Gym_Text_HannahDefeat:
	.string "Você é forte demais!$"

MossdeepCity_Gym_Text_HannahPostBattle:
	.string "Não vou me abater por ter perdido.\n"
	.string "Só preciso treinar mais.\p"
	.string "Pensamento positivo-é meu ponto\n"
	.string "forte!$"

MossdeepCity_Gym_Text_SamanthaIntro:
	.string "Eu vejo…\n"
	.string "Vejo seu futuro…\p"
	.string "Se conseguir me vencer, vou lhe dizer\n"
	.string "seu futuro!$"

MossdeepCity_Gym_Text_SamanthaDefeat:
	.string "Me rendi!$"

MossdeepCity_Gym_Text_SamanthaPostBattle:
	.string "Você travará uma batalha terrivelmente\n"
	.string "intensa com os LÍDERES DE GINÁSIO…\p"
	.string "O resultado…\n"
	.string "Não vai ouvi-lo de mim!$"

MossdeepCity_Gym_Text_MauraIntro:
	.string "As estradas que você percorreu…\n"
	.string "O que você viveu…\p"
	.string "Venha com tudo o que aprendeu\n"
	.string "até mim!$"

MossdeepCity_Gym_Text_MauraDefeat:
	.string "Você percorreu um grande caminho!$"

MossdeepCity_Gym_Text_MauraPostBattle:
	.string "Um futuro brilhante aguarda quem\n"
	.string "trabalhou com diligência.\p"
	.string "Para quem fez tudo de ócio, só há\n"
	.string "desespero no final.\p"
	.string "O que se faz volta…$"

MossdeepCity_Gym_Text_SylviaIntro:
	.string "Mesmo à risco de vida, vou vencer\n"
	.string "esta batalha!$"

MossdeepCity_Gym_Text_SylviaDefeat:
	.string "O que você faz…\n"
	.string "Me horroriza…$"

MossdeepCity_Gym_Text_SylviaPostBattle:
	.string "Como se atreve a me vencer…\p"
	.string "Se algo ruim acontecer com você,\n"
	.string "não será culpa minha…$"

MossdeepCity_Gym_Text_NateIntro:
	.string "Hohoho.\p"
	.string "Preciso mostrar a você o quanto o\n"
	.string "tipo Psíquico é tenaz.$"

MossdeepCity_Gym_Text_NateDefeat:
	.string "Oh! Meu, meu!\n"
	.string "Seu estilo de batalha é fantástico!$"

MossdeepCity_Gym_Text_NatePostBattle:
	.string "Eu… Não deixo a derrota abalar\n"
	.string "m-me, por mais m-mal que seja.$"

MossdeepCity_Gym_Text_KathleenIntro:
	.string "Deixe-me lhe mostrar um tempo\n"
	.string "perfeitamente horrível e assustador!$"

MossdeepCity_Gym_Text_KathleenDefeat:
	.string "N-nãooo!$"

MossdeepCity_Gym_Text_KathleenPostBattle:
	.string "Sua vitalidade é contagiosa!\n"
	.string "Afaste-se de mim rápido!$"

MossdeepCity_Gym_Text_CliffordIntro:
	.string "Posso estar fora do meu auge, mas\n"
	.string "sugiro que não me subestime.$"

MossdeepCity_Gym_Text_CliffordDefeat:
	.string "Ah, você transborda com o poder\n"
	.string "da juventude!$"

MossdeepCity_Gym_Text_CliffordPostBattle:
	.string "Parece que não consegui superar\n"
	.string "sua energia juvenil.$"

MossdeepCity_Gym_Text_MaceyIntro:
	.string "Você não vai chegar ao fim!\n"
	.string "Não se eu puder evitar!$"

MossdeepCity_Gym_Text_MaceyDefeat:
	.string "Como você pode ser absurdamente\n"
	.string "forte?$"

MossdeepCity_Gym_Text_MaceyPostBattle:
	.string "Humph! Você pode ser forte, mas não\n"
	.string "serve para o tipo Psíquico!\p"
	.string "Sua forma de batalha é brutal!$"

MossdeepCity_Gym_Text_NicholasIntro:
	.string "Wroooar! Prove um pouco do meu\n"
	.string "poder de Pokémon super-batalhante!$"

MossdeepCity_Gym_Text_NicholasDefeat:
	.string "Oh!\n"
	.string "Acabado!$"

MossdeepCity_Gym_Text_NicholasPostBattle:
	.string "Certo! Acho que vou desenvolver um\n"
	.string "poder Pokémon invencível especial.$"

MossdeepCity_Gym_Text_TateAndLizaIntro:
	.string "Tate: Hehehe… Ficou surpreso?\p"
	.string "Liza: Fufufu… Ficou surpreso?\p"
	.string "Tate: Que há dois LÍDERES DE GINÁSIO?\n"
	.string "Liza: Que há dois LÍDERES DE GINÁSIO?\p"
	.string "Tate: Somos gêmeos!\n"
	.string "Liza: Somos gêmeos!\p"
	.string "Tate: Não precisamos falar porque…\n"
	.string "Liza: Cada um adivinha o que…\p"
	.string "Tate: O outro está pensando…\n"
	.string "Liza: Tudo em nossas mentes!\p"
	.string "Tate: Esta nossa combinação…\n"
	.string "Liza: Consegue vencê-la?$"

MossdeepCity_Gym_Text_TateAndLizaDefeat:
	.string "Tate: O quê?! Nossa combinação…\n"
	.string "Liza: Foi destruída!\p"
	.string "Tate: Não tem jeito. Você venceu…\n"
	.string "Liza: Como reconhecimento, pegue isto.$"

MossdeepCity_Gym_Text_ReceivedMindBadge:
	.string "{PLAYER} recebeu a Insígnia Mental\n"
	.string "de Tate e Liza.$"

MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis:
	.string "Tate: A Insígnia Mental aumenta o\n"
	.string "Ataque Esp. e Defesa Esp. dos Pokémon.\p"
	.string "Liza: Ela permite usar o movimento\n"
	.string "de HM Dive fora de batalha.\p"
	.string "Tate: Você também deve pegar isto.$"

MossdeepCity_Gym_Text_ExplainCalmMind:
	.string "Tate: Esse TM04 contém…\n"
	.string "Liza: Calm Mind!\p"
	.string "Tate: Ele aumenta o Ataque Esp. e…\n"
	.string "Liza: Aumenta a Defesa Esp.!\p"
	.string "Tate: É um movimento perfeito…\n"
	.string "Liza: Para Pokémon Psíquicos!\p"
	.string "… … … … … …$"

MossdeepCity_Gym_Text_RegisteredTateAndLiza:
	.string "LÍDERES DE GINÁSIO Tate e Liza\n"
	.string "registrados no PokéNav.$"

MossdeepCity_Gym_Text_TateAndLizaPostBattle:
	.string "Tate: Parece que o vínculo entre você\n"
	.string "e seu Pokémon é muito mais forte\l"
	.string "que compartilhamos como gêmeos.\p"
	.string "Liza: Você ficará ainda mais forte!\n"
	.string "Batalhamos com você, então sabemos.$"

MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons:
	.string "Tate: Hehehe… Ficou surpreso?\p"
	.string "Liza: Que há dois LÍDERES DE GINÁSIO?\p"
	.string "Tate: Opa, você tem só um…\n"
	.string "Liza: Pokémon que pode batalhar.\p"
	.string "Tate: Não podemos batalhar assim!\p"
	.string "Liza: Se quer nos enfrentar,\n"
	.string "traga mais Pokémon.$"

MossdeepCity_Gym_Text_GymStatue:
	.string "Ginásio Pokémon de Mossdeep City$"

MossdeepCity_Gym_Text_GymStatueCertified:
	.string "Ginásio Pokémon de Mossdeep City\p"
	.string "TREINADORES Certificados de Liza e\n"
	.string "{PLAYER}$"

MossdeepCity_Gym_Text_TateAndLizaPreRematch:
	.string "Tate: Pokémon…\n"
	.string "Liza: Pokémon…\p"
	.string "Tate: Ao mudar a mistura do time…\n"
	.string "Liza: O estilo de batalha muda.\p"
	.string "Tate: Mas eu…\n"
	.string "Liza: Mas eu…\p"
	.string "Tate: Sempre estarei com a Liza!\n"
	.string "Liza: Sempre estarei com o Tate!\p"
	.string "Tate: Nossa combinação…\n"
	.string "Liza: Mostramos de novo e de novo!$"

MossdeepCity_Gym_Text_TateAndLizaRematchDefeat:
	.string "Tate: Você e seu Pokémon…\n"
	.string "Liza: Parece que fossem irmãos!$"

MossdeepCity_Gym_Text_TateAndLizaPostRematch:
	.string "Tate: Você pode nos derrubar,\n"
	.string "mas nunca ficaremos caídos!\p"
	.string "Liza: Porque nós dois,\n"
	.string "sempre nos apoiamos!$"

MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons:
	.string "Tate: Você voltou de novo…\n"
	.string "Liza: Você voltou de novo…\p"
	.string "Tate: Para nos dar uma revanche.\n"
	.string "Liza: Para nos dar uma revanche.\p"
	.string "Tate: Mas…\n"
	.string "Liza: Para nossa partida…\p"
	.string "Tate: Você trouxe só um Pokémon!\n"
	.string "Liza: Você trouxe só um Pokémon!\p"
	.string "Tate: Precisamos que traga pelo menos…\n"
	.string "Liza: Dois Pokémon quando voltar.$"
