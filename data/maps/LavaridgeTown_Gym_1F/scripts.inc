LavaridgeTown_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_Gym_1F_OnTransition
	.byte 0

LavaridgeTown_Gym_1F_OnTransition:
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers
	end

@ Unclear where/if these temp vars are getting checked
LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars::
	setvar VAR_TEMP_B, 0
	setvar VAR_TEMP_C, 0
	setvar VAR_TEMP_D, 0
	setvar VAR_TEMP_E, 0
	setvar VAR_TEMP_F, 0
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar
	setvar VAR_TEMP_B, 1
LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar::
	goto_if_defeated TRAINER_NONE, LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar
	setvar VAR_TEMP_C, 1
LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar::
	goto_if_defeated TRAINER_NONE, LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar
	setvar VAR_TEMP_D, 1
LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar::
	goto_if_defeated TRAINER_NONE, LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars
	setvar VAR_TEMP_E, 1
LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars::
	return

LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers::
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald
	setobjectmovementtype LOCALID_COLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald::
	goto_if_defeated TRAINER_NONE, LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle
	setobjectmovementtype LOCALID_GERALD, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle::
	goto_if_defeated TRAINER_NONE, LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle
	setobjectmovementtype LOCALID_AXLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle::
	goto_if_defeated TRAINER_NONE, LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype LOCALID_DANIELLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers::
	return

LavaridgeTown_Gym_1F_EventScript_Flannery::
	trainerbattle_single TRAINER_NONE, LavaridgeTown_Gym_1F_Text_FlanneryIntro, LavaridgeTown_Gym_1F_Text_FlanneryDefeat, LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_Gym_1F_EventScript_FlanneryRematch
	goto_if_unset FLAG_RECEIVED_TM_OVERHEAT, LavaridgeTown_Gym_1F_EventScript_GiveOverheat2
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostBattle, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated::
	message LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_WHITEOUT_TO_LAVARIDGE
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	addvar VAR_GARBAGEVAR, 1
	call_if_eq VAR_GARBAGEVAR, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	setflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	setvar VAR_GARBAGEVAR, 1
	call LavaridgeTown_Gym_1F_EventScript_GiveOverheat
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox LavaridgeTown_Gym_1F_Text_RegisteredFlannery, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_FLANNERY_MATCH_CALL
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat2::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	return

LavaridgeTown_Gym_1F_EventScript_FlanneryRematch::
	trainerbattle_rematch_double TRAINER_NONE, LavaridgeTown_Gym_1F_Text_FlanneryPreRematch, LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat, LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostRematch, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Cole::
	trainerbattle TRAINER_NONE, LOCALID_COLE, TRAINER_COLE, LavaridgeTown_Gym_1F_Text_ColeIntro, LavaridgeTown_Gym_1F_Text_ColeDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_1F_Text_ColePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_EventScript_CheckTrainerScript::
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	release
	special ShouldTryGetTrainerScript
	goto_if_eq VAR_RESULT, 1, EventScript_GotoTrainerScript
	end

LavaridgeTown_Gym_1F_EventScript_Axle::
	trainerbattle TRAINER_NONE, LOCALID_AXLE, TRAINER_NONE, LavaridgeTown_Gym_1F_Text_AxleIntro, LavaridgeTown_Gym_1F_Text_AxleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_1F_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Keegan::
	trainerbattle TRAINER_NONE, LOCALID_KEEGAN, TRAINER_KEEGAN, LavaridgeTown_Gym_B1F_Text_KeeganIntro, LavaridgeTown_Gym_B1F_Text_KeeganDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_B1F_Text_KeeganPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Danielle::
	trainerbattle TRAINER_NONE, LOCALID_DANIELLE, TRAINER_NONE, LavaridgeTown_Gym_1F_Text_DanielleIntro, LavaridgeTown_Gym_1F_Text_DanielleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_1F_Text_DaniellePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Gerald::
	trainerbattle TRAINER_NONE, LOCALID_GERALD, TRAINER_NONE, LavaridgeTown_Gym_1F_Text_GeraldIntro, LavaridgeTown_Gym_1F_Text_GeraldDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_1F_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jace::
	trainerbattle TRAINER_NONE, LOCALID_JACE, TRAINER_NONE, LavaridgeTown_Gym_B1F_Text_JaceIntro, LavaridgeTown_Gym_B1F_Text_JaceDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_B1F_Text_JacePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jeff::
	trainerbattle TRAINER_NONE, LOCALID_JEFF, TRAINER_JEFF, LavaridgeTown_Gym_B1F_Text_JeffIntro, LavaridgeTown_Gym_B1F_Text_JeffDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_B1F_Text_JeffPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Eli::
	trainerbattle TRAINER_NONE, LOCALID_ELI, TRAINER_ELI, LavaridgeTown_Gym_B1F_Text_EliIntro, LavaridgeTown_Gym_B1F_Text_EliDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript, OBJ_ID_NONE, TRAINER_NONE, NULL, NULL, NULL, NULL, NULL, FALSE, TRUE, FALSE, FALSE
	msgbox LavaridgeTown_Gym_B1F_Text_EliPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory
	msgbox LavaridgeTown_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox LavaridgeTown_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_GymStatueCertified::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_EventScript_GymStatue::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_Text_GymGuideAdvice:
	.string "Ei, como vai, rumo ao\n"
	.string "título, {PLAYER}?\p"
	.string "Flannery, a LÍDER do GINÁSIO de\n"
	.string "Lavaridge, usa Pokémon do tipo Fogo.\p"
	.string "A paixão dela por Pokémon queima mais\n"
	.string "forte e quente que um vulcão.\p"
	.string "Não chegue perto dela, você queimará!\n"
	.string "Jogue água nela e então\l"
	.string "vá com tudo!$"

