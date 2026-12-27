MtPyre_Summit_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtPyre_Summit_OnTransition
	.byte 0

MtPyre_Summit_OnTransition:
	call_if_eq VAR_GARBAGEVAR, 2, MtPyre_Summit_EventScript_SetArchieMaxiePositions
	end

MtPyre_Summit_EventScript_SetArchieMaxiePositions::
	setobjectxyperm LOCALID_MT_PYRE_SUMMIT_MAXIE, 23, 6
	setobjectxyperm LOCALID_MT_PYRE_SUMMIT_ARCHIE, 22, 6
	end

MtPyre_Summit_EventScript_TeamAquaTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaExits::
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_ArchieFacePlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_ArchieFacePlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_ArchieFacePlayer2
	msgbox MtPyre_Summit_Text_ArchieWeGotTheOrbLetsGo, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_PYRE_SUMMIT_ARCHIE
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_1
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_2
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_3
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_4
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 20
	setvar VAR_GARBAGEVAR, 1
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_OldLadyApproachPlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_OldLadyApproachPlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_OldLadyApproachPlayer2
	msgbox MtPyre_Summit_Text_BothOrbsTakenMagmaLeftThis, MSGBOX_DEFAULT
	giveitem ITEM_MAGMA_EMBLEM
	setflag FLAG_RECEIVED_RED_OR_BLUE_ORB
	setflag FLAG_GARBAGEFLAG
	releaseall
	end

MtPyre_Summit_EventScript_ArchieFacePlayer0::
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieFacePlayer0
	waitmovement 0
	return

@ Archie is already facing player
MtPyre_Summit_EventScript_ArchieFacePlayer1::
	return

MtPyre_Summit_EventScript_ArchieFacePlayer2::
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieFacePlayer2
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer0::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer0
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer1::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer1
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer2::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer2
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

MtPyre_Summit_Movement_OldLadyApproachPlayer0:
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_OldLadyApproachPlayer1:
	walk_down
	step_end

MtPyre_Summit_Movement_OldLadyApproachPlayer2:
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_ArchieFacePlayer0:
	walk_left
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_ArchieFacePlayer2:
	walk_right
	walk_in_place_faster_down
	step_end

MtPyre_Summit_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, MtPyre_Summit_EventScript_OldManAfterRayquaza
	msgbox MtPyre_Summit_Text_WillYouHearOutMyTale, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, MtPyre_Summit_EventScript_OldManTale
	call_if_eq VAR_RESULT, NO, MtPyre_Summit_EventScript_DeclineOldManTale
	release
	end

MtPyre_Summit_EventScript_OldManAfterRayquaza::
	msgbox MtPyre_Summit_Text_HearTheNewLegendOfHoenn, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, MtPyre_Summit_EventScript_OldManNewTale
	call_if_eq VAR_RESULT, NO, MtPyre_Summit_EventScript_DeclineOldManTale
	release
	end

MtPyre_Summit_EventScript_OldManTale::
	msgbox MtPyre_Summit_Text_GroudonKyogreTale, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_DeclineOldManTale::
	msgbox MtPyre_Summit_Text_WellThatTooIsFine, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldManNewTale::
	msgbox MtPyre_Summit_Text_HoennTrioTale, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldLady::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_RED_OR_BLUE_ORB, MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned
	call_if_ge VAR_GARBAGEVAR, 3, MtPyre_Summit_EventScript_OldLadyOrbsReturned
	goto_if_set FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, MtPyre_Summit_EventScript_OldLadyLegendariesAwake
	msgbox MtPyre_Summit_Text_OrbsHaveBeenTaken, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyOrbsReturned::
	msgbox MtPyre_Summit_Text_ThoseTwoMenReturnedOrbs, MSGBOX_DEFAULT
	setflag FLAG_RETURNED_RED_OR_BLUE_ORB
	release
	end

