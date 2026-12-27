.set LOCALID_HALLOFFAME_LANCE, 1

PokemonLeague_HallOfFame_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PokemonLeague_HallOfFame_OnFrame
	.byte 0

PokemonLeague_HallOfFame_OnFrame::
	map_script_2 VAR_LEAGUE_STATE, 6, PokemonLeague_HallOfFame_EventScript_Cutscene
	.2byte 0

PokemonLeague_HallOfFame_EventScript_Cutscene::
	lock
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_HallOfFame_EventScript_CutsceneKantoChamp
	applymovement LOCALID_HALLOFFAME_LANCE, PokemonLeague_HallOfFame_Movement_LanceEnter
	applymovement OBJ_EVENT_ID_PLAYER, PokemonLeague_HallOfFame_Movement_PlayerEnter
	waitmovement OBJ_EVENT_ID_PLAYER
	waitmovement LOCALID_HALLOFFAME_LANCE
	createfieldmugshot MUGSHOT_LANCE
	msgbox PokemonLeague_HallOfFame_LanceText, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	dofieldeffect FLDEFF_HALL_OF_FAME_RECORD
	waitfieldeffect FLDEFF_HALL_OF_FAME_RECORD
	delay 40
	setvar VAR_TEMP_1, 1
	call PokemonLeague_HallOfFame_EventScript_SetFirstGameClearFlags
	special Achievement_UnlockHallOfFameDebut
	setrespawn HEAL_LOCATION_NEW_BARK_TOWN
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

PokemonLeague_HallOfFame_EventScript_CutsceneKantoChamp::
	applymovement LOCALID_HALLOFFAME_LANCE, PokemonLeague_HallOfFame_Movement_LanceEnter
	applymovement OBJ_EVENT_ID_PLAYER, PokemonLeague_HallOfFame_Movement_PlayerEnter
	waitmovement OBJ_EVENT_ID_PLAYER
	waitmovement LOCALID_HALLOFFAME_LANCE
	createfieldmugshot MUGSHOT_LANCE
	msgbox PokemonLeague_HallOfFame_Rematch_LanceText, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	dofieldeffect FLDEFF_HALL_OF_FAME_RECORD
	waitfieldeffect FLDEFF_HALL_OF_FAME_RECORD
	delay 40
	setvar VAR_TEMP_1, 1
	call PokemonLeague_HallOfFame_EventScript_SetGameClearFlags
	setrespawn HEAL_LOCATION_NEW_BARK_TOWN
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

PokemonLeague_HallOfFame_EventScript_SetFirstGameClearFlags::
	clearflag FLAG_HIDE_LEAGUE_BLACKBELT
	clearflag FLAG_HIDE_LUGIA
	clearflag FLAG_HIDE_HO_OH
	setflag FLAG_HIDE_BATTLEFRONTIER_ENGINEER
	setflag FLAG_LEGENDARY_STORY_CAP
	setflag FLAG_IS_CHAMPION
	setvar VAR_SHUCKIE, 2
	setvar VAR_LEAGUE_STATE, 1
	setvar VAR_NEWBARK_TOWN_STATE, 6
	setvar VAR_SSAQUA_STATE, 0
	setvar VAR_POSTGAME_UNLOCKS_STATE, 1
	return

PokemonLeague_HallOfFame_EventScript_SetGameClearFlags::
	clearflag FLAG_HIDE_LATIOS
	clearflag FLAG_HIDE_LATIAS
	clearflag FLAG_HIDE_RAYQUAZA
	clearflag FLAG_HIDE_GROUDON
	clearflag FLAG_HIDE_KYOGRE
	clearflag FLAG_HIDE_MEWTWO
	clearflag FLAG_HIDE_VERMILION_SNORLAX
	clearflag FLAG_HIDE_UNION_CAVE_LAPRAS
	clearflag FLAG_HIDE_ZAPDOS
	clearflag FLAG_HIDE_LARVESTA
	clearflag FLAG_HIDE_CRESSELIA
	clearflag FLAG_HIDE_ARTICUNO
	clearflag FLAG_HIDE_MOLTRES
	clearflag FLAG_HIDE_AZELF
	clearflag FLAG_HIDE_MESPRIT
	clearflag FLAG_HIDE_UXIE
	clearflag FLAG_HIDE_CHIENPAO
	clearflag FLAG_HIDE_MANAPHY
	clearflag FLAG_HIDE_SHAYMIN 
	clearflag FLAG_HIDE_IRONVALIANT
	clearflag FLAG_HIDE_FLUTTERMANE
	clearflag FLAG_HIDE_REGIROCK
	clearflag FLAG_HIDE_REGISTEEL
	clearflag FLAG_HIDE_REGICE
	clearflag FLAG_HIDE_HEATRAN
	clearflag FLAG_HIDE_SUDOWOODO
	clearflag FLAG_HIDE_VIRIZION
	clearflag FLAG_HIDE_REGIGIGAS 
	clearflag FLAG_HIDE_MARSHADOW 
	clearflag FLAG_HIDE_CHI_YU
	clearflag FLAG_CAUGHT_MELOETTA
	clearflag FLAG_CAUGHT_ZERAORA
	clearflag FLAG_CAUGHT_COBALION
	clearflag FLAG_CAUGHT_TERRAKION
	clearflag FLAG_CAUGHT_GENESECT
	clearflag FLAG_HIDE_DIANCIE 
	clearflag FLAG_CAUGHT_HOOPA
	clearflag FLAG_HIDE_OGERPON 
	clearflag FLAG_HIDE_MAGEARNA 
	clearflag FLAG_HIDE_FEZANDIPITI 
	clearflag FLAG_HIDE_SPEAR_PILLAR_DIALGA_PORTAL
	clearflag FLAG_HIDE_SPEAR_PILLAR_PALKIA_PORTAL
	clearflag FLAG_HIDE_SPEAR_PILLAR_GIRATINA_PORTAL
	clearflag FLAG_HIDE_SPEAR_PILLAR_TIME_GEAR
	setflag FLAG_HIDE_BATTLEFRONTIER_ENGINEER
	setflag FLAG_LEGENDARY_STORY_CAP
	setvar VAR_COMPLETED_LUGIA, 4
	clearflag FLAG_HIDE_LUGIA
	setvar VAR_COMPLETED_HO_OH, 4
	clearflag FLAG_HIDE_HO_OH
	call PokemonLeague_HallOfFame_EventScript_SpawnRoamers
	call_if_ge VAR_SUICUNE_ENCOUNTERS, 8, PokemonLeague_HallOfFame_EventScript_SpawnSuicune
	call_if_set FLAG_CAUGHT_CELEBI, PokemonLeague_HallOfFame_EventScript_SpawnSecondCelebi
	clearflag FLAG_HIDE_MEW
	clearflag FLAG_CAUGHT_MEW
	clearflag FLAG_BATTLED_DEOXYS
	clearflag FLAG_DEFEATED_DEOXYS
	setvar VAR_LEAGUE_STATE, 1
	return

