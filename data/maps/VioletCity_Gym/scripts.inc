
VioletCity_Gym_MapScripts::
	.byte 0

VioletCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_GymGuy2
	msgbox VioletGym_Text_GymGuide_Intro, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Gym_EventScript_GymGuy2::
	msgbox VioletGym_Text_GymGuide_Win, MSGBOX_DEFAULT
	release
	end	

VioletCity_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD VioletGym_Text_BirdKeeperRod_Seen, VioletGym_Text_BirdKeeperRod_Beaten
	msgbox VioletGym_Text_BirdKeeperRod_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE VioletGym_Text_BirdKeeperAbe_Seen, VioletGym_Text_BirdKeeperAbe_Beaten
	msgbox VioletGym_Text_BirdKeeperAbe_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Falkner::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Falkner_Defeated
	msgbox VioletGym_Text_Falkner_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_FALKNER_1, VioletGym_Text_Falkner_WinLoss
	message VioletGym_Text_ReceivedZephyrBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VioletGym_Text_Falkner_BadgeExplain, MSGBOX_DEFAULT
	setflag FLAG_BADGE01_GET
	special Achievement_CheckAll
	setflag FLAG_DEFEATED_VIOLET_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_ROOST
	call violetExplainTm
	setvar VAR_VIOLET_CITY_STATE, 3
	clearflag FLAG_HIDE_TUESCANY
	setrespawn HEAL_LOCATION_VIOLET_CITY
	closemessage
	release
	end

VioletCity_Gym_EventScript_Falkner_Defeated::
	msgbox VioletGym_Text_Falkner_AfterFight, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletGym_Text_Falkner_Intro:
	.string "Sou Falkner, Líder do Ginásio\n"
	.string "Pokémon de Violet City!\p"
	.string "Dizem que dá para cortar as asas\n"
	.string "dos Pokémon do tipo Voador\p"
	.string "com uma descarga elétrica…\n"
	.string "Não vou tolerar tais insultos aos\l"
	.string "Pokémon-pássaro!\p"
	.string "Vou mostrar o verdadeiro poder\n"
	.string "dos magníficos Pokémon-pássaro!$"

VioletGym_Text_Falkner_WinLoss:
	.string "…Droga! Os queridos Pokémon-pássaro\n"
	.string "do meu pai…\p"
	.string "Tudo bem. Pegue isto.\p"
	.string "É o Zephyrbadge oficial da\n"
	.string "Liga Pokémon.$"

VioletGym_Text_ReceivedZephyrBadge:
	.string "{PLAYER} recebeu o Zephyrbadge.$"

VioletGym_Text_Falkner_BadgeExplain:
	.string "O Zephyrbadge permite que Pokémon\n"
	.string "usem Flash, se puderem\l"
	.string "aprender, a qualquer momento.\p"
	.string "Tome, pegue este também.$"



VioletGym_Text_Falkner_AfterFight:
	.string "Há Ginásios Pokémon nas cidades\n"
	.string "e vilarejos à frente.\p"
	.string "Você deve testar suas habilidades\n"
	.string "nesses Ginásios.\p"
	.string "Vou treinar com mais afinco para\n"
	.string "me tornar o maior mestre de pássaros!$"

VioletGym_Text_Falkner_Rematch:
	.string "Parabéns por derrotar a\n"
	.string "Elite Four!\p"
	.string "Venho treinando meus Pokémon\n"
	.string "do tipo Voador ainda mais duro.\p"
	.string "Acha que consegue enfrentar o poder\n"
	.string "dos céus de novo?$"

VioletGym_Text_Falkner_RematchLoss:
	.string "Uau… Você me venceu de novo.\p"
	.string "Vou treinar com mais afinco para\n"
	.string "me tornar o maior mestre de pássaros!$"

VioletGym_Text_BirdKeeperRod_Seen:
	.string "A palavra-chave é coragem!\p"
	.string "Os que estão aqui treinam dia e noite\n"
	.string "para virar mestres de pássaros.\p"
	.string "Vamos!$"

VioletGym_Text_BirdKeeperRod_Beaten:
	.string "Aaaah!$"

VioletGym_Text_BirdKeeperRod_After:
	.string "As habilidades de Falkner são reais!\p"
	.string "Não se gabe só porque\n"
	.string "me venceu!$"

VioletGym_Text_BirdKeeperAbe_Seen:
	.string "Deixe-me ver se você é bom o\n"
	.string "bastante para enfrentar o Falkner!$"

VioletGym_Text_BirdKeeperAbe_Beaten:
	.string "Não pode ser verdade!$"

VioletGym_Text_BirdKeeperAbe_After:
	.string "Que vergonha, perder para um\n"
	.string "treinador novato…$"

VioletGym_Text_GymGuide_Intro:
	.string "Ei! Tudo bem? Não sou treinador,\n"
	.string "mas posso dar alguns conselhos!\p"
	.string "Acredite! Se você acreditar, um\n"
	.string "sonho de campeonato pode se realizar.\p"
	.string "Acredita? Então escute.\p"
	.string "O trunfo de Falkner é um pássaro\n"
	.string "robusto que adora comer Berries.\p"
	.string "Não é o mais forte,\n"
	.string "mas aguenta muitos golpes.\p"
	.string "Dá para causar dano com golpes\n"
	.string "Elétricos e Pedra, mas cuidado\l"
	.string "com o Mud-Slap!\p"
	.string "Se quiser mais ajuda, visite a\n"
	.string "Academia Pokémon.\p"
	.string "Os alunos de lá sabem\n"
	.string "muito bem do que falam!$"

VioletGym_Text_GymGuide_Win:
	.string "Boa batalha! Continue assim,\n"
	.string "e você será o Campeão em\l"
	.string "um piscar de olhos!$"

VioletCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Statue2
	msgbox VioletCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_EventScript_Statue2::
	msgbox VioletCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatue:
	.string "Ginásio Pokémon de Violet City$"

VioletCity_Gym_Text_GymStatueCertified:
	.string "Ginásio Pokémon de Violet City\p"
	.string "Treinadores certificados de Falkner:\n"
	.string "{PLAYER}$"

violetExplainTm::
	msgbox violetExplainTm_Text_0
	return


violetExplainTm_Text_0:
	.string "Pokémon aprendem golpes com TMs.\p"
	.string "Esta contém Roost, que restaura os\n"
	.string "PS de Pokémon do tipo Voador.\p"
	.string "Pode usá-la quantas vezes\n"
	.string "quiser.\p"
	.string "Seu próximo destino é Azalea Town.\n"
	.string "Boa sorte.$"
