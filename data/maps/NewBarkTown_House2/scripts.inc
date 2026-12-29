NewBarkTown_House2_MapScripts::
	.byte 0


NewBarkTown_House2_EventScript_ElmsWife::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsWife, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_EventScript_ElmsSon::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsSon, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsWife:
	.string "Oi, {PLAYER}! Meu marido vive\n"
	.string "tão ocupado. Espero que esteja bem.\p"
	.string "Quando ele se envolve com suas\n"
	.string "pesquisas Pokémon, chega a\l"
	.string "esquecer de comer.$"

NewBarkTown_House2_Text_ElmsSon:
	.string "Quando eu crescer, vou\n"
	.string "ajudar meu pai!\p"
	.string "Vou ser um grande\n"
	.string "professor Pokémon!$"
