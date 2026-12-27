MossdeepCity_House4_MapScripts::
	.byte 0

MossdeepCity_House4_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, MossdeepCity_House4_EventScript_CanBattleAtSecretBases
	msgbox MossdeepCity_House4_Text_BrotherLikesToFindBases, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House4_EventScript_CanBattleAtSecretBases::
	msgbox MossdeepCity_House4_Text_BrotherLikesToVisitBasesAndBattle, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House4_EventScript_NinjaBoy::
	lock
	faceplayer
	special CheckPlayerHasSecretBase
	goto_if_eq VAR_RESULT, FALSE, MossdeepCity_House4_EventScript_NoSecretBase
	special GetSecretBaseNearbyMapName
	msgbox MossdeepCity_House4_Text_YouMadeSecretBaseNearX, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House4_EventScript_NoSecretBase::
	msgbox MossdeepCity_House4_Text_MakeSecretBase, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House4_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox MossdeepCity_House4_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

MossdeepCity_House4_Text_BrotherLikesToFindBases:
	.string "Meu irmãozinho diz que gosta de ir\n"
	.string "encontrar Esconderijos de pessoas.$"

MossdeepCity_House4_Text_BrotherLikesToVisitBasesAndBattle:
	.string "Meu irmãozinho diz que gosta de\n"
	.string "visitar Esconderijos e fazer\l"
	.string "batalhas de Pokémon.$"

MossdeepCity_House4_Text_YouMadeSecretBaseNearX:
	.string "Foi você quem fez um Esconderijo\n"
	.string "perto de {STR_VAR_1}?$"

MossdeepCity_House4_Text_MakeSecretBase:
	.string "Você deve fazer um Esconderijo\n"
	.string "em algum lugar. Vou procurar!$"

MossdeepCity_House4_Text_Skitty:
	.string "Skitty: Miyaan?$"

