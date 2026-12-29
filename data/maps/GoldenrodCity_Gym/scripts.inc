
.set LOCALID_GOLDENROD_CITY_GYM_BRIDGET, 6

GoldenrodCity_Gym_MapScripts::
	.byte 0
@Carrie, Bridget, Victoria, Samantha, gym guy


GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Whitney::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 3, GoldenrodCity_Gym_EventScript_WhitneyCrying
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 4, GoldenrodCity_Gym_EventScript_WhitneyBadge
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_WhitneyDefeated
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WHITNEY_1, GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 3
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyCrying::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyBadge::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	message GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox GoldenrodCity_Gym_Text_WhitneyPlainBadge, MSGBOX_DEFAULT
	setflag FLAG_BADGE03_GET
	special Achievement_CheckAll
	setflag FLAG_DEFEATED_GOLDENROD_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_ATTRACT
	msgbox GoldenrodCity_Gym_Text_WhitneyAttract, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 5
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyDefeated::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyGoodCry, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Trigger::	
	turnobject LOCALID_GOLDENROD_CITY_GYM_BRIDGET DIR_WEST
	msgbox GoldenrodCity_Gym_Text_BridgetWhitneyCries, MSGBOX_DEFAULT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	setvar VAR_GOLDENROD_CITY_STATE, 4
	closemessage
	release
	end


GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue:
	.string "Ginásio Pokémon de Goldenrod$"

GoldenrodCity_Gym_Text_GymStatueCertified:
	.string "Ginásio Pokémon de Goldenrod City\p"
	.string "Treinadores Certificados da Whitney:\n"
	.string "{PLAYER}$"

GoldenrodCity_Gym_Text_WhitneyBefore:
    .string "Oi! Eu sou a Whitney!\p"
    .string "Todo mundo curtia Pokémon, então\n"
    .string "eu também entrei nessa!\p"
    .string "Pokémon são superfofos!\p"
    .string "Quer batalhar? Já aviso:\n"
    .string "eu sou boa!$"

GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious:
    .string "Buá…\p"
    .string "…Buaaaaah! Que maldade!\p"
    .string "Não precisa ser tão sério! Seu…\n"
    .string "seu criançola!$"

GoldenrodCity_Gym_Text_WhitneyYouMeanie:
    .string "Buaaah!\p"
    .string "Buaaah!\p"
    .string "…Snif, hic… …Mau!$"

GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant:
    .string "…Snif…\p"
    .string "O quê? O que quer? A Insígnia?\p"
    .string "Ah, é. Esqueci. Toma aqui a\n"
    .string "Plainbadge.$"

GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge:
    .string "{PLAYER} recebeu a Plainbadge.$"

GoldenrodCity_Gym_Text_WhitneyPlainBadge:
    .string "A Plainbadge deixa seus Pokémon\n"
    .string "usarem Strength fora de batalha.\p"
    .string "Ah, pode ficar com isto também!$"

GoldenrodCity_Gym_Text_WhitneyAttract:
    .string "É Attract! Usa todo o charme do\n"
    .string "Pokémon.\p"
    .string "Não é perfeito para uma fofa\n"
    .string "como eu?$"

GoldenrodCity_Gym_Text_WhitneyGoodCry:
    .string "Ah, foi bom chorar!$"

GoldenrodCity_Gym_Text_WhitneyRematch:
    .string "Oi! É você!\p"
    .string "Uau, já é Campeão de Johto?\p"
    .string "Você é mesmo incrível!\p"
    .string "Quero ver o quanto você é forte.\p"
    .string "Quer uma revanche comigo?$"

GoldenrodCity_Gym_Text_WhitneyRematchDefeat:
    .string "Buaaah!\p"
    .string "Buaaah!\p"
    .string "…Snif, hic… …Mau!$"

GoldenrodCity_Gym_Text_LassCarrieSeen:
    .string "Não se deixe enganar pela cara\n"
    .string "fofa dos meus Pokémon.\p"
    .string "Eles podem te dar uma surra!$"

GoldenrodCity_Gym_Text_LassCarrieBeaten:
    .string "Droga… Achei que era fraco…$"

GoldenrodCity_Gym_Text_LassCarrieAfter:
    .string "Meus Pokémon me acham fofa?$"

GoldenrodCity_Gym_Text_LassBridgetSeen:
    .string "Gosto mais de Pokémon fofos\n"
    .string "do que de fortes.\p"
    .string "Mas os meus são fortes e fofos!$"

GoldenrodCity_Gym_Text_LassBridgetBeaten:
    .string "Ah, não, não, não!$"

GoldenrodCity_Gym_Text_LassBridgetAfter:
    .string "Tento vencer a Whitney, mas…\n"
    .string "É deprimente.\p"
    .string "Tudo bem! Se eu perder, vou\n"
    .string "me esforçar mais na próxima!$"

GoldenrodCity_Gym_Text_BridgetWhitneyCries:
    .string "Ah, não. Você fez a Whitney chorar.\p"
    .string "Tudo bem. Ela para logo. Ela\n"
    .string "sempre chora quando perde.$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen:
    .string "Ah, você é um treinador fofinho!\p"
    .string "Você é fofo, mas não vou pegar leve!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten:
    .string "Vamos ver… Opa, já acabou?$"

GoldenrodCity_Gym_Text_BeautyVictoriaAfter:
    .string "Uau, você é bom para me vencer!\n"
    .string "Continue assim!$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen:
    .string "Dê o seu melhor, ou eu vou\n"
    .string "te derrubar!$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten:
    .string "Não! Ah, Meowth, desculpe!$"

GoldenrodCity_Gym_Text_BeautySamanthaAfter:
    .string "Ensinei golpes ao Meowth para\n"
    .string "enfrentar qualquer tipo…$"

GoldenrodCity_Gym_Text_GymGuide:
    .string "E aí, futuro campeão!\p"
    .string "Este Ginásio é o lar da Whitney,\n"
    .string "mestre dos Pokémon tipo Normal.\p"
    .string "Cuidado com o time fofo dela.\p"
    .string "Passe na Rota 34 se precisar de\n"
    .string "Pokémon do tipo Luta.$"

GoldenrodCity_Gym_Text_GymGuideWin:
    .string "Você venceu? Ótimo! Eu estava\n"
    .string "admirando as moças aqui.$"

WhitneyMiltank::
	lock
	faceplayer
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox WhitneyMiltank_Text_0
	waitmoncry
	release
	end


WhitneyMiltank_Text_0:
	.string "Muuu!$"
