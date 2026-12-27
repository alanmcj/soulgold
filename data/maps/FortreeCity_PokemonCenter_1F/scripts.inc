FortreeCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FortreeCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FORTREE_CITY
	end

FortreeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FORTREE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FortreeCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FortreeCity_PokemonCenter_1F_Text_GoToSafariZone, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Man::
	msgbox FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Boy::
	msgbox FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_Text_GoToSafariZone:
	.string "Olha, garoto, você está trabalhando\n"
	.string "num Pokédex?\p"
	.string "Hmm… Vá à Safari Zone.\n"
	.string "É o que eu sugiro.$"

FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat:
	.string "Você já fez algo no\n"
	.string "Record Corner?\p"
	.string "É bem legal. Ele mistura e combina\n"
	.string "os registros de TREINADORES.\p"
	.string "Não sei bem como funciona,\n"
	.string "mas é bacana. É até empolgante!$"

FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav:
	.string "Ah, uau, você tem um PokéNav!\n"
	.string "E é igual ao meu!\p"
	.string "Você conhece o sistema\n"
	.string "Match Call do PokéNav?\p"
	.string "Acesse, e converse com TREINADORES\n"
	.string "registrados a qualquer hora.\p"
	.string "Ele também mostra quais TREINADORES\n"
	.string "querem uma revanche com você.\p"
	.string "É realmente bacana! A turma da Devon\n"
	.string "sabem mesmo o que fazem!$"

