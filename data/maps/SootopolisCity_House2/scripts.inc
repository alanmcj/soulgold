SootopolisCity_House2_MapScripts::
	.byte 0

SootopolisCity_House2_EventScript_ExpertF::
	lock
	faceplayer
	msgbox SootopolisCity_House2_Text_DidYouKnowAboutMtPyreOrbs, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, SootopolisCity_House2_EventScript_KnowAboutOrbs
	call_if_eq VAR_RESULT, NO, SootopolisCity_House2_EventScript_DontKnowAboutOrbs
	release
	end

SootopolisCity_House2_EventScript_KnowAboutOrbs::
	msgbox SootopolisCity_House2_Text_YesTwoOrbsSideBySide, MSGBOX_DEFAULT
	return

SootopolisCity_House2_EventScript_DontKnowAboutOrbs::
	msgbox SootopolisCity_House2_Text_OughtToVisitAndSee, MSGBOX_DEFAULT
	return

SootopolisCity_House2_Text_DidYouKnowAboutMtPyreOrbs:
	.string "Monte Pyre…\p"
	.string "Em seu cume há duas esferas lado\n"
	.string "a lado. Você sabia?$"

SootopolisCity_House2_Text_YesTwoOrbsSideBySide:
	.string "Sim, duas esferas lado a lado…\p"
	.string "A visão das duas juntas…\n"
	.string "Alivia a alma de algum jeito…$"

SootopolisCity_House2_Text_OughtToVisitAndSee:
	.string "É mesmo?\n"
	.string "Talvez você deva ir ver…$"