LavaridgeTown_Gym_1F_Text_GymGuidePostVictory:
	.string "Uau! Que batalha escaldante!$"

LavaridgeTown_Gym_1F_Text_ColeIntro:
	.string "Owowowowow!\n"
	.string "Eita, está quente!$"

LavaridgeTown_Gym_1F_Text_ColeDefeat:
	.string "Estou cego com o suor nos olhos…$"

LavaridgeTown_Gym_1F_Text_ColePostBattle:
	.string "Areia quente enterrada melhora\n"
	.string "a circulação.\p"
	.string "É eficaz para curar dores nas\n"
	.string "articulações.$"

LavaridgeTown_Gym_1F_Text_AxleIntro:
	.string "Estou tentando aliviar meu estresse.\n"
	.string "Não venha me estressar!$"

LavaridgeTown_Gym_1F_Text_AxleDefeat:
	.string "Que a Flannery te chamusque bem!$"

LavaridgeTown_Gym_1F_Text_AxlePostBattle:
	.string "Haaah… Ufa…\p"
	.string "Se passar tempo demais enterrado em\n"
	.string "areia quente, você fica exausto…$"

LavaridgeTown_Gym_B1F_Text_KeeganIntro:
	.string "Você já deve estar cansado agora.\n"
	.string "Você gostaria de descansar na areia\l"
	.string "quente, não é?\p"
	.string "Mas saiba que manter a força de\n"
	.string "vontade é uma habilidade importante\l"
	.string "para todos os TREINADORES.$"

LavaridgeTown_Gym_B1F_Text_KeeganDefeat:
	.string "Brinque com fogo e se queimará…$"

LavaridgeTown_Gym_B1F_Text_KeeganPostBattle:
	.string "Sua habilidade é real…\n"
	.string "Mas nossa LÍDER Flannery é forte.\p"
	.string "Se não se cuidar, você se queimará\n"
	.string "seriamente.$"

LavaridgeTown_Gym_1F_Text_GeraldIntro:
	.string "Seus Pokémon aguentam um calor de\n"
	.string "392 graus?$"

LavaridgeTown_Gym_1F_Text_GeraldDefeat:
	.string "Não queimou quente o bastante…$"

LavaridgeTown_Gym_1F_Text_GeraldPostBattle:
	.string "A temperatura do magma é de\n"
	.string "392 graus.\p"
	.string "Seus Pokémon me venceram, então devem\n"
	.string "sobreviver facilmente no magma.$"

LavaridgeTown_Gym_1F_Text_DanielleIntro:
	.string "Hum…\n"
	.string "Certo, batalharei com você.$"

LavaridgeTown_Gym_1F_Text_DanielleDefeat:
	.string "Oh, mas você é forte demais.$"

LavaridgeTown_Gym_1F_Text_DaniellePostBattle:
	.string "Vou ser uma TREINADORA bonita e forte,\n"
	.string "assim como a Flannery.$"

LavaridgeTown_Gym_B1F_Text_JaceIntro:
	.string "Vamos, anime-se!\n"
	.string "Vamos, antes que eu esfrie!$"

LavaridgeTown_Gym_B1F_Text_JaceDefeat:
	.string "Está tão quente, e mesmo assim meu\n"
	.string "coração está preso pelo gelo…$"

LavaridgeTown_Gym_B1F_Text_JacePostBattle:
	.string "Seu espírito de batalha queima\n"
	.string "em você, talvez tenha chance\l"
	.string "contra nossa LÍDER.$"

LavaridgeTown_Gym_B1F_Text_JeffIntro:
	.string "Vê como as chamas ardem loucamente?\n"
	.string "Elas inflamam esperando minha vitória!$"

LavaridgeTown_Gym_B1F_Text_JeffDefeat:
	.string "Algo não deu certo.$"

LavaridgeTown_Gym_B1F_Text_JeffPostBattle:
	.string "Bem, e daí? Eu digo, e daí?\n"
	.string "Posso andar descalço sobre brasas!\p"
	.string "…Nem pense em tentar!$"

LavaridgeTown_Gym_B1F_Text_EliIntro:
	.string "Por mais que eu ame montanhas,\n"
	.string "eu amo especialmente vulcões.$"

