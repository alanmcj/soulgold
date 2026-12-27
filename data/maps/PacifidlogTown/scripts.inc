PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_GARBAGEFLAG
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end

PacifidlogTown_Text_FastRunningCurrent:
	.string "O mar entre Pacifidlog e\n"
	.string "Slateport tem maré que corre forte.\p"
	.string "Se decidir usar Surf, pode acabar\n"
	.string "arrastado para outro lugar.$"

PacifidlogTown_Text_NeatHousesOnWater:
	.string "Veja, não é bonito?\n"
	.string "Estas casas estão sobre a água!\p"
	.string "Nasci aqui!$"

PacifidlogTown_Text_SkyPillarTooScary:
	.string "A Torre do Céu?\p"
	.string "…Ah, deve se referir àquela torre\n"
	.string "alta, alta, um pouco mais adiante.\p"
	.string "Se me perguntar, eu não a escalaria.\n"
	.string "É assustador subir tão alto.\p"
	.string "A vida ao nível do mar em Pacifidlog,\n"
	.string "me basta.$"

PacifidlogTown_Text_TownSign:
	.string "Cidade de Pacifidlog\p"
	.string "“Onde o sol da manhã sorri sobre\n"
	.string "as águas.”$"

