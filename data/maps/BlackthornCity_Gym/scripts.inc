
BlackthornCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, BlackthornGym_OnLoad
	.byte 0

BlackthornGym_OnLoad::
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 1, BlackthornGym_MapScript_Var1
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 2, BlackthornGym_MapScript_Var2
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 3, BlackthornGym_MapScript_Var3
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 4, BlackthornGym_MapScript_Var4
	end

BlackthornGym_MapScript_Var1::
	call BlackthornGym_MapScript_BuildBridge1
	end

BlackthornGym_MapScript_Var2::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	end

BlackthornGym_MapScript_Var3::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	end

BlackthornGym_MapScript_Var4::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	call BlackthornGym_MapScript_BuildBridge4
	end

BlackthornGym_TriggerBridge1::
	call BlackthornGym_MapScript_BuildBridge1
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 1
	end

BlackthornGym_MapScript_BuildBridge1::
	setmetatile 19, 47, 0x4DA, FALSE
	setmetatile 19, 48, 0x4DA, FALSE
	setmetatile 19, 49, 0x4DA, FALSE
	setmetatile 19, 50, 0x4DA, FALSE
	setmetatile 19, 51, 0x4DA, FALSE
	setmetatile 19, 52, 0x4DA, FALSE
	setmetatile 19, 53, 0x4DA, FALSE
	setmetatile 19, 54, 0x4DA, FALSE
	setmetatile 20, 47, 0x4DA, FALSE
	setmetatile 20, 48, 0x4DA, FALSE
	setmetatile 20, 49, 0x4DA, FALSE
	setmetatile 20, 50, 0x4DA, FALSE
	setmetatile 20, 51, 0x4DA, FALSE
	setmetatile 20, 52, 0x4DA, FALSE
	setmetatile 20, 53, 0x4DA, FALSE
	setmetatile 20, 54, 0x4DA, FALSE
	setmetatile 21, 47, 0x4DA, FALSE
	setmetatile 21, 48, 0x4DA, FALSE
	setmetatile 21, 49, 0x4DA, FALSE
	setmetatile 21, 50, 0x4DA, FALSE
	setmetatile 21, 51, 0x4DA, FALSE
	setmetatile 21, 52, 0x4DA, FALSE
	setmetatile 21, 53, 0x4DA, FALSE
	setmetatile 21, 54, 0x4DA, FALSE
	return

BlackthornGym_TriggerBridge2::
	call BlackthornGym_MapScript_BuildBridge2
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 2
	end

BlackthornGym_MapScript_BuildBridge2::
	setmetatile 17, 35, 0x4DA, FALSE
	setmetatile 17, 36, 0x4DA, FALSE
	setmetatile 17, 37, 0x4DA, FALSE
	setmetatile 17, 38, 0x4DA, FALSE
	setmetatile 17, 39, 0x4DA, FALSE
	setmetatile 17, 40, 0x4DA, FALSE
	setmetatile 18, 35, 0x4DA, FALSE
	setmetatile 18, 36, 0x4DA, FALSE
	setmetatile 18, 37, 0x4DA, FALSE
	setmetatile 18, 38, 0x4DA, FALSE
	setmetatile 18, 39, 0x4DA, FALSE
	setmetatile 18, 40, 0x4DA, FALSE
	setmetatile 19, 35, 0x4DA, FALSE
	setmetatile 19, 36, 0x4DA, FALSE
	setmetatile 19, 37, 0x4DA, FALSE
	setmetatile 19, 38, 0x4DA, FALSE
	setmetatile 19, 39, 0x4DA, FALSE
	setmetatile 19, 40, 0x4DA, FALSE
	setmetatile 20, 32, 0x4D9, FALSE
	setmetatile 21, 32, 0x4D9, FALSE
	setmetatile 22, 32, 0x4D9, FALSE
	setmetatile 20, 35, 0x4E1, TRUE
	setmetatile 21, 35, 0x4E1, TRUE
	setmetatile 22, 35, 0x4E1, TRUE
	setmetatile 20, 33, 0x4DA, FALSE
	setmetatile 20, 34, 0x4DA, FALSE
	setmetatile 21, 33, 0x4DA, FALSE
	setmetatile 21, 34, 0x4DA, FALSE
	setmetatile 22, 33, 0x4DA, FALSE
	setmetatile 22, 34, 0x4DA, FALSE
	return

BlackthornGym_TriggerBridge3::
	call BlackthornGym_MapScript_BuildBridge3
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 3
	end

