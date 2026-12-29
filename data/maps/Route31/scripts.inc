
Route31_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route31_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route31_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route31_EventScript_Bugcatcher_Wade::
	trainerbattle_single TRAINER_WADE, Route31_Text_BugCatcherWade1_Seen, Route31_Text_BugCatcherWade1_Beaten
	msgbox Route31_Text_BugCatcherWade1_After, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route31_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 1, Route31_EventScript_SleepyMan_AskForKenya
	msgbox Route31_Text_SleepyMan, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_AskForKenya::
	msgbox Route31_Text_SleepyManGotMail MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route31_EventScript_SleepyMan_GiveKenya
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_GiveKenya::
	removenamedmon 1
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route31_EventScript_SleepyMan_Fail
	msgbox Route31_Text_HandOverMailMon, MSGBOX_DEFAULT
	delay 55
	callnative UpdateFollowingPokemon
	msgbox Route31_Text_ReadingMail, MSGBOX_DEFAULT
	msgbox Route31_Text_DescribeNightmare, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 2
	release
	end

Route31_EventScript_SleepyMan_Fail::
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	release
	end


Route31_EventScript_Boy::
	lock
	faceplayer
	msgbox Route31_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_DarkCaveSign::
	lock
	msgbox Route31_Text_DarkCaveSign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_Sign::
	lock
	msgbox Route31_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_ItemPokeBall::
	finditem ITEM_POKE_BALL
	end

Route31_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

Route31_Text_CooltrainerM:
	.string "Caverna Escura…\p"
	.string "Se Pokémon pudessem iluminá-la,\n"
	.string "eu a exploraria.$"

Route31_Text_BugCatcherWade1_Seen:
	.string "Eu capturei um monte de Pokémon.\n"
	.string "Deixe-me batalhar com você!$"

Route31_Text_BugCatcherWade1_Beaten:
	.string "Awwwww…$"

Route31_Text_BugCatcherWade1_After:
	.string "Você pode capturar Pokémon mesmo se\n"
	.string "já tiver seis com você.\p"
	.string "Se capturar um, ele vai para a\n"
	.string "sua Box automaticamente.$"

Route31_Text_SleepyMan:
	.string "… Hnuurg… Hã?\p"
	.string "Caminhei longe demais hoje procurando\n"
	.string "Pokémon.\p"
	.string "Meus pés doem e estou com sono…\p"
	.string "Se eu fosse um Pokémon selvagem,\n"
	.string "seria fácil de capturar…\p"
	.string "…Zzzz…$"

Route31_Text_SleepyManGotMail:
	.string "…Zzzz… Hã?\p"
	.string "O que é isso? Você tem um Mail\n"
	.string "para mim?$"

Route31_Text_SleepyManFail:
	.string "…Zzzz…$"

Route31_Text_HandOverMailMon:
	.string "{PLAYER} entregou o Pokémon que\n"
	.string "estava com o Mail.$"

Route31_Text_ReadingMail:
	.string "Vamos ver…\p"
	.string "Obrigado por trazer isto para\n"
	.string "mim.\p"
	.string "Meu amigo é um cara legal, e\n"
	.string "você também é ótimo!\p"
	.string "Eu gostaria de fazer algo bom\n"
	.string "em troca também!\p"
	.string "Já sei! Quero que fique com\n"
	.string "isto!$"

Route31_Text_DescribeNightmare:
	.string "Este TM contém Torment.\p"
	.string "É um golpe perverso que\n"
	.string "deixa o inimigo super nervoso e\l"
	.string "o impede de usar o mesmo\p"
	.string "golpe várias vezes seguidas.$"

Route31_Text_WrongMail:
	.string "Este Mail não é para mim.$"

Route31_Text_MissingMail:
	.string "Por que este Pokémon é tão especial?\p"
	.string "Ele não tem nenhum Mail.$"

Route31_Text_DeclinedToHandOverMail:
	.string "O quê? Você não quer\n"
	.string "nada?$"

Route31_Text_CantTakeLastMon:
	.string "Se eu tirar esse Pokémon de\n"
	.string "você,\p"
	.string "o que você vai usar em\n"
	.string "batalha?$"

Route31_Text_Youngster:
	.string "Encontrei um bom Pokémon na\n"
	.string "Caverna Escura.\p"
	.string "Vou criá-lo para enfrentar\n"
	.string "o Falkner.\p"
	.string "Ele é o líder do Ginásio de\n"
	.string "Violet City.$"

Route31_Text_Sign:
	.string "Rota 31\p"
	.string "Violet City - Cherrygrove City$"

Route31_Text_DarkCaveSign:
	.string "Caverna Escura$"

Route31_Expert::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE31_EXPERT, Route31_Expert_2
	msgbox Route31_Expert_Text_1
	goto_if_set FLAG_ROUTE31_EXPERT_QUALIFIED, Route31_Expert_5
	checktrainerflag TRAINER_WADE
	goto_if 1, Route31_Expert_9
Route31_Expert_4:
	release
	end

Route31_Expert_2:
	setflag FLAG_ROUTE31_EXPERT_QUALIFIED
	msgbox Route31_Expert_Text_0
	release
	end

Route31_Expert_5:
	setflag FLAG_ROUTE31_EXPERT_QUALIFIED
	msgbox Route31_Expert_Text_2
	trainerbattle_no_intro TRAINER_ROUTE_31_EXPERT, Route31_Expert_Text_3
	createfieldmugshot MUGSHOT_COOLTRAINER_M
	msgbox Route31_Expert_Text_4
	giveitem ITEM_AIR_BALLOON
	setflag FLAG_ROUTE31_EXPERT
	addvar VAR_ROUTE_EXPERTS_DEFEATED, 1
	special Achievement_CheckAll
	createfieldmugshot MUGSHOT_COOLTRAINER_M
	msgbox Route31_Expert_Text_0
	goto Route31_Expert_4

Route31_Expert_8:
	checktrainerflag TRAINER_MIKEY
	goto_if 1, Route31_Expert_12
	goto Route31_Expert_4

Route31_Expert_9:
	checktrainerflag TRAINER_JOEY
	goto_if 1, Route31_Expert_8
	goto Route31_Expert_4

Route31_Expert_12:
	checktrainerflag TRAINER_DON
	goto_if 1, Route31_Expert_5
	goto Route31_Expert_4


Route31_Expert_Text_0:
	.string "O Air Balloon faz o Pokémon evitar\n"
	.string "golpes do tipo Terra até\l"
	.string "ser atingido.\p"
	.string "Pode ser útil nas próximas\n"
	.string "batalhas.\p"
	.string "Itens de porte similares a este\n"
	.string "ativados uma vez por batalha.\p"
	.string "Eles serão restaurados após a\n"
	.string "batalha.$"

Route31_Expert_Text_1:
	.string "Sou um especialista em rotas.\p"
	.string "Se você vencer todos os treinadores\n"
	.string "das Rotas 30 e 31, me procure de\l"
	.string "novo e teremos uma batalha.\p"
	.string "Vou fazer valer a pena,\n"
	.string "se você conseguir vencer.$"

Route31_Expert_Text_2:
	.string "Oh, você realmente derrotou\n"
	.string "todos os treinadores desta rota.\p"
	.string "Vou batalhar com você como prometido.$"

Route31_Expert_Text_3:
	.string "Já era...$"

Route31_Expert_Text_4:
	.string "Você é melhor do que eu imaginava.\p"
	.string "Leve isto como prêmio pela vitória.$"
