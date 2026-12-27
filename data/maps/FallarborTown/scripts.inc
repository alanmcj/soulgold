FallarborTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FallarborTown_OnTransition
	.byte 0

FallarborTown_OnTransition:
	setflag FLAG_GARBAGEFLAG
	setvar VAR_CONTEST_HALL_STATE, 0
	clearflag FLAG_CONTEST_SKETCH_CREATED
	end

FallarborTown_EventScript_ExpertM::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_EventScript_ExpertMNormal
	msgbox FallarborTown_Text_ShadyCharactersCozmosHome, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_ExpertMNormal::
	msgbox FallarborTown_Text_RegionKnownForMeteors, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_Girl::
	msgbox FallarborTown_Text_MyPreciousAzurill, MSGBOX_NPC
	end

FallarborTown_EventScript_Gentleman::
	msgbox FallarborTown_Text_HaveYouChallengedFlannery, MSGBOX_NPC
	end

FallarborTown_EventScript_Azurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox FallarborTown_Text_Azurill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FallarborTown_EventScript_BattleTentSign::
	msgbox FallarborTown_Text_BattleTentSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_TownSign::
	msgbox FallarborTown_Text_TownSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_MoveTutorSign::
	msgbox FallarborTown_Text_MoveTutorSign, MSGBOX_SIGN
	end

FallarborTown_Text_ShadyCharactersCozmosHome:
	.string "Algo está acontecendo,\n"
	.string "e não estou gostando!\p"
	.string "Vi uns sujeitos suspeitos entrando\n"
	.string "e saindo da casa do Prof. Cozmo…$"

FallarborTown_Text_RegionKnownForMeteors:
	.string "Esta região é conhecida pelos meteoros\n"
	.string "desde os tempos antigos.\p"
	.string "Dizem que Meteor Falls foi escavada\n"
	.string "por um meteorito caído há muito tempo.$"

FallarborTown_Text_MyPreciousAzurill:
	.string "Veja! Dê uma olhada!\n"
	.string "Este é meu precioso Azurill!\p"
	.string "Ele é liso, macio e fofinho também!$"

FallarborTown_Text_Azurill:
	.string "Azurill: Rooreelooo.$"

FallarborTown_Text_HaveYouChallengedFlannery:
	.string "Você já desafiou a Flannery,\n"
	.string "a LÍDER do GINÁSIO de Lavaridge?\p"
	.string "O avô da garota era famoso.\n"
	.string "Ele já foi um da Elite Four da\l"
	.string "Liga Pokémon certa vez.\p"
	.string "Não me surpreenderia se a Flannery\n"
	.string "se tornasse uma grande TREINADORA\l"
	.string "por mérito próprio.$"

FallarborTown_Text_BattleTentSign:
	.string "TENDA DE BATALHA Unidade Fallarbor\n"
	.string "“Que as Melhores Equipes se Reúnam!”$"

FallarborTown_Text_TownSign:
	.string "Fallarbor Town\n"
	.string "“Comunidade rural, pequenos jardins.”$"

FallarborTown_Text_MoveTutorSign:
	.string "Casa do Move Tutor\n"
	.string "“Novos golpes ensinados a Pokémon.”$"