BlackthornGym_MapScript_BuildBridge3::
	setmetatile 17, 26, 0x4D9, FALSE
	setmetatile 18, 26, 0x4D9, FALSE
	setmetatile 19, 26, 0x4D9, FALSE
	setmetatile 20, 26, 0x4D9, FALSE
	setmetatile 21, 26, 0x4D9, FALSE
	setmetatile 22, 26, 0x4D9, FALSE
	setmetatile 23, 26, 0x4D9, FALSE

	setmetatile 17, 29, 0x4E1, TRUE
	setmetatile 18, 29, 0x4E1, TRUE
	setmetatile 19, 29, 0x4E1, TRUE
	setmetatile 20, 29, 0x4E1, TRUE
	setmetatile 21, 29, 0x4E1, TRUE
	setmetatile 22, 29, 0x4E1, TRUE
	setmetatile 23, 29, 0x4E1, TRUE

	setmetatile 17, 27, 0x4DA, FALSE
	setmetatile 17, 28, 0x4DA, FALSE
	setmetatile 18, 27, 0x4DA, FALSE
	setmetatile 18, 28, 0x4DA, FALSE
	setmetatile 19, 27, 0x4DA, FALSE
	setmetatile 19, 28, 0x4DA, FALSE
	setmetatile 20, 27, 0x4DA, FALSE
	setmetatile 20, 28, 0x4DA, FALSE
	setmetatile 21, 27, 0x4DA, FALSE
	setmetatile 21, 28, 0x4DA, FALSE
	setmetatile 22, 27, 0x4DA, FALSE
	setmetatile 22, 28, 0x4DA, FALSE
	setmetatile 23, 27, 0x4DA, FALSE
	setmetatile 23, 28, 0x4DA, FALSE
	return	

BlackthornGym_TriggerBridge4::
	call BlackthornGym_MapScript_BuildBridge4
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 4
	end

BlackthornGym_MapScript_BuildBridge4::
	setmetatile 19, 11, 0x4DA, FALSE
	setmetatile 19, 12, 0x4DA, FALSE
	setmetatile 19, 13, 0x4DA, FALSE
	setmetatile 19, 14, 0x4DA, FALSE
	setmetatile 19, 15, 0x4DA, FALSE
	setmetatile 20, 11, 0x4DA, FALSE
	setmetatile 20, 12, 0x4DA, FALSE
	setmetatile 20, 13, 0x4DA, FALSE
	setmetatile 20, 14, 0x4DA, FALSE
	setmetatile 20, 15, 0x4DA, FALSE
	setmetatile 21, 11, 0x4DA, FALSE
	setmetatile 21, 12, 0x4DA, FALSE
	setmetatile 21, 13, 0x4DA, FALSE
	setmetatile 21, 14, 0x4DA, FALSE
	setmetatile 21, 15, 0x4DA, FALSE
	return


BlackthornGym_EventScript_Cody::
	trainerbattle_single TRAINER_CODY BlackthornGym_Text_CooltrainermCodySeenText, BlackthornGym_Text_CooltrainermCodyBeatenText
	msgbox BlackthornGym_Text_CooltrainermCodyAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Fran::
	trainerbattle_single TRAINER_FRAN BlackthornGym_Text_CooltrainerfFranSeenText, BlackthornGym_Text_CooltrainerfFranBeatenText
	msgbox BlackthornGym_Text_CooltrainerfFranAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Paul::
	trainerbattle_single TRAINER_PAUL BlackthornGym_Text_CooltrainermPaulSeenText, BlackthornGym_Text_CooltrainermPaulBeatenText
	msgbox BlackthornGym_Text_CooltrainermPaulAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Mike::
	trainerbattle_single TRAINER_MIKE BlackthornGym_Text_CooltrainermMikeSeenText, BlackthornGym_Text_CooltrainermMikeBeatenText
	msgbox BlackthornGym_Text_CooltrainermMikeAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Lola::
	trainerbattle_single TRAINER_LOLA BlackthornGym_Text_CooltrainerfLolaSeenText, BlackthornGym_Text_CooltrainerfLolaBeatenText
	msgbox BlackthornGym_Text_CooltrainerfLolaAfterBattleText, MSGBOX_AUTOCLOSE
	end


