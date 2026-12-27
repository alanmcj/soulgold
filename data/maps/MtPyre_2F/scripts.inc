MtPyre_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, MtPyre_2F_SetHoleWarp
	.byte 0

MtPyre_2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_MT_PYRE_1F
	end

MtPyre_2F_EventScript_Woman::
	msgbox MtPyre_2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

MtPyre_2F_EventScript_PokefanM::
	msgbox MtPyre_2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

MtPyre_2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, MtPyre_2F_Text_MarkIntro, MtPyre_2F_Text_MarkDefeat
	msgbox MtPyre_2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Luke::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_LukeIntro, MtPyre_2F_Text_LukeDefeat, MtPyre_2F_Text_LukeNotEnoughMons
	msgbox MtPyre_2F_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Dez::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_DezIntro, MtPyre_2F_Text_DezDefeat, MtPyre_2F_Text_DezNotEnoughMons
	msgbox MtPyre_2F_Text_DezPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Leah::
	msgbox MtPyre_2F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Zander::
	msgbox MtPyre_2F_Text_ZanderPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_Text_MemoriesOfSkitty:
	.string "Memórias da minha querida Skitty…\n"
	.string "Meus olhos se enchem pensando nela.$"

MtPyre_2F_Text_TumbledFromFloorAbove:
	.string "Ai, ai… Há buracos no chão aqui\n"
	.string "e ali.\p"
	.string "Não percebi e caí rolando do\n"
	.string "andar de cima.$"

MtPyre_2F_Text_MarkIntro:
	.string "Ei! Você está procurando Pokémon?\n"
	.string "Veio depois de mim! Que mal-educado!$"

MtPyre_2F_Text_MarkDefeat:
	.string "Ayyyy!\n"
	.string "Desculpe, perdoe-me, por favor!$"

MtPyre_2F_Text_MarkPostBattle:
	.string "As pessoas não vem aqui muitas vezes,\n"
	.string "então achei que haveria Pokémon raros.$"

MtPyre_2F_Text_LukeIntro:
	.string "Luke: Viemos aqui por um desafio.\p"
	.string "Heheh, se eu mostrar a ela o quanto\n"
	.string "sou legal, ela vai me amar, eu sei!\p"
	.string "Sei! Vou arrasar com você e mostrar\n"
	.string "a ela o quanto sou legal!$"

MtPyre_2F_Text_LukeDefeat:
	.string "Luke: Ops!$"

MtPyre_2F_Text_LukePostBattle:
	.string "Luke: Bem, perdemos, mas tudo bem!\n"
	.string "Estou bem aqui, ao seu lado.\l"
	.string "Vamos superar esse desafio!$"

MtPyre_2F_Text_LukeNotEnoughMons:
	.string "Luke: Se quer me enfrentar,\n"
	.string "traga mais Pokémon.\p"
	.string "Se não, não vou conseguir me\n"
	.string "exibir para a minha garota!$"

MtPyre_2F_Text_DezIntro:
	.string "Dez: Vim aqui por um desafio com\n"
	.string "meu namorado.\p"
	.string "É muito assustador, mas estou com\n"
	.string "meu namorado. Está tudo bem.\p"
	.string "Sei! Vou deixar meu namorado\n"
	.string "ficar legal ao te vencer!$"

MtPyre_2F_Text_DezDefeat:
	.string "Dez: Waaaah! Tenho medo!$"

MtPyre_2F_Text_DezPostBattle:
	.string "Dez: Somos muito apaixonados, então\n"
	.string "não nos importamos de perder!$"

MtPyre_2F_Text_DezNotEnoughMons:
	.string "Dez: Se quer nos enfrentar, deve\n"
	.string "trazer pelo menos dois Pokémon.\p"
	.string "Meu namorado é forte.\n"
	.string "Um Pokémon só não serve de nada.$"

MtPyre_2F_Text_LeahIntro:
	.string "Você é uma presença desconhecida…\n"
	.string "Vá embora antes que algo lhe aconteça!$"

MtPyre_2F_Text_LeahDefeat:
	.string "Hmm…\n"
	.string "Você é resistente.$"

MtPyre_2F_Text_LeahPostBattle:
	.string "Nossa família é de TREINADORES daqui\n"
	.string "desde a época da minha bisavó…\p"
	.string "É meu dever proteger esta\n"
	.string "montanha…$"

MtPyre_2F_Text_ZanderIntro:
	.string "Kiyaaaaah!\n"
	.string "Estou apavorado!$"

MtPyre_2F_Text_ZanderDefeat:
	.string "Noooooooo!\n"
	.string "Perdi a razão!$"

MtPyre_2F_Text_ZanderPostBattle:
	.string "Fico apavorado toda vez que vejo\n"
	.string "alguma coisa se mover…\p"
	.string "Não deveria ter vindo treinar aqui…$"

