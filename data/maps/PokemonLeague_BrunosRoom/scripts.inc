PokemonLeague_BrunosRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_BrunosRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_BrunosRoom_OnResume::
	setvar VAR_0x8004, 2
	@special DoPokemonLeagueLightingEffect
	end

PokemonLeague_BrunosRoom_EventScript_Bruno::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 4, PokemonLeague_BrunosRoom_EventScript_BrunoDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_BrunosRoom_EventScript_BrunoRematch
	msgbox PokemonLeague_BrunosRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_BRUNO_1, PokemonLeague_BrunosRoom_Text_Beaten
	goto PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat

PokemonLeague_BrunosRoom_EventScript_BrunoRematch::
	msgbox PokemonLeague_BrunosRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	goto_if_eq VAR_TEMP_1, 1, PokemonLeague_BrunosRoom_EventScript_BrunoRematchAlt
	trainerbattle_no_intro TRAINER_BRUNO_2, PokemonLeague_BrunosRoom_Text_Beaten
	goto PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat

PokemonLeague_BrunosRoom_EventScript_BrunoRematchAlt::
	trainerbattle_no_intro TRAINER_BRUNO_REMATCH_ALT, PokemonLeague_BrunosRoom_Text_Beaten
	goto PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat

PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat::
	clearflag FLAG_TEMP_5	
	createfieldmugshot MUGSHOT_BRUNO
	msgbox PokemonLeague_BrunosRoom_Text_Defeat, MSGBOX_DEFAULT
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
	setvar VAR_LEAGUE_STATE, 4
	release
	end

PokemonLeague_BrunosRoom_EventScript_BrunoDefeated::
	msgbox PokemonLeague_BrunosRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_BrunosRoom_Text_RematchBefore:
    .string "Bruno: Bem-vindo de volta, jovem\n"
    .string "guerreiro.\p"
    .string "Com treinamento rigoroso, nous\n"
    .string "tornamo-nos mais fortes.\p"
    .string "Minha vontade de rocha está ainda\n"
    .string "mais firme e inflexível.\p"
    .string "Você está preparado para enfrentar\n"
    .string "um desafio ainda maior?\p"
    .string "Mostre-me os resultados do seu\n"
    .string "treinamento.\p"
    .string "Hoo hah!$"

PokemonLeague_BrunosRoom_Text_Before:
    .string "Sou Bruno, da Elite.\p"
    .string "Treino sempre ao extremo por-\n"
    .string "que acredito no nosso potencial.\p"
    .string "Foi assim que nos tornamos fortes.\p"
    .string "Consegue resistir ao nosso poder?\p"
    .string "Hm? Não vejo medo em você. Parece\n"
    .string "determinado. Perfeito para a batalha!\p"
    .string "Preparado, {PLAYER}? Vai se curvar\n"
    .string "ao nosso poder esmagador!\p"
    .string "Hoo hah!$"

PokemonLeague_BrunosRoom_Text_Beaten:
    .string "Por quê? Como pudemos perder?$"

PokemonLeague_BrunosRoom_Text_Defeat:
    .string "Tendo perdido, não tenho direito de\n"
    .string "dizer nada…\p"
    .string "Vá enfrentar seu próximo desafio!$"