PokemonLeague_HallOfFame_EventScript_SpawnRoamers::
	setvar VAR_0x8004, 1
	special InitRoamer
	return

PokemonLeague_HallOfFame_EventScript_SpawnSuicune::
	clearflag FLAG_HIDE_ROUTE25_SUICUNE
	return

PokemonLeague_HallOfFame_EventScript_SpawnSecondCelebi::
	clearflag FLAG_HIDE_ILEX_FOREST_SECOND_CELEBI
	return

PokemonLeague_HallOfFame_EventScript_SpawnKantoLeaderRematches::
	clearflag FLAG_HIDE_DIGLETT_BROCK
	clearflag FLAG_HIDE_CAPE_MISTY
	clearflag FLAG_HIDE_PLANT_SURGE
	clearflag FLAG_HIDE_FOUNTAIN_ERIKA
	clearflag FLAG_HIDE_ROUTE22_JANINE
	clearflag FLAG_HIDE_OLIVINE_SABRINA

	@ move Blaine from Seafoam Gym to Cinnabar Rematch location
	setflag FLAG_HIDE_SEAFOAM_BLAINE
	clearflag FLAG_HIDE_CINNABAR_BLAINE

	@ nothing to do for Blue
	return

PokemonLeague_HallOfFame_Movement_LanceEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	face_left
	step_end

PokemonLeague_HallOfFame_Movement_PlayerEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	face_right
	step_end

PokemonLeague_HallOfFame_LanceText:
    .string "Lance: Já faz muito tempo desde que\n"
    .string "vim aqui pela última vez.\p"
    .string "É aqui que homenageamos os\n"
    .string "Campeões da Liga, eternamente.\p"
    .string "Seus Pokémon corajosos também\n"
    .string "são incorporados.\p"
    .string "Hoje, testemunhamos a subida de\n"
    .string "um novo Campeão da Liga—um\p"
    .string "TREINADOR que sente compaixão e\n"
    .string "confiança por todos os Pokémon.\p"
    .string "Um TREINADOR que triunfou por\n"
    .string "perseverança e determinação.\p"
    .string "O novo Campeão da Liga, com\n"
    .string "todos os atributos da grandeza!\p"
    .string "{PLAYER}, permita-me registrar você\n"
    .string "e seus companheiros como Campeões!$"

PokemonLeague_HallOfFame_Rematch_LanceText:
    .string "Lance: Lembro-me, não faz muito tempo\n"
    .string "que estive aqui, recebendo você como\p"
    .string "Campeão de Johto.\p"
    .string "E agora, estamos aqui de novo, neste\n"
    .string "lugar sagrado onde homenageamos os\p"
    .string "TREINADORES melhores e seus Pokémon.\p"
    .string "Hoje, você se provou não apenas\n"
    .string "em Johto, mas também em Kanto,\l"
    .string "vencendo até meu time mais forte.\p"
    .string "Você mostrou notável compaixão\n"
    .string "e confiança em seus Pokémon,\l"
    .string "um vínculo que o levou à\l"
    .string "vitória repetidas vezes.\p"
    .string "Sua jornada, marcada por\n"
    .string "perseverança e determinação\l"
    .string "inabalável,\l"
    .string "reflete seu verdadeiro espírito\l"
    .string "como TREINADOR.\p"
    .string "Você tem todos os atributos de um\n"
    .string "verdadeiro grande, talvez o maior.\p"
    .string "{PLAYER}, é minha honra registrar\n"
    .string "você e os companheiros de confiança,\l"
    .string "como campeões novamente.$"
