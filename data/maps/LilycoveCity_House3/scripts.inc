LilycoveCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_House3_OnTransition
	.byte 0

LilycoveCity_House3_OnTransition:
	random 4
	copyvar VAR_TEMP_1, VAR_RESULT
	end

LilycoveCity_House3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	msgbox LilycoveCity_House3_Text_ExplainPokeblocks, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_DeclinePokeblockLearn::
	msgbox LilycoveCity_House3_Text_OhAreYouSure, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_Man::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_HappyToHaveQuadruplets, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_GameBoyKid1::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid2::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid3::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid4::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_WereDoingMultiBattle::
	msgbox LilycoveCity_House3_Text_GoingToWinMultiBattles, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereMixingRecords::
	msgbox LilycoveCity_House3_Text_LikeMixingAtRecordCorner, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereBlendingBerries::
	msgbox LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereDoingContest::
	msgbox LilycoveCity_House3_Text_GoingToEnterContest, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks:
	.string "Ah, minha, minha! Você está viajando\n"
	.string "sozinho? Mas é tão jovem! Que bem!\p"
	.string "Tenho certeza de que meus filhos\n"
	.string "poderiam aprender algo com você!\p"
	.string "Eu? Sou um mestre de {POKEBLOCK}s.\p"
	.string "Se eu me esforçar só um pouquinho,\n"
	.string "consigo preparar {POKEBLOCK}s ótimos.\p"
	.string "Você gostaria de aprender comigo,\n"
	.string "um mestre de {POKEBLOCK}s?$"

LilycoveCity_House3_Text_OhAreYouSure:
	.string "Ah? Tem certeza?\p"
	.string "Não deve sempre tentar fazer\n"
	.string "tudo sozinho, querido!$"

LilycoveCity_House3_Text_ExplainPokeblocks:
	.string "Ah, bom! Você é uma alma inteligente!\n"
	.string "Isto é um pouco longo, então ouça!\p"
	.string "Está pronto?\p"
	.string "Se você olhar os {POKEBLOCK}s, verá\n"
	.string "que eles são avaliados pelo sabor.\p"
	.string "Quanto menor o nível de sabor,\n"
	.string "melhor ele é. Não esqueça!\p"
	.string "Um bom {POKEBLOCK} tem sabor baixo\n"
	.string "e nível alto.\p"
	.string "Um Pokémon pode comer mais\n"
	.string "{POKEBLOCK}s bons do que comuns.\p"
	.string "E isso é importante.\p"
	.string "Se quiser fazer {POKEBLOCK}s bons,\n"
	.string "use tipos diferentes de Berries.\p"
	.string "Não seja mesquinho: o tipo de Berry\n"
	.string "afeta a suavidade dos {POKEBLOCK}s.\p"
	.string "E outra coisa.\p"
	.string "Quanto mais pessoas batendo Berries,\n"
	.string "mais suaves os {POKEBLOCK}s.\p"
	.string "É por isso que deve falar com outros\n"
	.string "e fazer {POKEBLOCK}s juntos.\p"
	.string "É só isso que você precisa saber\n"
	.string "para fazer {POKEBLOCK}s bons.\p"
	.string "Se todos tivessem Pokémon que amam,\n"
	.string "{POKEBLOCK}s suaves e uma família\l"
	.string "o mundo seria um lugar mais feliz.\p"
	.string "Não desista, querido!$"

LilycoveCity_House3_Text_HappyToHaveQuadruplets:
	.string "Minha esposa deu à luz quadrigêmeos\n"
	.string "e bem que fiquei chocado.\p"
	.string "Mas, agora, vendo eles brincarem\n"
	.string "junto, isso me faz feliz.$"

LilycoveCity_House3_Text_GoingToWinMultiBattles:
	.string "Vamos ter Batalhas Múltiplas, mas eu\n"
	.string "sei que vou vencer.$"

LilycoveCity_House3_Text_LikeMixingAtRecordCorner:
	.string "Gostamos de misturar coisas no\n"
	.string "Record Corner.\p"
	.string "Mas o que se mistura?$"

LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender:
	.string "Vamos fazer {POKEBLOCK}s super\n"
	.string "com uma Licuabayas!$"

LilycoveCity_House3_Text_GoingToEnterContest:
	.string "Quero me gabar da força do meu\n"
	.string "Pokémon, então vamos entrar juntos\l"
	.string "num Concurso.$"

