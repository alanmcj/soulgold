
.set LOCALID_NURSE, 1

VioletCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VioletCity_Pokecenter_OnTransition
	.byte 0

VioletCity_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_VIOLET_CITY
	end

VioletCity_PokemonCenter_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TOGEPI_EGG, VioletCity_PokemonCenter_EventScript_Aide_Received
	msgbox VioletCity_PokeCenter_Text_ElmsAideFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_PokemonCenter_EventScript_Aide_Refuse
	goto_if_eq VAR_RESULT, YES, VioletCity_PokemonCenter_EventScript_Aide_Accepted
	release
	end


VioletCity_PokemonCenter_EventScript_AideNoRoom::
	msgbox VioletCity_PokeCenter_Text_ElmsAideNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Refuse::
	msgbox VioletCity_PokeCenter_Text_ElmsAideRefuse, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_PokemonCenter_EventScript_Aide_Refuse
	goto_if_eq VAR_RESULT, YES, VioletCity_PokemonCenter_EventScript_Aide_Accepted
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Accepted::
	playfanfare MUS_OBTAIN_ITEM
	message LavaridgeTown_Text_ReceivedTheEgg
	waitfanfare
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveEgg, MSGBOX_DEFAULT
	giveegg SPECIES_TOGEPI
    call VioletPCGiveExpJar
    closemessage
	setflag FLAG_RECEIVED_TOGEPI_EGG
	setflag FLAG_HIDE_VIOLET_CITY_AIDE
	setvar VAR_VIOLET_CITY_KIMONO_GIRL, 1
	clearflag FLAG_HIDE_VIOLET_CITY_KIMONO_GIRL
	clearflag FLAG_HIDE_NEWBARKTOWN_LAB_AIDE
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Received::
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveEgg, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EVentScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_GameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Man::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokeCenter_Text_ElmsAideFavor:
	.string "{PLAYER}, há quanto tempo.\p"
	.string "Prof. Elm pediu para eu achar você.\p"
	.string "Ele tem outro favor a pedir.\p"
	.string "Você aceitaria o Ovo Pokémon?$"

VioletCity_PokeCenter_Text_ElmsAideNoRoom:
	.string "{PLAYER}, há quanto tempo.\p"
	.string "Prof. Elm pediu para eu achar você.\p"
	.string "Ele tem outro favor a pedir.\p"
	.string "Você aceitaria o Ovo Pokémon?\p"
	.string "Ah, espere... Precisa abrir espaço\n"
	.string "na sua equipe primeiro.$"

VioletCity_PokeCenter_Text_ElmsAideGiveEgg:
	.string "Descobrimos que um Pokémon não\n"
	.string "eclode antes de crescer no Ovo.\p"
	.string "Ele também precisa estar com outros\n"
	.string "Pokémon ativos para eclodir.\p"
	.string "{PLAYER}, você é a única pessoa\n"
	.string "em quem podemos confiar.$"

VioletCity_PokeCenter_Text_ElmsAideGiveItem:
	.string "Ah, e isto ajuda quando ele eclodir.$"

VioletCity_PokeCenter_Text_ElmsAideFullParty:
	.string "Ah, não. Você não pode levar mais\n"
	.string "Pokémon consigo.\p"
	.string "Vou esperar aqui enquanto você\n"
	.string "abre espaço para o Ovo.$"

VioletCity_PokeCenter_Text_ElmsAideRefuse:
	.string "M-mas… O Prof. Elm pediu por você…$"

VioletCity_PokeCenter_Text_FarawayLink:
	.string "Tenho pensado em conectar e batalhar\n"
	.string "com meus amigos que moram\n"
	.string "bem longe.$"

VioletCity_PokeCenter_Text_MobileAdapter:
	.string "Acabei de batalhar com um amigo de\n"
	.string "Cianwood por conexão.\p"
	.string "Se conectar um Adaptador Sem Fio,\n"
	.string "dá para batalhar com um amigo\n"
	.string "bem longe.$"

VioletCity_PokeCenter_Text_GameboyKid:
	.string "Um cara chamado Bill criou o\n"
	.string "sistema de armazenamento de Pokémon.$"

VioletCity_PokeCenter_Text_Gentleman:
	.string "Foi há uns três anos.\p"
	.string "A Team Rocket andava aprontando\n"
	.string "com os Pokémon.\p"
	.string "Mas a justiça venceu: um garotinho\n"
	.string "acabou com eles.$"

VioletCity_PokeCenter_Text_Youngster:
	.string "Pokémon são inteligentes. Eles não\n"
	.string "obedecem a quem não os respeita.\p"
	.string "Sem os Distintivos certos,\n"
	.string "eles fazem o que bem entendem.$"

VioletPCGiveExpJar::
	msgbox VioletPCGiveExpJar_Text_0
	giveitem ITEM_CANDY_JAR
	msgbox VioletPCGiveExpJar_Text_1
	return


VioletPCGiveExpJar_Text_0:
	.string "Leve isto também por criar\n"
	.string "mais Pokémon.$"

VioletPCGiveExpJar_Text_1:
	.string "{PLAYER}, você é a única\n"
	.string "pessoa em quem podemos confiar.$"
