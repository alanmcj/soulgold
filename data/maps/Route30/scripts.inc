.set LOCALID_ROUTE_30_JOEY, 6

Route30_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route30_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route30_OnFrame
	.byte 0

Route30_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route30_OnFrame::
	map_script_2 VAR_CHERRYGROVE_CITY_STATE, 2, Route30_EventScript_ElmCall_Trigger
	.2byte 0
	
Route30_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, Route30_EventScript_Boy2
	msgbox Route30_Text_YoungsterDirectionsToMrPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_EventScript_Boy2::
	lock
	faceplayer
	msgbox Route30_Text_YoungsterEveryoneIsBattling, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_EventScript_Girl::
	lock
	faceplayer
	msgbox Route30_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_EventScript_Youngster_Joey_Fighting::
	lock
	msgbox Route30_Text_UseTackle, 	MSGBOX_AUTOCLOSE
	waitmessage
	playse SE_PIN
	applymovement LOCALID_ROUTE_30_JOEY, Common_Movement_QuestionMark
	delay 30
	faceplayer
	msgbox Route30_Text_ThisIsABigBattle, MSGBOX_AUTOCLOSE
	waitmessage
	turnobject LOCALID_ROUTE_30_JOEY DIR_NORTH
	release
	end


Route30_EventScript_Youngster_Joey::
	trainerbattle_single TRAINER_JOEY, Route30_Text_YoungsterJoey1Seen, Route30_Text_YoungsterJoey1Beaten
	msgbox Route30_Text_YoungsterJoey1After, MSGBOX_AUTOCLOSE
	end

Route30_EventScript_Youngster_Mikey::
	trainerbattle_single TRAINER_MIKEY, Route30_Text_YoungsterMikeySeen, Route30_Text_YoungsterMikeyBeaten
	msgbox Route30_Text_YoungsterMikeyAfter, MSGBOX_AUTOCLOSE
	end
	
Route30_EventScript_Bugcatcher_Don::
	trainerbattle_single TRAINER_DON, Route30_Text_BugCatcherDonSeen, Route30_Text_BugCatcherDonBeaten
	msgbox Route30_Text_BugCatcherDonAfter, MSGBOX_AUTOCLOSE
	end

Route30_EventScript_ElmCall_Trigger::
	lock
	pokenavcall Route30_Text_Elm_Disaster
	waitmessage
	delay 30
	setvar VAR_CHERRYGROVE_CITY_STATE, 3
	release
	end

Route30_EventScript_Sign::
	lock
	msgbox Route30_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route30_EventScript_TrainerTips::
	lock
	msgbox Route30_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end	

Route30_EventScript_Poliwag::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWAG, CRY_MODE_NORMAL
	msgbox Route30_Text_Poliwag, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route30_EventScript_Mailbox::
	msgbox Route30_Text_Mailbox, MSGBOX_SIGN
	end

Route30_Text_Mailbox:
	.string "Casa do Sr. Pokémon$"

Route30_Text_UseTackle:
	.string "Vai, Rattata!\p"
	.string "Tackle!$"

Route30_Text_ThisIsABigBattle:
	.string "O quê? Esta é uma grande batalha!\n"
	.string "Me deixe em paz!$"

Route30_Text_YoungsterJoey1Seen:
	.string "Acabei de perder, então tento\n"
	.string "encontrar mais Pokémon.\p"
	.string "Espera! Você parece fraco! Vamos,\n"
	.string "vamos batalhar!$"

Route30_Text_YoungsterJoey1Beaten:
	.string "Ai! Perdi de novo!\n"
	.string "Droga!$"

Route30_Text_YoungsterJoey1After:
	.string "Preciso ter mais Pokémon\n"
	.string "para batalhar melhor?\p"
	.string "Não! Vou ficar com este\n"
	.string "custe o que custar!$"

Route30_Text_YoungsterMikeySeen:
	.string "Você é treinador Pokémon,\n"
	.string "não é?\p"
	.string "Então você tem que batalhar!$"

Route30_Text_YoungsterMikeyBeaten:
	.string "Que estranho.\n"
	.string "Eu já tinha vencido antes.$"

Route30_Text_YoungsterMikeyAfter:
	.string "Ser um bom treinador é\n"
	.string "muito difícil.\p"
	.string "Vou batalhar com outras\n"
	.string "pessoas para melhorar.$"

Route30_Text_BugCatcherDonSeen:
	.string "Em vez de um Pokémon inseto,\n"
	.string "encontrei um treinador!$"

Route30_Text_BugCatcherDonBeaten:
	.string "Argh! Você é forte demais!$"

Route30_Text_BugCatcherDonAfter:
	.string "Fiquei sem Poké Balls enquanto\n"
	.string "capturava Pokémon.\p"
	.string "Devia ter comprado mais…$"

Route30_Text_YoungsterDirectionsToMrPokemon:
	.string "A casa do Sr. Pokémon?\n"
	.string "Fica um pouco mais adiante.$"

Route30_Text_YoungsterEveryoneIsBattling:
	.string "Todo mundo está se divertindo\n"
	.string "batalhando!\p"
	.string "Você também deveria!$"

Route30_Text_CooltrainerF:
	.string "Eu não sou treinadora.\p"
	.string "Mas se encarar um nos olhos,\n"
	.string "prepare-se para batalhar.$"

Route30_Text_Sign:
	.string "Rota 30\p"
	.string "Violet City - Cherrygrove City$"

Route30_Text_MrPokemonsHouseDirectionsSign:
	.string "Casa do Sr. Pokémon\n"
	.string "Em frente!$"

Route30_Text_MrPokemonsHouseSign:
	.string "Casa do Sr. Pokémon$"

Route30_Text_TrainerTips:
	.string "Dicas de TREINADOR\p"
	.string "Não roube os Pokémon\n"
	.string "dos outros!\p"
	.string "Poké Balls devem ser arremessadas\n"
	.string "apenas contra Pokémon selvagens!$"

Route30_Text_YoungsterJoeyGiveHPUp:
	.string "Perdi de novo…\n"
	.string "Nossa, você é durão!\p"
	.string "Ah, quase esqueci que\n"
	.string "tinha que te dar isto.\p"
	.string "Use para ficar ainda mais forte,\n"
	.string "certo?\p"
	.string "Eu também vou ficar mais forte.$"

Route30_Text_Elm_Disaster:
	.string "Prof. Elm: A-alô? {PLAYER}? É\n"
	.string "um desastre!\p"
	.string "Ah, é simplesmente terrível!\p"
	.string "O que eu faço? Ele…\n"
	.string "Ah, não…\p"
	.string "Por favor, volte para cá agora!$"


Route30_Text_Poliwag:
	.string "Poliwag: Wag waag!$"
