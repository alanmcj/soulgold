
Route46_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route46_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route46_EventScript_Bailey::
	trainerbattle_single TRAINER_BAILEY, Route46_Text_HikerBaileySeen, Route46_Text_HikerBaileyBeaten
	msgbox Route46_Text_HikerBaileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Ted::
	trainerbattle_single TRAINER_TED, Route46_Text_CamperTedSeen, Route46_Text_CamperTedBeaten
	msgbox Route46_Text_CamperTedAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Erin::
	trainerbattle_single TRAINER_ERIN, Route46_Text_PicnickerErinSeen, Route46_Text_PicnickerErinBeaten
	msgbox Route46_Text_PicnickerErinAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Sign::
	lock
	msgbox Route46_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route46_EventScript_Item_Revive::
	finditem ITEM_REVIVE
	end

Route46_Text_HikerBaileySeen:
	.string "Certo! Vou te mostrar o\n"
	.string "poder dos Pokémon da serra!$"

Route46_Text_HikerBaileyBeaten:
	.string "Nossa! Você mostrou o seu\n"
	.string "poder!$"

Route46_Text_HikerBaileyAfterBattle:
	.string "Acabou. Não tem problema.\n"
	.string "Hikings são assim mesmo.$"

Route46_Text_CamperTedSeen:
	.string "Também treino Pokémon!\p"
	.string "Quer lutar comigo?$"

Route46_Text_CamperTedBeaten:
	.string "Quê…?$"

Route46_Text_CamperTedAfterBattle:
	.string "Dei o meu melhor, mas\n"
	.string "não deu.\p"
	.string "Sem desculpa: eu perdi.$"

Route46_Text_PicnickerErinSeen:
	.string "Também crio Pokémon!\p"
	.string "Quer lutar comigo?$"

Route46_Text_PicnickerErinBeaten:
	.string "Droga!$"

Route46_Text_PicnickerErinAfterBattle:
	.string "Já fui em muitos Ginásios, mas\n"
	.string "o de Goldenrod é meu favorito.\p"
	.string "É cheio de flores lindas!$"

Route46_Text_PicnickerErin2Beaten:
	.string "Aaah… eu só perco!\p"
	.string "Vou ter que me esforçar mais!\n"
	.string "De qualquer jeito, valeu por\n"
	.string "lutar comigo de novo.\p"
	.string "Aqui está o presente da\n"
	.string "outra vez.$"

Route46_Text_Sign:
	.string "Rota 46\n"
	.string "Estrada da Serra à frente$"

Route46_ConfusedBugCatcher::
	lock
	faceplayer
	msgbox Route46_ConfusedBugCatcher_Text_0
	release
	end


Route46_ConfusedBugCatcher_Text_0:
	.string "Hã, eu queria chegar em Blackthorn\n"
	.string "por aqui. Acho que não dá para\l"
	.string "subir essas beiradas...$"
