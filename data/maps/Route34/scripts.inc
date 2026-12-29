

Route34_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route34_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route34_OnTransition: 
	call Common_EventScript_SetupRivalGfxId
	specialvar VAR_RESULT, GetDaycareState
	call_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route34_MapScript_EggReady
	callnative SetTimeBasedEncounters
	end	

Route34_MapScript_EggReady::
	setobjectxyperm LOCALID_ROUTE34_DAYCAREMAN, 30, 34
	return

Route34_EventScript_YoungsterSamuel::
	trainerbattle_single TRAINER_SAMUEL Route34_Text_YoungsterSamuel_Seen, Route34_Text_YoungsterSamuel_Beaten
	msgbox Route34_Text_YoungsterSamuel_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_YoungsterIan::
	trainerbattle_single TRAINER_IAN Route34_Text_YoungsterIan_Seen, Route34_Text_YoungsterIan_Beaten
	msgbox Route34_Text_YoungsterIan_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_CamperTodd::
	trainerbattle_single TRAINER_TODD Route34_Text_CamperTodd_Seen, Route34_Text_CamperTodd_Beaten
	msgbox Route34_Text_CamperTodd_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_PicnickerGina::
	trainerbattle_single TRAINER_GINA Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_OfficerKeith::
	trainerbattle_single TRAINER_KEITH Route34_Text_OfficerKeith_Seen, Route34_Text_OfficerKeith_Win
	msgbox Route34_Text_OfficerKeith_After, MSGBOX_AUTOCLOSE
	end


Route34_EventScript_PokefanMBrandon::
	trainerbattle_single TRAINER_BRANDON Route34_Text_PokefanBrandon_Seen, Route34_Text_PokefanBrandon_Beaten
	msgbox Route34_Text_PokefanBrandon_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Irene::
	trainerbattle_single TRAINER_IRENE Route34_Text_CooltrainerIrene_Seen, Route34_Text_CooltrainerIrene_Beaten
	msgbox Route34_Text_CooltrainerIrene_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Jenn::
	trainerbattle_single TRAINER_JENN Route34_Text_CooltrainerJenn_Seen, Route34_Text_CooltrainerJenn_Beaten
	msgbox Route34_Text_CooltrainerJenn_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Kate::
	trainerbattle_single TRAINER_KATE Route34_Text_CooltrainerKate_Seen, Route34_Text_CooltrainerKate_Beaten
	msgbox Route34_Text_CooltrainerKate_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Sign1::
	lock
	msgbox Route34_Text_Sign_Route34, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign2::
	lock
	msgbox Route34_Text_Sign_DayCare, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign3::
	lock
	msgbox Route34_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route34_Text_YoungsterSamuel_Seen:
	.string "Ei! Estou procurando um Makuhita!$"

Route34_Text_YoungsterSamuel_Beaten:
	.string "Derrotado por um estranho que passava!$"

Route34_Text_YoungsterSamuel_After:
	.string "Vou treinar ainda mais.\p"
	.string "Afinal, estou tentando me tornar\n"
	.string "Líder de Ginásio.$"

Route34_Text_YoungsterIan_Seen:
	.string "Sou o melhor da turma em\n"
	.string "Pokémon.$"

Route34_Text_YoungsterIan_Beaten:
	.string "Não! Existem treinadores melhores…$"

Route34_Text_YoungsterIan_After:
	.string "Estou me esforçando para ser a\n"
	.string "estrela da turma.$"

Route34_Text_CamperTodd_Seen:
	.string "Estou confiante na minha habilidade\n"
	.string "de criar Pokémon.\p"
	.string "Quer ver?$"

Route34_Text_CamperTodd_Beaten:
	.string "Será que estraguei meu treino?$"

Route34_Text_CamperTodd_After:
	.string "Talvez eu deva levar um para a Creche,\n"
	.string "ou talvez usar alguns itens…$"

Route34_Text_PicnickerGina_Seen:
	.string "Você é treinador?\p"
	.string "Vamos ter uma batalha de treino.$"

Route34_Text_PicnickerGina_Beaten:
	.string "Ah, não! Não consigo vencer…$"

