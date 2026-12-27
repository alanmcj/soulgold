FortreeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, FortreeCity_OnResume
	.byte 0

FortreeCity_OnTransition:
	setflag FLAG_GARBAGEFLAG
	end

FortreeCity_OnResume:
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

FortreeCity_EventScript_Man::
	msgbox FortreeCity_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

FortreeCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, FortreeCity_EventScript_WomanGymAccessible
	msgbox FortreeCity_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_WomanGymAccessible::
	msgbox FortreeCity_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_Girl::
	msgbox FortreeCity_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

FortreeCity_EventScript_OldMan::
	msgbox FortreeCity_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

FortreeCity_EventScript_Boy::
	msgbox FortreeCity_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

FortreeCity_EventScript_GameboyKid::
	msgbox FortreeCity_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

FortreeCity_EventScript_CitySign::
	msgbox FortreeCity_Text_CitySign, MSGBOX_SIGN
	end

FortreeCity_EventScript_GymSign::
	msgbox FortreeCity_Text_GymSign, MSGBOX_SIGN
	end

FortreeCity_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_EventScript_AskUseDevonScope
	msgbox FortreeCity_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

FortreeCity_EventScript_AskUseDevonScope::
	msgbox FortreeCity_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FortreeCity_EventScript_UseDevonScope
	release
	end

FortreeCity_EventScript_UseDevonScope::
	msgbox FortreeCity_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement VAR_LAST_TALKED, FortreeCity_Movement_KecleonFlee
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_GARBAGEFLAG
	release
	end

FortreeCity_Movement_KecleonFlee:
	walk_right
	step_end

FortreeCity_Text_SawGiganticPokemonInSky:
	.string "Ninguém acredita em mim, mas eu vi\n"
	.string "um Pokémon gigantesco no céu.\p"
	.string "Ele parecia se agitar enquanto voava\n"
	.string "para a Rota 131.\p"
	.string "Aliás… Sniff…\n"
	.string "Hum… Você, ahn… cheira a queimado.\p"
	.string "Você estava num vulcão ou algo assim?$"

FortreeCity_Text_SomethingBlockingGym:
	.string "Eu queria ir ao Ginásio Pokémon,\n"
	.string "mas algo está bloqueando o caminho.\p"
	.string "Depois de todo o trabalho que tive\n"
	.string "treiando na Rota 120…$"

FortreeCity_Text_ThisTimeIllBeatWinona:
	.string "Trazei comigo meu Pokémon de\n"
	.string "estimação. Agora, vou vencer a Winona.$"

FortreeCity_Text_TreesGrowByDrinkingRainwater:
	.string "O solo absorve a água da chuva, e\n"
	.string "as árvores crescem bebendo essa água…\p"
	.string "Nossa Cidade de Fortree existe pois\n"
	.string "há tanto água quanto terra.$"

FortreeCity_Text_EveryoneHealthyAndLively:
	.string "A cidade tem casas construídas\n"
	.string "sobre árvores.\p"
	.string "Talvez por esse estilo de vida,\n"
	.string "todos são saudáveis e animados.\p"
	.string "Ora, até eu sinto que rejuvenesci\n"
	.string "trinta anos.$"

FortreeCity_Text_BugPokemonComeThroughWindow:
	.string "Viver no alto das árvores é bom.\p"
	.string "Mas às vezes Pokémon do tipo Inseto\n"
	.string "entram pela janela.\l"
	.string "Dá um baita susto.$"

FortreeCity_Text_PokemonThatEvolveWhenTraded:
	.string "Existem Pokémon que evoluem quando\n"
	.string "você os troca! Soube que é assim.$"

FortreeCity_Text_SomethingUnseeable:
	.string "Há algo invisível atrapalhando.$"

FortreeCity_Text_UnseeableUseDevonScope:
	.string "Há algo invisível atrapalhando.\p"
	.string "Quer usar o Devon Scope?$"

FortreeCity_Text_UsedDevonScopePokemonFled:
	.string "{PLAYER} usou o Devon Scope.\p"
	.string "Um Pokémon invisível ficou totalmente\n"
	.string "visível!\p"
	.string "O Pokémon assustado fugiu!$"

FortreeCity_Text_CitySign:
	.string "Cidade de Fortree\n"
	.string "“A cidade no alto das árvores, que\l"
	.string "brinca com a natureza.”$"

FortreeCity_Text_GymSign:
	.string "Ginásio Pokémon da Cidade de Fortree\n"
	.string "Líder: Winona\p"
	.string "“O mestre das aves que decola\n"
	.string "para o mundo.”$"

