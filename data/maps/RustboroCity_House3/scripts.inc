RustboroCity_House3_MapScripts::
	.byte 0

RustboroCity_House3_EventScript_OldMan::
	msgbox RustboroCity_House3_Text_IGivePerfectlySuitedNicknames, MSGBOX_NPC
	end

RustboroCity_House3_EventScript_OldWoman::
	msgbox RustboroCity_House3_Text_NamingPikachuPekachu, MSGBOX_NPC
	end

@ Misspelling on purpose, see nickname
RustboroCity_House3_EventScript_Pekachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox RustboroCity_House3_Text_Pekachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RustboroCity_House3_Text_IGivePerfectlySuitedNicknames:
	.string "Nos meus Pokémon, eu coloco\n"
	.string "apelidos perfeitos pra eles!\p"
	.string "É minha expressão de, hã…\n"
	.string "originalidade, isso mesmo!$"

RustboroCity_House3_Text_NamingPikachuPekachu:
	.string "Mas dar o nome Pekachu para\n"
	.string "um Pikachu? Parece inútil.\p"
	.string "Acho que é bom usar um nome\n"
	.string "fácil de entender, mas…$"

RustboroCity_House3_Text_Pekachu:
	.string "Pekachu: Peka!$"

