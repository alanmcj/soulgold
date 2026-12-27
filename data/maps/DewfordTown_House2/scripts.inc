DewfordTown_House2_MapScripts::
	.byte 0

DewfordTown_House2_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, DewfordTown_House2_EventScript_ExplainSilkScarf
	msgbox DewfordTown_House2_Text_WantYouToHaveSilkScarf, MSGBOX_DEFAULT
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag FLAG_GARBAGEFLAG
	release
	end

DewfordTown_House2_EventScript_NoRoomForScarf::
	msgbox DewfordTown_House2_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_ExplainSilkScarf::
	msgbox DewfordTown_House2_Text_ExplainSilkScarf, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_Boy::
	msgbox DewfordTown_House2_Text_BrawlySoCool, MSGBOX_NPC
	end

DewfordTown_House2_Text_WantYouToHaveSilkScarf:
	.string "Encha os olhos com isto!\p"
	.string "É um SILK SCARF. Está na última\n"
	.string "moda, viu!\p"
	.string "Ah, vejo seus olhos brilhando!\n"
	.string "Você curte meu estilo radiante!\p"
	.string "Ah, você é um encanto!\n"
	.string "Toma, quero que fique com ele!$"

DewfordTown_House2_Text_NoRoom:
	.string "Ah, não tem espaço?\p"
	.string "Escute bem: o SILK SCARF é item\n"
	.string "obrigatório! Venderia meus pertences\l"
	.string "para conseguir um!$"

DewfordTown_House2_Text_ExplainSilkScarf:
	.string "O SILK SCARF aumenta a força dos\n"
	.string "golpes do tipo NORMAL.\p"
	.string "É um SCARF maravilhoso, que combina\n"
	.string "com quase todos os Pokémon!$"

DewfordTown_House2_Text_BrawlySoCool:
	.string "Uau, você atravessou o mar mesmo\n"
	.string "para visitar DEWFORD?\p"
	.string "Será que veio aqui porque ouviu\n"
	.string "falar do BRAWLY?\p"
	.string "Ele é tão descolado…\n"
	.string "Todo mundo o idolatra.$"

