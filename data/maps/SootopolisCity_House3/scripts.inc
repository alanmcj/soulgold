SootopolisCity_House3_MapScripts::
	.byte 0

SootopolisCity_House3_EventScript_Woman::
	lock
	faceplayer
	msgbox SootopolisCity_House3_Text_JuanHasManyFansDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SootopolisCity_House3_EventScript_HaveFans
	msgbox SootopolisCity_House3_Text_LonesomeTryWorkingHarder, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_HaveFans::
	msgbox SootopolisCity_House3_Text_YouMustBePrettyStrong, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_Girl::
	msgbox SootopolisCity_House3_Text_TrainerFanClubWasWild, MSGBOX_NPC
	end

SootopolisCity_House3_Text_JuanHasManyFansDoYou:
	.string "Você é TREINADOR Pokémon, não é?\p"
	.string "O Juan de Sootopolis tem muitos fãs.\n"
	.string "Mais ainda que seu aluno Wallace!\p"
	.string "Você tem?$"

SootopolisCity_House3_Text_YouMustBePrettyStrong:
	.string "Ah, então deve ser bem forte.$"

SootopolisCity_House3_Text_LonesomeTryWorkingHarder:
	.string "Ai, céus…\n"
	.string "Isso é um pouco solitário.\p"
	.string "Tente se esforçar um pouco para ganhar\n"
	.string "fãs.$"

SootopolisCity_House3_Text_TrainerFanClubWasWild:
	.string "Fãs dedicados chegam até de fora\n"
	.string "de Hoenn.\p"
	.string "Foi uma loucura quando fui ao\n"
	.string "No Clube de Fãs de Lilycove.$"