Route34_Text_PicnickerGina_After:
	.string "Você é forte demais para ser\n"
	.string "um parceiro de treino.$"

Route34_Text_OfficerKeith_Seen:
	.string "Quem vem lá?\n"
	.string "O que você está aprontando?$"

Route34_Text_OfficerKeith_Win:
	.string "Você é um garoto durão.$"

Route34_Text_OfficerKeith_After:
	.string "Pois é, nada de errado hoje.\p"
	.string "Seja bonzinho, nada de confusão.$"

Route34_Text_OfficerKeith_Daytime:
	.string "Estou de patrulha em busca de\n"
	.string "pessoas suspeitas.$"

Route34_Text_PokefanBrandon_Seen:
	.string "Peguei meu Pokémon de volta da\n"
	.string "Creche.\p"
	.string "Vamos ver o quanto ele melhorou!$"

Route34_Text_PokefanBrandon_Beaten:
	.string "Por que termina assim?$"

Route34_Text_PokefanBrandon_After:
	.string "Meu Pokémon voltou com golpes novos.\p"
	.string "Isso me deixou completamente confuso!$"

Route34_Text_Sign_IlexForest:
	.string "Ilex Forest\n"
	.string "Pelo portão$"

Route34_Text_Sign_Route34:
	.string "Rota 34\n"
	.string "Goldenrod City - Azalea Town\p"
	.string "Ilex Forest, no meio do caminho$"

Route34_Text_TrainerTips:
	.string "Dicas de TREINADOR\p"
	.string "Árvores de Berries produzem novas\n"
	.string "Berries várias vezes ao dia.\p"
	.string "Anote quais árvores dão quais\n"
	.string "Berries.$"

Route34_Text_CooltrainerIrene_Seen:
	.string "Irene: Kyaaah! Alguém nos achou!$"

Route34_Text_CooltrainerIrene_Beaten:
	.string "Irene: Ohhh! Você é forte demais!$"

Route34_Text_CooltrainerIrene_After1:
	.string "Irene: Minha irmã Kate vai\n"
	.string "pegar você por isso!$"

Route34_Text_CooltrainerIrene_After2:
	.string "Irene: Esta praia não é ótima?\p"
	.string "É nosso pequeno refúgio secreto!$"

Route34_Text_CooltrainerJenn_Seen:
	.string "Jenn: Não dá para vencer a Irene e\n"
	.string "sair impune!$"

Route34_Text_CooltrainerJenn_Beaten:
	.string "Jenn: Desculpe, Irene! Querida irmã!$"

Route34_Text_CooltrainerJenn_After1:
	.string "Jenn: Não fique convencido! Minha irmã\n"
	.string "Kate é durona!$"

Route34_Text_CooltrainerJenn_After2:
	.string "Jenn: A luz do sol deixa seu corpo\n"
	.string "mais forte.$"

Route34_Text_CooltrainerKate_Seen:
	.string "Kate: Você foi bem malvado com as\n"
	.string "minhas irmãzinhas!$"

Route34_Text_CooltrainerKate_Beaten:
	.string "Kate: Não! Não acredito que perdi.$"

Route34_Text_CooltrainerKate_GiveSoftSand:
	.string "Kate: Você é forte demais. Eu não\n"
	.string "tive chance. Aqui, você merece\n"
	.string "isto.$"

Route34_Text_CooltrainerKate_After:
	.string "Kate: Sinto muito por atacarmos você.\p"
	.string "Nunca esperávamos que alguém nos\n"
	.string "encontrasse aqui. Você nos assustou.$"


Route34_Text_Sign_DayCare:
	.string "Creche\p"
	.string "Deixe-nos criar seu Pokémon para você!$"