MtPyre_Summit_EventScript_OldLadyLegendariesAwake::
	msgbox MtPyre_Summit_Text_GroudonKyogreAwakened, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned::
	msgbox MtPyre_Summit_Text_SuperAncientPokemonTaughtUs, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_ArchieMaxieBeginExit0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_ArchieMaxieBeginExit1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_ArchieMaxieBeginExit2
	playse SE_PIN
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_MaxieApproachPlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_MaxieApproachPlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_MaxieApproachPlayer2
	msgbox MtPyre_Summit_Text_MaxieSilence, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_MaxieApproachArchie0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_MaxieApproachArchie1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_MaxieApproachArchie2
	delay 30
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	removeobject LOCALID_MT_PYRE_SUMMIT_ARCHIE
	removeobject LOCALID_MT_PYRE_SUMMIT_MAXIE
	setvar VAR_GARBAGEVAR, 3
	releaseall
	end

MtPyre_Summit_EventScript_ArchieMaxieBeginExit0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_ArchieMaxieBeginExit1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit1
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_ArchieMaxieBeginExit2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit2
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer0
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer1
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer2
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie0
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie1
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie2
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_Movement_PlayerFaceMaxie0:
	delay_16
	delay_16
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_PlayerFaceMaxie:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_ArchieExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtPyre_Summit_Movement_MaxieExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit0:
	delay_16
	delay_8
	walk_left
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit1:
	delay_16
	delay_8
	walk_right
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit2:
	delay_16
	delay_8
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer0:
	walk_up
	walk_up
	walk_up
	walk_left
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer1:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer2:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_ArchieWatchMaxie:
	delay_16
	walk_in_place_faster_up
	step_end

MtPyre_Summit_Movement_PlayerWatchMaxie:
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie0:
	walk_down
	walk_right
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie1:
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie2:
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_EventScript_Grunt1::
	trainerbattle_single TRAINER_NONE, MtPyre_Summit_Text_Grunt1Intro, MtPyre_Summit_Text_Grunt1Defeat
	msgbox MtPyre_Summit_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt2::
	trainerbattle_single TRAINER_NONE, MtPyre_Summit_Text_Grunt2Intro, MtPyre_Summit_Text_Grunt2Defeat
	msgbox MtPyre_Summit_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt3::
	trainerbattle_single TRAINER_NONE, MtPyre_Summit_Text_Grunt3Intro, MtPyre_Summit_Text_Grunt3Defeat
	msgbox MtPyre_Summit_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt4::
	trainerbattle_single TRAINER_NONE, MtPyre_Summit_Text_Grunt4Intro, MtPyre_Summit_Text_Grunt4Defeat
	msgbox MtPyre_Summit_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_Text_Grunt1Intro:
	.string "Não! Aquela gente do Time Magma chegou\n"
	.string "aqui antes de nós!\p"
	.string "Não podemos ficar para trás!$"

MtPyre_Summit_Text_Grunt1Defeat:
	.string "Achei que você fosse um dos Magmas\n"
	.string "que tinha voltado por acaso…$"

MtPyre_Summit_Text_Grunt1PostBattle:
	.string "É, então você é forte…\n"
	.string "Mas somos muitos!$"

MtPyre_Summit_Text_Grunt2Intro:
	.string "Hah!\n"
	.string "Que azar para você!\p"
	.string "Se tivesse vindo antes, só teria\n"
	.string "que batalhar com o fraco Time Magma.\p"
	.string "Mas como chegou agora, terá\n"
	.string "que enfrentar a gente, duros!$"

MtPyre_Summit_Text_Grunt2Defeat:
	.string "Argh… Deveria ter deixado você\n"
	.string "enfrentar o Time Magma primeiro…$"

MtPyre_Summit_Text_Grunt2PostBattle:
	.string "Você não sabe de nada!\n"
	.string "Então por que mexe com a gente?$"

