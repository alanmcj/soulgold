PacifidlogTown_House1_MapScripts::
	.byte 0

PacifidlogTown_House1_EventScript_Man::
	msgbox PacifidlogTown_House1_Text_RegiStory, MSGBOX_NPC
	end

PacifidlogTown_House1_EventScript_Woman::
	msgbox PacifidlogTown_House1_Text_SixDotsOpenThreeDoors, MSGBOX_NPC
	end

PacifidlogTown_House1_Text_RegiStory:
	.string "Na região de Hoenn, há três\n"
	.string "Pokémon que representam o poder de\l"
	.string "rocha, gelo e aço.\p"
	.string "Cada um deles, diz-se, se esconde\n"
	.string "bem no fundo de cavernas.\p"
	.string "Foi a história que ouvi quando era\n"
	.string "um garotinho.$"

PacifidlogTown_House1_Text_SixDotsOpenThreeDoors:
	.string "“Seis pontos abrem três portas.”\\p"
	.string "Vovô costumava dizer isso, mas não\n"
	.string "sei o que queria dizer.$"