BlackthornGym_EventScript_Clair::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, BlackthornGym_EventScript_ClairAfterLeague
	goto_if_ge VAR_BLACKTHORN_CITY_STATE, 4, BlackthornGym_EventScript_Clair_Defeated
	goto_if_eq VAR_BLACKTHORN_CITY_STATE, 2, BlackthornGym_EventScript_ClairDuringChallenge
	msgbox BlackthornGym_Text_ClairIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_CLAIR_1, BlackthornGym_Text_ClairWinText
	createfieldmugshot MUGSHOT_CLAIR
	msgbox BlackthornGym_Text_ClairText_GoToDragonsDen, MSGBOX_DEFAULT
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	setvar VAR_BLACKTHORN_CITY_STATE, 2
	closemessage
	release
	end

BlackthornGym_EventScript_ClairDuringChallenge::
	msgbox BlackthornGym_Text_ClairText_TooMuchToExpect, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Clair_Defeated::
	msgbox BlackthornGym_Text_ClairText_League, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_ClairAfterLeague::
	msgbox BlackthornGym_Text_ClairAfterLeague, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_ClairIntroText:
    .string "Eu sou a Clair.\p"
    .string "A melhor mestre de dragões do mundo.\p"
    .string "Consigo me sustentar até contra a\n"
    .string "Elite Four da Liga Pokémon.\p"
    .string "Ainda quer me enfrentar?\p"
    .string "…Tudo bem. Vamos lá!\p"
    .string "Como Líder de Ginásio, vou usar todo\n"
    .string "o meu poder contra qualquer\l"
    .string "oponente!$"

BlackthornGym_Text_ClairWinText:
    .string "Eu perdi?\p"
    .string "Não acredito. Deve haver algum\n"
    .string "engano…$"

BlackthornGym_Text_ClairText_GoToDragonsDen:
    .string "Não vou admitir isso.\p"
    .string "Posso ter perdido, mas você ainda\n"
    .string "não está pronta para a Liga Pokémon.\p"
    .string "Eu sei. Você deve enfrentar o\n"
    .string "desafio do usuário de dragões.\p"
    .string "Atrás deste Ginásio fica um lugar\n"
    .string "chamado Dragon's Den.\p"
    .string "Há um pequeno santuário no centro.\n"
    .string "Vá até lá.\p"
    .string "Se você provar que deixou para trás\n"
    .string "suas ideias preguiçosas, vou\l"
    .string "reconhecê-la como treinadora digna\n"
    .string "de um distintivo de Ginásio!$"

BlackthornGym_Text_ClairText_TooMuchToExpect:
    .string "Qual é o problema?\p"
    .string "É exigir demais de você?$"

BlackthornGym_Text_ClairText_YouKeptMeWaiting:
    .string "Você me fez esperar!\p"
    .string "Tome! Pegue isto!$"

BlackthornGym_Text_ClairText_DescribeTM:
    .string "Isto contém Dragon Claw.\p"
    .string "Você consegue descobrir o que ele\n"
    .string "faz.$"

BlackthornGym_Text_ClairText_League:
    .string "Qual é o problema?\p"
    .string "Você não está indo para a Liga\n"
    .string "Pokémon?\p"
    .string "Não sabe onde ela fica?\p"
    .string "Daqui, vá para New Bark Town.\p"
    .string "Depois, Surf para o leste. A rota\n"
    .string "até lá é muito difícil.\p"
    .string "Nem ouse perder na Liga Pokémon!\p"
    .string "Se perder, vou me sentir ainda pior\n"
    .string "por ter perdido para você!\p"
    .string "Dê tudo o que tem.$"

BlackthornGym_Text_ClairAfterLeague:
    .string "Conseguiu, hein?\p"
    .string "Agora você é a Campeã de Johto.$"

BlackthornGym_Text_ClairRematchText:
    .string "Conseguiu, hein?\p"
    .string "Agora você é a Campeã de Johto.\p"
    .string "Você provou sua força, mas consegue\n"
    .string "me enfrentar de novo?\p"
    .string "Como Mestre de Dragões, não vou me\n"
    .string "segurar.\p"
    .string "Não desta vez.\p"
    .string "Quer uma revanche comigo?$"

BlackthornGym_Text_ClairRematchDefeatText:
    .string "Eu perdi?\p"
    .string "De novo?\p"
    .string "Não acredito. Deve haver algum\n"
    .string "engano…$"

BlackthornGym_Text_CooltrainermCodySeenText:
    .string "Acabei de ganhar acesso para usar\n"
    .string "Pokémon do tipo Dragon!$"

