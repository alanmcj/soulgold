MossdeepCity_GameCorner_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_GameCorner_1F_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, MossdeepCity_GameCorner_1F_OnWarp
	map_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad
	.byte 0

MossdeepCity_GameCorner_1F_OnWarp:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_CheckTurnAttendant
	.2byte 0

MossdeepCity_GameCorner_1F_OnFrame:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_ExitMinigameRoom
	.2byte 0

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_InfoMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_InfoMan2
	release
	end

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_OldMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_OldMan2
	release
	end


@ Everything below is leftover from RS
@ The house that was here in RS was moved to Sootopolis and replaced by the Game Corner
@ The text below is unused and duplicated in its replacement in Sootopolis City
@ And the BG Door event was moved inaccessibly into a wall

RS_MysteryEventsHouse_EventScript_Door::
	msgbox RS_MysteryEventsHouse_Text_DoorIsLocked, MSGBOX_SIGN
	end

RS_MysteryEventsHouse_Text_OldManGreeting:
	.string "Quando era jovem, percorri o mundo\n"
	.string "como TREINADOR Pokémon.\p"
	.string "Agora que virou um velhote,\n"
	.string "meu único divertimento é ver jovens\l"
	.string "TREINADORES batalharem.$"

RS_MysteryEventsHouse_Text_DoorIsLocked:
	.string "A porta parece estar trancada.$"

RS_MysteryEventsHouse_Text_ChallengeVisitingTrainer:
	.string "Um TREINADOR chamado {STR_VAR_1} está\n"
	.string "visitando minha casa.\p"
	.string "Gostaria de enfrentar\n"
	.string "{STR_VAR_1}?$"

RS_MysteryEventsHouse_Text_YouWontBattle:
	.string "Não vai batalhar? Fico desapontado\n"
	.string "por não ver você batalhar…$"

RS_MysteryEventsHouse_Text_KeepItToA3On3:
	.string "Ah, bom, bom!\p"
	.string "Mas minha casa não é tão resistente.\p"
	.string "Posso pedir para manter em um\n"
	.string "confronto 3-contra-3?$"

RS_MysteryEventsHouse_Text_SaveYourProgress:
	.string "Antes de vocês dois batalharem,\n"
	.string "devem salvar o progresso.$"

RS_MysteryEventsHouse_Text_HopeToSeeAGoodMatch:
	.string "Espero ver uma boa partida!$"

RS_MysteryEventsHouse_Text_BattleTie:
	.string "Então, ficou empatado.\p"
	.string "Foi uma partida brilhante em que\n"
	.string "nenhuma das partes cedeu um passo!$"

RS_MysteryEventsHouse_Text_BattleWon:
	.string "Isso foi soberbo!\p"
	.string "Foi como me ver na juventude\n"
	.string "de novo!$"

RS_MysteryEventsHouse_Text_BattleLost:
	.string "Ah, azar o seu!\p"
	.string "Mas foi uma boa partida.\n"
	.string "Espero que vença na próxima.$"
