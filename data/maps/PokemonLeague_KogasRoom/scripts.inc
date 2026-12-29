PokemonLeague_KogasRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_KogasRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_KogasRoom_OnResume::
	setvar VAR_0x8004, 1
	@special DoPokemonLeagueLightingEffect
	end

PokemonLeague_KogasRoom_EventScript_Koga::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 3, PokemonLeague_KogasRoom_EventScript_KogaDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_KogasRoom_EventScript_KogaRematch
	msgbox PokemonLeague_KogasRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KOGA_1, PokemonLeague_KogasRoom_Text_Beaten
	goto PokemonLeague_KogasRoom_EventScript_KogaOnDefeat

PokemonLeague_KogasRoom_EventScript_KogaRematch::
	msgbox PokemonLeague_KogasRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	goto_if_eq VAR_TEMP_1, 1, PokemonLeague_KogasRoom_EventScript_KogaRematchAlt
	trainerbattle_no_intro TRAINER_KOGA_2, PokemonLeague_KogasRoom_Text_Beaten
	goto PokemonLeague_KogasRoom_EventScript_KogaOnDefeat

PokemonLeague_KogasRoom_EventScript_KogaRematchAlt::
	trainerbattle_no_intro TRAINER_KOGA_REMATCH_ALT, PokemonLeague_KogasRoom_Text_Beaten
	goto PokemonLeague_KogasRoom_EventScript_KogaOnDefeat

PokemonLeague_KogasRoom_EventScript_KogaOnDefeat::
	clearflag FLAG_TEMP_5
	createfieldmugshot MUGSHOT_KOGA
	msgbox PokemonLeague_KogasRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	setmetatile 6, 1, 0x40E, FALSE
	setmetatile 6, 2, 0x416, FALSE	
	playse SE_BANG
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 4  @ num shakes
	setvar VAR_0x8007, 4  @ shake delay
	special ShakeCamera
	waitstate
	special DrawWholeMapView
	setvar VAR_LEAGUE_STATE, 3
	release
	end

PokemonLeague_KogasRoom_EventScript_KogaDefeated::
	msgbox PokemonLeague_KogasRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_KogasRoom_Text_RematchBefore:
    .string "Koga: Fwahahahaha!\p"
    .string "Você volta, bravo desafiador.\p"
    .string "Minha habilidade ninja se aguçou.\p"
    .string "Novas armadilhas sinistras o aguardam.\p"
    .string "Veneno, sono e mais…\n"
    .string "Previna-se!\p"
    .string "Fwahahahaha!\p"
    .string "Mostre-me como cresceu!$"

PokemonLeague_KogasRoom_Text_Before:
    .string "Fwahahahaha!\p"
    .string "Sou Koga, da Elite.\p"
    .string "Vivo nas sombras, um ninja!\p"
    .string "Meu estilo intricado irá confundi-\n"
    .string "lo e destruí-lo!\p"
    .string "Confusão, sono, veneno…\p"
    .string "Prepare-se para ser vítima da minha\n"
    .string "técnica sinistra!\p"
    .string "Fwahahahaha!\p"
    .string "Pokémon não se trata apenas de força\n"
    .string "bruta-irá ver muito em breve!$"

PokemonLeague_KogasRoom_Text_Beaten:
    .string "Ah!\n"
    .string "Você provou seu valor!$"

PokemonLeague_KogasRoom_Text_Defeat:
    .string "Submeti você a tudo que consegui\n"
    .string "reunir.\p"
    .string "Mas meus esforços falharam. Preciso\n"
    .string "aprimorar minhas habilidades.\p"
    .string "Siga para a próxima sala, e coloque\n"
    .string "suas habilidades à prova!$"