BlackthornGym_Text_CooltrainermCodyBeatenText:
    .string "Droga! Se eu tivesse um Dragonite!$"

BlackthornGym_Text_CooltrainermCodyAfterBattleText:
    .string "Membros do nosso clã de usuários de\n"
    .string "dragões só podem usar Pokémon dragão\l"
    .string "quando nosso Mestre permitir.$"

BlackthornGym_Text_CooltrainerfFranSeenText:
    .string "Não posso deixar um treinador sem\n"
    .string "nome passar por mim!\p"
    .string "A Clair ficaria furiosa se eu\n"
    .string "deixasse!$"

BlackthornGym_Text_CooltrainerfFranBeatenText:
    .string "Ahn… Eu perdi…$"

BlackthornGym_Text_CooltrainerfFranAfterBattleText:
    .string "Ah, não… A Clair vai ficar brava…$"

BlackthornGym_Text_CooltrainermPaulSeenText:
    .string "Sua primeira batalha contra dragões?\p"
    .string "Vou mostrar o quão fortes eles são!$"

BlackthornGym_Text_CooltrainermPaulBeatenText:
    .string "Meu Pokémon dragão perdeu?$"

BlackthornGym_Text_CooltrainermPaulAfterBattleText:
    .string "O Lance disse que gostaria de ver\n"
    .string "você de novo?\p"
    .string "Nem pensar!$"

BlackthornGym_Text_CooltrainermMikeSeenText:
    .string "Chance de eu perder? Nem um por\n"
    .string "cento!$"

BlackthornGym_Text_CooltrainermMikeBeatenText:
    .string "Que estranho.$"

BlackthornGym_Text_CooltrainermMikeAfterBattleText:
    .string "Agora eu conheço minhas falhas.\p"
    .string "Obrigado por me mostrar!$"

BlackthornGym_Text_CooltrainerfLolaSeenText:
    .string "Dragões são Pokémon sagrados.\p"
    .string "Eles são cheios de energia vital.\p"
    .string "Se você não for séria, não vai\n"
    .string "conseguir vencê-los.$"

BlackthornGym_Text_CooltrainerfLolaBeatenText:
    .string "Muito bem!$"

BlackthornGym_Text_CooltrainerfLolaAfterBattleText:
    .string "Dragões são fracos contra golpes do\n"
    .string "tipo Dragon.$"

BlackthornGym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BLACKTHORN_GYM, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox BlackthornGym_Text_GuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
BlackthornGym_EventScript_GymGuy2::
	msgbox BlackthornGym_Text_GuideWinText, MSGBOX_DEFAULT
	release
	end	

BlackthornGym_Text_GuideText:
    .string "Ei! Futura campeã!\p"
    .string "Foi uma longa jornada, mas estamos\n"
    .string "quase lá! Pode contar comigo!\p"
    .string "Enquanto a Clair admira o Mestre de\n"
    .string "Dragões, Lance, ela conseguiu criar\l"
    .string "a própria identidade com uma equipe\n"
    .string "de dragões do mar.\p"
    .string "Dragões deveriam ser fracos contra\n"
    .string "golpes do tipo Ice, mas você vai\l"
    .string "precisar de golpes do tipo Dragon ou\n"
    .string "Fairy próprios se quiser vencer.\p"
    .string "Você consegue!$"

BlackthornGym_Text_GuideWinText:
    .string "Você foi ótima ao vencer a Clair!\p"
    .string "Só falta o desafio da Liga Pokémon.\p"
    .string "Você está a caminho de se tornar a\n"
    .string "Campeã Pokémon!$"


BlackthornGym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_BLACKTHORN_GYM, BlackthornGym_EventScript_Statue2
	msgbox BlackthornGym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Statue2::
	msgbox BlackthornGym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_GymStatue:
	.string "Ginásio Pokémon de Blackthorn City$"

BlackthornGym_Text_GymStatueCertified:
	.string "Ginásio Pokémon de Blackthorn City\p"
	.string "Treinadores certificados pela Clair:\n"
	.string "{PLAYER}$"

BlackthornCity_Gym_EventScript_Kingdra::
	lock
	faceplayer
	playmoncry SPECIES_KINGDRA, CRY_MODE_NORMAL
	msgbox BlackthornCity_Gym_EventScript_Kingdra_Text_0, MSGBOX_NPC
	waitmoncry
	release
	end


BlackthornCity_Gym_EventScript_Kingdra_Text_0:
	.string "Rei!!$"