MtPyre_Summit_Text_Grunt3Intro:
	.string "Você…\n"
	.string "Nós vimos você no Monte Chimney.\p"
	.string "Você não pertence a nenhum dos\n"
	.string "Times, então por que está aqui?$"

MtPyre_Summit_Text_Grunt3Defeat:
	.string "Se vai mexer com alguém,\n"
	.string "que seja com o Time Magma…$"

MtPyre_Summit_Text_Grunt3PostBattle:
	.string "Heh, não importa!\n"
	.string "Ganhamos um tempo!\p"
	.string "O Chefe deve ter pegado o que\n"
	.string "ele estava atrás!$"

MtPyre_Summit_Text_Grunt4Intro:
	.string "Ah, eu sei!\n"
	.string "Você tentou entrar no Time Magma,\l"
	.string "mas eles não o aceitaram!\p"
	.string "Bem, não pense que vamos deixar\n"
	.string "você entrar no nosso Time Aqua!$"

MtPyre_Summit_Text_Grunt4Defeat:
	.string "Se quer entrar no Time Aqua com\n"
	.string "tanta vontade, podemos considerar…$"

MtPyre_Summit_Text_Grunt4PostBattle:
	.string "Temos uma ótima combinação com\n"
	.string "os membros e nosso líder.$"

MtPyre_Summit_Text_ArchieWeGotTheOrbLetsGo:
	.string "Archie: O Maxie do Time Magma se\n"
	.string "adiantou, mas pegamos o que quisemos.\p"
	.string "A Orbe Vermelha guardada no Monte\n"
	.string "Pyre… Eu, Archie, agora a tenho!\p"
	.string "Fufufu… Agora podemos levar nosso\n"
	.string "objetivo final à fruição!\p"
	.string "Certo, Time!\n"
	.string "Vamos retirar!$"

MtPyre_Summit_Text_BothOrbsTakenMagmaLeftThis:
	.string "Ah, não…\n"
	.string "Isto não pode acontecer…\p"
	.string "Não só a Orbe Azul, mas também\n"
	.string "a Orbe Vermelha foi levada…\p"
	.string "A Orbe Azul e a Vermelha nunca\n"
	.string "devem se separar. Ficam bem juntas.\p"
	.string "O que aqueles homens estão tentando\n"
	.string "fazer com as duas Orbes?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Ah, sim. Foi o Time Magma que veio\n"
	.string "e pegou a Orbe Azul primeiro?\p"
	.string "Bem, na pressa, deixaram isto\n"
	.string "para trás.\p"
	.string "Não imaginava o que exatamente\n"
	.string "poderia ser.\p"
	.string "Gostaria que você ficasse com ela.\n"
	.string "Talvez seja útil de alguma forma.$"

MtPyre_Summit_Text_OrbsHaveBeenTaken:
	.string "A Orbe Azul e a Vermelha levadas\n"
	.string "por aqueles homens sinistros…\p"
	.string "Elas nunca devem se separar…\n"
	.string "Temo que algo terrível aconteça…$"

MtPyre_Summit_Text_GroudonKyogreAwakened:
	.string "Oh, meu Deus…\p"
	.string "Você diz que tanto Groudon quanto\n"
	.string "Kyogre foram despertados?\p"
	.string "Diz-se que a Orbe Azul e a\n"
	.string "Vermelha acalmaram a fúria dos\l"
	.string "dois Pokémon…\p"
	.string "Também diz-se que o verdadeiro\n"
	.string "dono das Orbes ainda existe.\p"
	.string "No entanto, ninguém sabe a quem, ou\n"
	.string "a o que, as Orbes pertencem.\p"
	.string "Pode ser um humano, ou talvez\n"
	.string "um Pokémon, mas ninguém sabe.$"

MtPyre_Summit_Text_ThoseTwoMenReturnedOrbs:
	.string "Os dois homens que pegaram as Orbes\n"
	.string "voltaram para devolvê-las sozinhos.\p"
	.string "Aqueles homens…\n"
	.string "Talvez não sejam tão maus, afinal…$"

