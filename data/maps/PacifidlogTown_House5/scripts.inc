PacifidlogTown_House5_MapScripts::
	.byte 0

PacifidlogTown_House5_EventScript_MirageIslandWatcher::
	lock
	faceplayer
	specialvar VAR_RESULT, IsMirageIslandPresent
	goto_if_eq VAR_RESULT, TRUE, PacifidlogTown_House5_EventScript_MirageIslandPresent
	msgbox PacifidlogTown_House5_Text_CantSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_MirageIslandPresent::
	msgbox PacifidlogTown_House5_Text_CanSeeMirageIslandToday, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House5_EventScript_Gentleman::
	msgbox PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather, MSGBOX_NPC
	end

PacifidlogTown_House5_Text_CantSeeMirageIslandToday:
	.string "Não consigo ver a Ilha Miragem hoje…$"

PacifidlogTown_House5_Text_CanSeeMirageIslandToday:
	.string "Ah! Nossa!\n"
	.string "Consigo ver a Ilha Miragem hoje!$"

PacifidlogTown_House5_Text_MirageIslandAppearDependingOnWeather:
	.string "Ilha Miragem…\p"
	.string "Deve ficar visível e invisível\n"
	.string "dependendo das condições do tempo\l"
	.string "que fazem as miragens aparecerem.\p"
	.string "Ou ela realmente aparece e\n"
	.string "desaparece?$"

