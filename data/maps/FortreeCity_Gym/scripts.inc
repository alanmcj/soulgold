FortreeCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FortreeCity_Gym_OnWarp
	.byte 0

FortreeCity_Gym_OnTransition:
	special RotatingGate_InitPuzzle
	setflag FLAG_GARBAGEFLAG @ Hide follower bc of rotating gates
	end

FortreeCity_Gym_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, FortreeCity_Gym_EventScript_InitRotatingGates
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_3
FortreeCity_Gym_EventScript_InitRotatingGates::
	special RotatingGate_InitPuzzleAndGraphics
	end

FortreeCity_Gym_EventScript_Winona::
	trainerbattle_single TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaIntro, FortreeCity_Gym_Text_WinonaDefeat, FortreeCity_Gym_EventScript_WinonaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_Gym_EventScript_WinonaRematch
	goto_if_unset FLAG_RECEIVED_TM_AERIAL_ACE, FortreeCity_Gym_EventScript_GiveAerialAce2
	msgbox FortreeCity_Gym_Text_WinonaPostBattle, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_WinonaDefeated::
	message FortreeCity_Gym_Text_ReceivedFeatherBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setvar VAR_0x8008, 6
	call Common_EventScript_SetGymTrainers
	call FortreeCity_Gym_EventScript_GiveAerialAce
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox FortreeCity_Gym_Text_RegisteredWinona, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WINONA_MATCH_CALL
	setvar VAR_SCOTT_FORTREE_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_FORTREE_GYM
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce2::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	return

FortreeCity_Gym_EventScript_WinonaRematch::
	trainerbattle_rematch_double TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaPreRematch, FortreeCity_Gym_Text_WinonaRematchDefeat, FortreeCity_Gym_Text_WinonaRematchNeedTwoMons
	msgbox FortreeCity_Gym_Text_WinonaPostRematch, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED, FortreeCity_Gym_Text_JaredIntro, FortreeCity_Gym_Text_JaredDefeat
	msgbox FortreeCity_Gym_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Edwardo::
	trainerbattle_single TRAINER_NONE, FortreeCity_Gym_Text_EdwardoIntro, FortreeCity_Gym_Text_EdwardoDefeat
	msgbox FortreeCity_Gym_Text_EdwardoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Flint::
	trainerbattle_single TRAINER_NONE, FortreeCity_Gym_Text_FlintIntro, FortreeCity_Gym_Text_FlintDefeat
	msgbox FortreeCity_Gym_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Ashley::
	trainerbattle_single TRAINER_NONE, FortreeCity_Gym_Text_AshleyIntro, FortreeCity_Gym_Text_AshleyDefeat
	msgbox FortreeCity_Gym_Text_AshleyPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Humberto::
	trainerbattle_single TRAINER_NONE, FortreeCity_Gym_Text_HumbertoIntro, FortreeCity_Gym_Text_HumbertoDefeat
	msgbox FortreeCity_Gym_Text_HumbertoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_NONE, FortreeCity_Gym_Text_DariusIntro, FortreeCity_Gym_Text_DariusDefeat
	msgbox FortreeCity_Gym_Text_DariusPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, FortreeCity_Gym_EventScript_GymGuidePostVictory
	msgbox FortreeCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_GymGuidePostVictory::
	msgbox FortreeCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_GymStatueCertified::
	msgbox FortreeCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_EventScript_GymStatue::
	msgbox FortreeCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_Text_GymGuideAdvice:
	.string "E aí, como vai, a caminho do\n"
	.string "título de campeão, {PLAYER}?\p"
	.string "A Líder de Ginásio de Fortree, Winona,\n"
	.string "é mestra em Pokémon do tipo Voador.\p"
	.string "Ela espera no fundo deste Ginásio,\n"
	.string "atrás das portas giratórias.\p"
	.string "Ela aguarda novos desafiantes\n"
	.string "que querem aprender a voar!\p"
	.string "Vai lá, aproveita!$"

FortreeCity_Gym_Text_GymGuidePostVictory:
	.string "Você conseguiu!\n"
	.string "Você alçou voo!$"

FortreeCity_Gym_Text_JaredIntro:
	.string "Contemplem o estilo de batalha\n"
	.string "elegante dos Pokémon alados!$"

FortreeCity_Gym_Text_JaredDefeat:
	.string "Você…\n"
	.string "É forte…$"

FortreeCity_Gym_Text_JaredPostBattle:
	.string "Um TREINADOR precisa ser inteligente\n"
	.string "para lidar com imprevistos.\p"
	.string "Você tem a habilidade para chegar\n"
	.string "até a nossa Líder?$"

FortreeCity_Gym_Text_EdwardoIntro:
	.string "Os amantes de Pokémon alados\n"
	.string "almejam ingressar neste Ginásio.\p"
	.string "Como membro do Ginásio de Fortree,\n"
	.string "não tenho permissão para perder!$"

FortreeCity_Gym_Text_EdwardoDefeat:
	.string "Foi um peso demais para mim\n"
	.string "suportar…$"

FortreeCity_Gym_Text_EdwardoPostBattle:
	.string "O mundo é enorme, e existem\n"
	.string "incontáveis TREINADORES fortes.\p"
	.string "Vou continuar treinando e me tornar\n"
	.string "ainda mais forte.$"

FortreeCity_Gym_Text_FlintIntro:
	.string "Não precisa da Winona, nossa Líder\n"
	.string "de Ginásio, para te enfrentar!\p"
	.string "Eu sou bom o bastante para você!$"

FortreeCity_Gym_Text_FlintDefeat:
	.string "Winona, eu…\n"
	.string "perdi!$"

