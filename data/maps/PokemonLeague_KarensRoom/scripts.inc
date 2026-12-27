PokemonLeague_KarensRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonLeague_KarensRoom_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_KarensRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_KarensRoom_OnTransition::
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_KarensRoom_SetTitleDefenseWarp
	setdynamicwarp MAP_POKEMON_LEAGUE_CHAMPIONS_ROOM, 0
	end

PokemonLeague_KarensRoom_SetTitleDefenseWarp::
	setdynamicwarp MAP_POKEMON_LEAGUE_CHAMPIONS_ROOM_TITLE_DEFENSE, 0
	end

PokemonLeague_KarensRoom_OnResume::
	setvar VAR_0x8004, 3
	@special DoPokemonLeagueLightingEffect
	end

PokemonLeague_KarensRoom_EventScript_Karen::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 5, PokemonLeague_KarensRoom_EventScript_KarenDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_KarensRoom_EventScript_KarenRematch
	msgbox PokemonLeague_KarensRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KAREN_1, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeat

PokemonLeague_KarensRoom_EventScript_KarenRematch::
	msgbox PokemonLeague_KarensRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	goto_if_eq VAR_TEMP_1, 1, PokemonLeague_KarensRoom_EventScript_KarenRematchAlt
	trainerbattle_no_intro TRAINER_KAREN_2, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeatPostgame

PokemonLeague_KarensRoom_EventScript_KarenRematchAlt::
	trainerbattle_no_intro TRAINER_KAREN_REMATCH_ALT, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeatPostgame

PokemonLeague_KarensRoom_EventScript_KarenOnDefeat::
    clearflag FLAG_TEMP_5
	createfieldmugshot MUGSHOT_KAREN
	msgbox PokemonLeague_KarensRoom_Text_Defeat, MSGBOX_DEFAULT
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
	setvar VAR_LEAGUE_STATE, 5
	release
	end

PokemonLeague_KarensRoom_EventScript_KarenDefeated::
	msgbox PokemonLeague_KarensRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_KarensRoom_EventScript_KarenOnDefeatPostgame::
    clearflag FLAG_TEMP_5
	createfieldmugshot MUGSHOT_KAREN
	msgbox PokemonLeague_KarensRoom_Text_DefeatPostgame, MSGBOX_DEFAULT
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
	setvar VAR_LEAGUE_STATE, 5
	release
	end

PokemonLeague_KarensRoom_EventScript_KarenDefeatedPostgame::
	msgbox PokemonLeague_KarensRoom_Text_DefeatPostgame, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_KarensRoom_Text_RematchBefore:
    .string "Karen: Ah, é você de novo.\p"
    .string "Confio que não esqueceu\n"
    .string "a minha crença:\p"
    .string "A verdadeira força surge da confiança\n"
    .string "nos seus Pokémon.\p"
    .string "Desde o nosso último encontro, o\n"
    .string "meu vínculo com meus Pokémon\l"
    .string "se aprofundou mais.\p"
    .string "Está pronto para enfrentar um time\n"
    .string "unido por um vínculo inquebrável?\p"
    .string "Mostre-me o poder do vínculo\n"
    .string "com seus Pokémon.$"

PokemonLeague_KarensRoom_Text_Before:
    .string "Sou Karen, da Elite.\p"
    .string "Você é o {PLAYER}? Que curioso.\p"
    .string "Adoro Pokémon do tipo Trevas.\p"
    .string "Acho a imagem selvagem e dura\n"
    .string "deles muito atraente. E são\l"
    .string "muito fortes.\p"
    .string "Acha que consegue com eles?\n"
    .string "Tente ao menos me entreter.\p"
    .string "Vamos.$"

PokemonLeague_KarensRoom_Text_Beaten:
    .string "Bem, não é boa mesmo. Gosto disso\n"
    .string "num TREINADOR.$"

PokemonLeague_KarensRoom_Text_Defeat:
    .string "Pokémon fortes.\p"
    .string "Pokémon fracos.\p"
    .string "Isso é apenas a percepção\n"
    .string "egoísta das pessoas.\p"
    .string "TREINADORES de verdade, habilidosos\n"
    .string "devem vencer com seus favoritos.\p"
    .string "Gosto do seu estilo. Você entende\n"
    .string "o que é importante.\p"
    .string "Siga—o Campeão está à espera.$"

PokemonLeague_KarensRoom_Text_DefeatPostgame:
    .string "Pokémon fortes.\p"
    .string "Pokémon fracos.\p"
    .string "Isso é apenas a percepção\n"
    .string "egoísta das pessoas.\p"
    .string "TREINADORES de verdade, habilidosos\n"
    .string "devem vencer com seus favoritos.\p"
    .string "Gosto do seu estilo. Você entende\n"
    .string "o que é importante.\p"
    .string "Siga—o Desafiante vai chegar.$"
