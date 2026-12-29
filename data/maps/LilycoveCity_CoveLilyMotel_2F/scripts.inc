LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	waitstate
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "Sou o Game Designer.\p"
	.string "Ah, é mesmo?\n"
	.string "Você está trabalhando num Pokédex?\p"
	.string "É difícil tentar completá-lo,\n"
	.string "mas não desista.\p"
	.string "Se você completar, por favor venha\n"
	.string "me mostrar.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "Uau! Que incrível!\n"
	.string "Sim, é totalmente incrível!\p"
	.string "Este Pokédex está completamente\n"
	.string "cheio!\p"
	.string "Você deve amar muito os Pokémon!\p"
	.string "Deixe-me te dar algo em\n"
	.string "reconhecimento da sua façanha!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "Eu? Está falando comigo?\n"
	.string "Sou o Programmer.\p"
	.string "Quero saber como são os Slots\n"
	.string "aqui.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "Sou a Graphic Artist! Os Pokémon de\n"
	.string "Hoenn não são interessantes?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "As garotas Tubers são fofinhas, hey?\n"
	.string "Batalhar contra uma Tuber fofa…\p"
	.string "Uau, é muito incrível!\p"
	.string "E as Irmãs Gêmeas! Não são fofinhas?\n"
	.string "Uma batalha 2-contra-2 com as Gêmeas…\p"
	.string "Uau, é divertido demais!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "A brisa do mar faz cócegas no\n"
	.string "coração. É maravilhoso aqui!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "Você nunca sabe quando e onde\n"
	.string "as pessoas vão te desafiar.\p"
	.string "É por isso que nunca saio de casa\n"
	.string "sem meu Game Boy Advance.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "Scott: … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … Hã?!\n"
	.string "Ah, descúlpem, descúlpem! Dormia!\p"
	.string "Viemos dar uma olhada nesse negócio\n"
	.string "de Concurso Pokémon.\p"
	.string "Tenho que admitir, parece bem\n"
	.string "divertido, mas…\p"
	.string "Sou um purista-prefiro batalhas e\n"
	.string "TREINADORES duros.\p"
	.string "Mas isso é só o meu caso.\p"
	.string "{PLAYER}{KUN}, espero que aproveite\n"
	.string "tudo-os Ginásios, os Concursos, a\l"
	.string "Battle Tent, tudo!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "Scott: Acho que é preciso estratégia\n"
	.string "para vencer um Concurso.\p"
	.string "Planejar estratégias de Concurso é uma\n"
	.string "forma de ser TREINADOR melhor, creio.$"