Route34_RivalEncounter::
	lock
	applymovement LOCALID_ROUTE34_RIVAL, Common_Movement_ExclamationMark
	applymovement LOCALID_ROUTE34_RIVAL, Route34_RivalEncounter_Movement_0
	playse SE_PIN
	waitse
	waitmovement 0
	playbgm MUS_HG_LYRA, TRUE
	approachobject LOCALID_ROUTE34_RIVAL, LOCALID_PLAYER, DIR_SOUTH, DIR_NORTH
	waitmovement
	applymovement LOCALID_ROUTE34_DAYCAREMAN, Route34_RivalEncounter_Movement_0
	waitmovement
	createfieldmugshotrival
	msgbox Route34_RivalEncounter_Text_0
	checkplayergender
	compare VAR_RESULT, MALE
	goto_if_eq Route34_RivalEncounter_2
	trainerbattle_no_intro TRAINER_RIVALGOLD2, Route34_RivalEncounter_Text_1
Route34_RivalEncounter_1:
	createfieldmugshotrival
	msgbox Route34_RivalEncounter_Text_2
	waitmessage
	playse SE_USE_ITEM
	waitse
	special HealPlayerParty
	msgbox Route34_RivalEncounter_Text_3
	random 7
	addvar VAR_RESULT, 1
	giveoddegg VAR_RESULT
	removefieldmugshot
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq Route34_RivalEncounter_6
	setflag FLAG_RECEIVED_ODD_EGG
	playfanfare MUS_HG_OBTAIN_ITEM
	message Route34_RivalEncounter_Text_5
	waitfanfare
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq Route34_RivalEncounter_9
Route34_RivalEncounter_8:
	createfieldmugshotrival
	msgbox Route34_RivalEncounter_Text_7
	closemessage
	applymovement LOCALID_ROUTE34_RIVAL, Route34_RivalEncounter_Movement_1
	waitmovement 0
	applymovement LOCALID_ROUTE34_DAYCAREMAN, Route34_RivalEncounter_Movement_2
	waitmovement 0
	removeobject LOCALID_ROUTE34_RIVAL
	fadedefaultbgm
	setvar VAR_RIVAL_STATE, 6
	release
	end

Route34_RivalEncounter_2:
	trainerbattle_no_intro TRAINER_RIVALCRYSTAL2, Route34_RivalEncounter_Text_1
	goto Route34_RivalEncounter_1

Route34_RivalEncounter_6:
	msgbox Route34_RivalEncounter_Text_4
	closemessage
	release
	end

Route34_RivalEncounter_9:
	msgbox Route34_RivalEncounter_Text_6
	goto Route34_RivalEncounter_8


Route34_RivalEncounter_Movement_0:
	face_down
	step_end

Route34_RivalEncounter_Movement_1:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route34_RivalEncounter_Movement_2:
	face_left
	step_end

Route34_RivalEncounter_Text_0:
	.string "Bom ritmo, {PLAYER}!\n"
	.string "Você quase chegou a Goldenrod City!\p"
	.string "Eu estava visitando meus avós, eles\n"
	.string "são donos da creche desta rota.\p"
	.string "Já que você está aqui e o vovô está\n"
	.string "olhando, que tal uma batalha?\l"
	.string "Enfim vou mostrar a eles o quanto\l"
	.string "eu melhorei!$"

Route34_RivalEncounter_Text_1:
	.string "Ainda não é bom o bastante...$"

Route34_RivalEncounter_Text_2:
	.string "Como... Quando a vovó souber\n"
	.string "disso, nunca vou ouvir o fim...\p"
	.string "Deixe-me curar sua equipe rapidinho,\n"
	.string "já que fui eu quem começou isso.$"

Route34_RivalEncounter_Text_3:
	.string "Meus avós acharam este estranho ovo\n"
	.string "recentemente. Disseram que eu poderia\l"
	.string "ficar com ele, mas você combina mais.\p"
	.string "Leve como prêmio por me vencer!$"

Route34_RivalEncounter_Text_4:
	.string "Ah, não há espaço… Que estranho...$"

Route34_RivalEncounter_Text_5:
	.string "{PLAYER} recebeu o Odd Egg.$"

Route34_RivalEncounter_Text_6:
	.string "O Odd Egg foi enviado para o seu PC.$"

Route34_RivalEncounter_Text_7:
	.string "Bem, não posso continuar perdendo\n"
	.string "para você toda vez, então vou começar\l"
	.string "a treinar a sério! \p"
	.string "Aguarde uma surra completa!$"
