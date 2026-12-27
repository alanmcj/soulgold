SootopolisCity_House6_MapScripts::
	.byte 0

SootopolisCity_House6_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, SootopolisCity_House6_EventScript_ReceivedWailmerDoll
	msgbox SootopolisCity_House6_Text_FirstGuestInWhileTakeDoll, MSGBOX_YESNO
	call_if_eq VAR_RESULT, NO, SootopolisCity_House6_EventScript_DeclineWailmerDoll
	msgbox SootopolisCity_House6_Text_TakeGoodCareOfIt, MSGBOX_DEFAULT
	givedecoration DECOR_WAILMER_DOLL
	goto_if_eq VAR_RESULT, FALSE, SootopolisCity_House6_EventScript_NoRoomForWailmerDoll
	setflag FLAG_GARBAGEFLAG
	release
	end

SootopolisCity_House6_EventScript_DeclineWailmerDoll::
	msgbox SootopolisCity_House6_Text_DontWantThisDoll, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House6_EventScript_ReceivedWailmerDoll::
	msgbox SootopolisCity_House6_Text_LovePlushDolls, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House6_EventScript_NoRoomForWailmerDoll::
	bufferdecorationname STR_VAR_2, DECOR_WAILMER_DOLL
	msgbox gText_NoRoomLeftForAnother, MSGBOX_DEFAULT
	msgbox SootopolisCity_House6_Text_IllHoldItForYou, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House6_Text_FirstGuestInWhileTakeDoll:
	.string "Olá! É a nossa primeira visita\n"
	.string "em bastante tempo.\p"
	.string "Você alegrou meu dia, então vou\n"
	.string "lhe dar um grande Boneco Wailmer.$"

SootopolisCity_House6_Text_TakeGoodCareOfIt:
	.string "Cuide bem dele!$"

SootopolisCity_House6_Text_IllHoldItForYou:
	.string "Ah, quer, mas não agora?\n"
	.string "Certo, então guardo para você.$"

SootopolisCity_House6_Text_DontWantThisDoll:
	.string "Tem certeza?\n"
	.string "Não quer este Boneco?$"

SootopolisCity_House6_Text_LovePlushDolls:
	.string "Adoro Bonecos de pelúcia!$"

