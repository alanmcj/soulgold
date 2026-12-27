@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest:
	.string "Este Pokémon já venceu um\n"
	.string "Concurso de Beleza aqui.\p"
	.string "E sabe o que? Hoje, deixei ele\n"
	.string "vencer um Concurso de Esperteza!\p"
	.string "Minhas habilidades assustam até mim…$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests:
	.string "Participei de vários Concursos,\n"
	.string "então estou vendo como funcionam.\p"
	.string "Se você está num Concurso de\n"
	.string "Estilo, movimentos de estilo passam\p"
	.string "Mas movimentos inteligentes e fofos\n"
	.string "não passam tão bem, por exemplo.$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks:
	.string "Aquele jovem que venceu antes\n"
	.string "tinha muitos {POKEBLOCK}s diferentes.\p"
	.string "Você consegue vencer com tantos\n"
	.string "desses?$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous:
	.string "Uau, este lugar é enorme!\p"
	.string "A tensão no ar… Não é igual a\n"
	.string "uma arena de concurso no interior.$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal:
	.string "Mc: Certo, Pokémon de Esperteza e\n"
	.string "seus TREINADORES, estão prontos?!\p"
	.string "Façam a melhor apresentação!\n"
	.string "Vamos fazer apelos!$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest:
	.string "Juiz: Está gostando deste Concurso?\p"
	.string "Volte com três amigos, e todos\n"
	.string "podem entrar num Concurso!$"

LilycoveCity_ContestHall_Text_EnteredWrongContest:
	.string "Ayayayay…\n"
	.string "Participei do Concurso errado.\p"
	.string "Participei com este Pokémon\n"
	.string "difícil do Concurso de Esperteza…\p"
	.string "Vamos, impressione eles com um\n"
	.string "Rock Smash de aparência inteligente.$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart:
	.string "Passei muitos anos, e toda minha\n"
	.string "sabedoria, criando este Pokémon\l"
	.string "para ser inteligente.\p"
	.string "Ele não será facilmente vencido\n"
	.string "pelo Pokémon de um jovem.\p"
	.string "Minha querida esposa, está vendo?$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext:
	.string "É ele!\p"
	.string "Se meu Pokémon fizer um movimento\n"
	.string "inteligente, o público vai à loucura!$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife:
	.string "Ah, céus, não!\p"
	.string "O Leech Life do meu querido Zubat é\n"
	.string "tão fofo que o usei sem parar!\p"
	.string "Mas estas pessoas mal-intencionadas\n"
	.string "não o apreciam nem um pouco!$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa:
	.string "Kiyaaah! Você é belo, vovô!$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves:
	.string "Mesmo quando TREINADORES entram\n"
	.string "com o mesmo tipo de Pokémon, todos\l"
	.string "parecem usar movimentos diferentes.\p"
	.string "É igual à forma de as pessoas ter\n"
	.string "estilos diferentes em batalha!$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers:
	.string "Acho que os Pokémon parecem mais\n"
	.string "inteligentes que seus TREINADORES.$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests:
	.string "No fim das contas, ainda adoro\n"
	.string "Concursos de Esperteza.\p"
	.string "Aquela cor verde intelectual…\n"
	.string "É tão… Tão… Estilosa.$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest:
	.string "Mc: Vai entrar também no\n"
	.string "Concurso de Beleza? Boa sorte!$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty:
	.string "Juiz: Ah, cada Pokémon aqui é um\n"
	.string "modelo de beleza imaculada!\p"
	.string "Ora, quase esqueci de avaliá-los!$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty:
	.string "Um Pokémon tão belo…\n"
	.string "Não há outro igual a ele.\p"
	.string "Os olhos de todos estarão grudados\n"
	.string "na minha beleza.$"

LilycoveCity_ContestHall_Text_OverdidGrooming:
	.string "Waaaaah!\p"
	.string "Escovei e cuidei do meu Pokémon\n"
	.string "com cuidado para este Concurso…\p"
	.string "Mas exagerei…\n"
	.string "A pelagem ficou toda desgrenhada…\p"
	.string "O que eu faço?$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam:
	.string "Este Aurora Beam é tão deslumbrante,\n"
	.string "que o Juiz não conseguirá vê-lo.\p"
	.string "Hã, espere um instante…\n"
	.string "Isso será inútil, então!$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe:
	.string "Este belo Pokémon parece igual a\n"
	.string "mim quando era mais nova.\p"
	.string "Bem quando disse isso, meu marido\n"
	.string "cuspiu o café que estava bebendo.\p"
	.string "Disse algo engraçado?$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy:
	.string "Sabe, se eu vencer um Concurso de\n"
	.string "Beleza, claro que me deixa feliz.\l"
	.string "Mais que o normal, enfim.$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon:
	.string "Wahahahah!\p"
	.string "Você vai dar uma olhada em todos\n"
	.string "aqueles Pokémon belinhos!\l"
	.string "Adoro este tipo de glamour!$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone:
	.string "Não se vence só com beleza,\n"
	.string "apenas.\p"
	.string "Você tem que cuidar do seu Pokémon\n"
	.string "para ficar lindo e lustroso, como meu.$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest:
	.string "Mc: Ops! Alô!\n"
	.string "Estamos no meio de um Concurso!\p"
	.string "Entre no nosso balcão de registro\n"
	.string "e saia, está bem?$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals:
	.string "Juiz: Oh, apresentações tão\n"
	.string "cativantes e fofinhas!\p"
	.string "Meu Deus! Que apresentação de\n"
	.string "Water Sport perfeitamente adorável!$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted:
	.string "Ah, não… Meu doce Azurill ficou\n"
	.string "distraído por outro Pokémon.$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest:
	.string "Meu Pokémon nunca venceu em batalha,\n"
	.string "mas em Concurso, cuidado!$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel:
	.string "O Petal Dance do meu Pokémon é uma\n"
	.string "maravilha de elegância.\p"
	.string "Não deixarei ninguém atrapalhar\n"
	.string "sua apresentação.$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter:
	.string "Os Pokémon de todos são muito fofos.\p"
	.string "No entanto, se meu Pokémon fizer\n"
	.string "uma apresentação fofa…\p"
	.string "Tenho certeza de que será muito mais\n"
	.string "fofo que os outros.$"

LilycoveCity_ContestHall_Text_MyChildIsInContest:
	.string "Meu filho está neste Concurso.$"

LilycoveCity_ContestHall_Text_ComeOnDear:
	.string "Vamos, querido. Dê o seu melhor!\n"
	.string "Seu Pokémon é o melhor!$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest:
	.string "Acho que aquela garota ali é\n"
	.string "a mais fofa do grupo.\p"
	.string "O que foi? Estão avaliando\n"
	.string "Pokémon pela aparência?$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn:
	.string "Ah, vendo todos estes Pokémon fofos,\n"
	.string "dá vontade de ter um também!\p"
	.string "Vou capturar alguns!$"

LilycoveCity_ContestHall_Text_BeautyContestStage:
	.string "Palco do Concurso de Beleza\n"
	.string "Deixe-se Encantar por Pokémon Belos!$"

LilycoveCity_ContestHall_Text_CuteContestStage:
	.string "Palco do Concurso de Fofura\n"
	.string "Deixe-se Cativar por Pokémon Fofinhas!$"

LilycoveCity_ContestHall_Text_SmartContestStage:
	.string "Palco do Concurso de Esperteza\n"
	.string "Impressione-se com Pokémon espertos!$"