FortreeCity_Gym_Text_FlintPostBattle:
	.string "A Winona é fofa e é forte.\n"
	.string "Ela é a Líder máxima!\p"
	.string "Corando…$"

FortreeCity_Gym_Text_AshleyIntro:
	.string "A Winona me ensinou pessoalmente!\n"
	.string "Você não vai me vencer com facilidade!$"

FortreeCity_Gym_Text_AshleyDefeat:
	.string "Fui vencido…$"

FortreeCity_Gym_Text_AshleyPostBattle:
	.string "Graças à Winona, o povo de\n"
	.string "Fortree vive sem medo.$"

FortreeCity_Gym_Text_HumbertoIntro:
	.string "Quando a Winona entra em batalha, seu\n"
	.string "rosto brilha de determinação bela…\p"
	.string "Não vou deixar você ver\n"
	.string "essa visão encantadora!$"

FortreeCity_Gym_Text_HumbertoDefeat:
	.string "Ai!\n"
	.string "Não consegui lhe deter.$"

FortreeCity_Gym_Text_HumbertoPostBattle:
	.string "É melhor se concentrar!\n"
	.string "Não se distraia olhando para a Winona\l"
	.string "ou vai se estatelar no chão!$"

FortreeCity_Gym_Text_DariusIntro:
	.string "É melhor saber que existem os\n"
	.string "mais diversos Pokémon do tipo Voador.\p"
	.string "Você sabe disso, não sabe?$"

FortreeCity_Gym_Text_DariusDefeat:
	.string "Você parece saber o que faz!$"

FortreeCity_Gym_Text_DariusPostBattle:
	.string "Tudo bem, você me venceu.\n"
	.string "Mas é melhor se cuidar! Nossa Líder\l"
	.string "a Winona tem Pokémon implacáveis.$"

FortreeCity_Gym_Text_WinonaIntro:
	.string "Eu sou a Winona. Sou a Líder do\n"
	.string "Ginásio Pokémon de Fortree.\p"
	.string "Tornei-me uma com os Pokémon alados\n"
	.string "e sobrevoei os céus…\p"
	.string "Por mais árdua que seja a batalha,\n"
	.string "triunfamos com elegância…\p"
	.string "Assista à coreografia elegante\n"
	.string "dos Pokémon alados e de mim!$"

FortreeCity_Gym_Text_WinonaDefeat:
	.string "Nunca vi antes um TREINADOR\n"
	.string "comandar Pokémon com mais elegância\l"
	.string "do que eu…\p"
	.string "Em reconhecimento ao seu talento,\n"
	.string "Eu lhe dou esta Insígnia de Ginásio.$"

FortreeCity_Gym_Text_ReceivedFeatherBadge:
	.string "{PLAYER} recebeu a Feather Badge\n"
	.string "da Winona.$"

FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis:
	.string "Com a Feather Badge, todos os Pokémon\n"
	.string "até o Nível 70, mesmo os obtidos por\l"
	.string "troca, acatarão todos os comandos.\p"
	.string "Você também poderá usar\n"
	.string "o golpe de HM Fly fora de batalha.\p"
	.string "E isto…\n"
	.string "Isto é um presente de minha parte.$"

FortreeCity_Gym_Text_ExplainAerialAce:
	.string "A TM40 contém Aerial Ace.\p"
	.string "Sua velocidade…\n"
	.string "Nenhum Pokémon consegue evitá-la.\p"
	.string "… … … … …$"

FortreeCity_Gym_Text_RegisteredWinona:
	.string "Líder de Ginásio Winona registrada\n"
	.string "no PokéNav.$"

FortreeCity_Gym_Text_WinonaPostBattle:
	.string "Mesmo derrotada por você, permanecerei\n"
	.string "devotada aos Pokémon alados.$"

FortreeCity_Gym_Text_GymStatue:
	.string "Ginásio Pokémon da Cidade de Fortree$"

FortreeCity_Gym_Text_GymStatueCertified:
	.string "Ginásio Pokémon da Cidade de Fortree\p"
	.string "TREINADORES Certificados da Winona:\n"
	.string "{PLAYER}$"

FortreeCity_Gym_Text_WinonaPreRematch:
	.string "Winona: Nós, humanos, nunca escapamos\n"
	.string "da gravidade que nos prende ao chão.\p"
	.string "Mas, ao buscar a excelência,\n"
	.string "temos o poder de alçar voo!\p"
	.string "Você escalou o ápice como\n"
	.string "o atual campeão.\p"
	.string "Permita-me, então, ver seu poder\n"
	.string "em pleno voo!$"

FortreeCity_Gym_Text_WinonaRematchDefeat:
	.string "Não cheguei à sua altura de novo…$"

FortreeCity_Gym_Text_WinonaPostRematch:
	.string "Winona: Mesmo derrotada,\n"
	.string "as asas do meu coração não se dobram.\p"
	.string "Posso erguer-me e voar de novo e\n"
	.string "mais uma vez.\p"
	.string "Estou convencida disso!$"

FortreeCity_Gym_Text_WinonaRematchNeedTwoMons:
	.string "Winona: Nós, humanos, nunca escapamos\n"
	.string "da gravidade que nos prende ao chão.\p"
	.string "Mas, ao buscar a excelência,\n"
	.string "temos o poder de alçar voo!\p"
	.string "Você escalou o ápice como\n"
	.string "o atual campeão.\p"
	.string "Permita-me, então, ver seu poder\n"
	.string "em pleno voo!\p"
	.string "Ah, não… Você tem apenas um\n"
	.string "Pokémon com você?\p"
	.string "Volte com dois Pokémon,\n"
	.string "pelo menos.$"