LavaridgeTown_Gym_B1F_Text_EliDefeat:
	.string "Bem, parece que perdi sem nunca\n"
	.string "estar no controle.$"

LavaridgeTown_Gym_B1F_Text_EliPostBattle:
	.string "Fico aqui porque virei fã do\n"
	.string "poder da Flannery.\p"
	.string "Hehehehe.$"

LavaridgeTown_Gym_1F_Text_FlanneryIntro:
	.string "Boas-vindas… Não, espera.\p"
	.string "TREINADORzinho, que bom ver que\n"
	.string "você chegou até aqui!\p"
	.string "Confiaram a mim o…\n"
	.string "Não, espera.\p"
	.string "Eu sou Flannery, e sou a LÍDER\n"
	.string "DE GINÁSIO daqui!\p"
	.string "Hum…\n"
	.string "Não ouse me subestimar, embora eu\l"
	.string "seja LÍDER há pouco tempo!\p"
	.string "Com habilidades herdadas do meu avô,\n"
	.string "eu irei, hum… demonstrar os golpes\l"
	.string "quentes que treinamos nesta terra!$"

LavaridgeTown_Gym_1F_Text_FlanneryDefeat:
	.string "Oh…\n"
	.string "Acho que tentei demais…\p"
	.string "Eu… Só recentemente me tornei\n"
	.string "uma LÍDER DE GINÁSIO.\p"
	.string "Tentei demais ser alguém\n"
	.string "que não sou.\p"
	.string "Devo agir do meu jeito natural. Se\n"
	.string "não, meus Pokémon ficarão confusos.\p"
	.string "Obrigada por me ensinar isso.\n"
	.string "Por isso, você merece isto.$"

LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge:
	.string "{PLAYER} recebeu o DISTINTIVO\n"
	.string "Heat da Flannery.$"

LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis:
	.string "Com o DISTINTIVO Heat, os Pokémon\n"
	.string "até o Nível 50, mesmo os obtidos em\l"
	.string "trocas com outras pessoas, obedecerão\l"
	.string "você completamente.\p"
	.string "E permite que Pokémon usem o HM\n"
	.string "Strength fora de batalha.\p"
	.string "Isto é um sinal da minha gratidão.\n"
	.string "Não tenha vergonha de pegar!$"

LavaridgeTown_Gym_1F_Text_ExplainOverheat:
	.string "Esse TM50 contém Overheat.\p"
	.string "Esse golpe causa dano sério no\n"
	.string "oponente.\p"
	.string "Mas também reduz muito o Atq. Esp.\n"
	.string "do Pokémon que o usa. Talvez não\l"
	.string "seja bom para batalhas longas.$"

LavaridgeTown_Gym_1F_Text_RegisteredFlannery:
	.string "LÍDER DE GINÁSIO Flannery registrada\n"
	.string "no POKéNAV.$"

LavaridgeTown_Gym_1F_Text_FlanneryPostBattle:
	.string "Seu poder me lembra alguém…\p"
	.string "Oh! Já sei! Você batalha como Norman,\n"
	.string "o LÍDER DE GINÁSIO de Petalburg.$"

LavaridgeTown_Gym_1F_Text_GymStatue:
	.string "GINÁSIO Pokémon de Lavaridge Town$"

LavaridgeTown_Gym_1F_Text_GymStatueCertified:
	.string "GINÁSIO Pokémon de Lavaridge Town\p"
	.string "TREINADORES Certificados da Flannery:\n"
	.string "{PLAYER}$"

LavaridgeTown_Gym_1F_Text_FlanneryPreRematch:
	.string "Flannery: Perder uma batalha não vai\n"
	.string "me desanimar.\p"
	.string "Eu amo Pokémon.\n"
	.string "Eu amo batalhar.\l"
	.string "E… eu amo este GINÁSIO!\p"
	.string "Vamos trocar golpes superquentes\n"
	.string "em outra batalha!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat:
	.string "Ufa!\n"
	.string "À beira de uma erupção!$"

LavaridgeTown_Gym_1F_Text_FlanneryPostRematch:
	.string "Flannery: Perdi a partida,\n"
	.string "mas estou completamente satisfeita.\p"
	.string "Não é sempre que aproveito uma batalha\n"
	.string "tão aquecida.\p"
	.string "Vamos ter outra assim\n"
	.string "algum dia!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons:
	.string "Flannery: Perder uma batalha não vai\n"
	.string "me desanimar.\p"
	.string "Eu amo Pokémon.\n"
	.string "Eu amo batalhar.\l"
	.string "E… eu amo este GINÁSIO!\p"
	.string "Vamos trocar golpes superquentes\n"
	.string "em outra batalha!\p"
	.string "Oh, espera. Você só tem um Pokémon\n"
	.string "que pode batalhar?\p"
	.string "Odeio dizer isto, mas quando vier\n"
	.string "me ver, traga pelo menos dois Pokémon.$"
