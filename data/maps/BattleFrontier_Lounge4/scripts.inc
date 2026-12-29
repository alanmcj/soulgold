BattleFrontier_Lounge4_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles, MSGBOX_NPC
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring:
	.string "Será que vão transmitir entrevistas\n"
	.string "com TREINADORES duros hoje?$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere:
	.string "Se eu abrisse um restaurante aqui,\n"
	.string "daria dinheiro, com certeza.$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles:
	.string "Ufa…\p"
	.string "Preciso descansar depois de\n"
	.string "algumas batalhas intensas…\p"
	.string "Mas nem assim paro de traçar\n"
	.string "estratégias e combos.$"