MtPyre_Summit_Text_SuperAncientPokemonTaughtUs:
	.string "As encarnações da terra, do mar e\n"
	.string "do céu…\p"
	.string "Diz-se que são as identidades dos\n"
	.string "Pokémon super-antigos…\p"
	.string "Da mesma forma que nós, os humanos,\n"
	.string "e os Pokémon, temos vida, o mundo\l"
	.string "está vivo…\p"
	.string "Os Pokémon super-antigos nos\n"
	.string "ensinaram isso…$"

MtPyre_Summit_Text_WillYouHearOutMyTale:
	.string "O Monte Pyre é onde acalmamos os\n"
	.string "espíritos de Pokémon que partiram…\p"
	.string "É um lugar alto onde se pode ver\n"
	.string "toda Hoenn…\p"
	.string "Os espíritos desencarnados de\n"
	.string "Pokémon devem encontrar socorro aqui…\p"
	.string "É coincidência você estar aqui…\p"
	.string "Quer ouvir meu conto? Um conto\n"
	.string "antigo da região de Hoenn?$"

MtPyre_Summit_Text_GroudonKyogreTale:
	.string "Aconteceu há muito, muito tempo…\p"
	.string "O mundo foi devastado por uma\n"
	.string "feroz batalha entre os Pokémon da\l"
	.string "terra e os Pokémon do mar…\p"
	.string "Os Pokémon da terra ergueram\n"
	.string "montanhas e criaram continentes…\p"
	.string "Os Pokémon do mar ergueram ondas\n"
	.string "grandes e talharam oceanos…\p"
	.string "Sua feroz disputa durou sem fim.\p"
	.string "O mundo foi engolido por incêndios\n"
	.string "massais e tempestades ferozes.\p"
	.string "A Orbe Azul e a Vermelha trouxeram\n"
	.string "fim à calamidade.\p"
	.string "Luz jorrou das duas Orbes e\n"
	.string "acalmou os adversários enfurecidos.\p"
	.string "O par, acalmado, mergulhou fundo no\n"
	.string "mar, onde eventualmente\l"
	.string "desapareceram…$"

MtPyre_Summit_Text_WellThatTooIsFine:
	.string "Entendo…\n"
	.string "Bem, isso também está bem…$"

MtPyre_Summit_Text_MaxieSilence:
	.string "Maxie: {PLAYER}…\p"
	.string "… … … … … …\n"
	.string "… … … … … …$"

MtPyre_Summit_Text_HearTheNewLegendOfHoenn:
	.string "É meu papel passar as lendas de\n"
	.string "Hoenn para as gerações futuras.\p"
	.string "E a crise que acabou de terminar\n"
	.string "em Sootopolis reescreveu uma lenda…\p"
	.string "Você tem tempo para ouvir a nova\n"
	.string "lenda de Hoenn?$"

MtPyre_Summit_Text_HoennTrioTale:
	.string "Aconteceu há muito, muito tempo…\p"
	.string "O mundo foi devastado por uma\n"
	.string "feroz batalha entre os Pokémon da\l"
	.string "terra e os Pokémon do mar…\p"
	.string "Os Pokémon da terra ergueram\n"
	.string "montanhas e criaram continentes…\p"
	.string "Os Pokémon do mar ergueram ondas\n"
	.string "grandes e talharam oceanos…\p"
	.string "Sua feroz disputa durou sem fim.\p"
	.string "O mundo foi engolido por incêndios\n"
	.string "massais e tempestades ferozes.\p"
	.string "Foi então que o Pokémon do céu\n"
	.string "desceu de uma tempestade.\p"
	.string "O Pokémon, brilhando em verde vívido,\n"
	.string "acalmou os dois Pokémon enfurecidos.\p"
	.string "Então, com o dever cumprido, o\n"
	.string "Pokémon verde voou bem alto!$"

