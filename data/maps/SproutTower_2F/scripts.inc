SproutTower_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SproutTower_2F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

SproutTower_2F_OnTransition: 
	callnative SetTimeBasedEncounters
	end

SproutTower_2F_EventScript_SageNico::
	trainerbattle_single TRAINER_NICO SproutTower_Text_SageNico_Seen, SproutTower_Text_SageNico_Beaten
	msgbox SproutTower_Text_SageNico_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_2F_EventScript_SageEdmond::
	trainerbattle_single TRAINER_EDMOND SproutTower_Text_SageEdmond_Seen, SproutTower_Text_SageEdmond_Beaten
	msgbox SproutTower_Text_SageEdmond_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_2F_EventScript_Statue::
	lock
	msgbox SproutTower_Text_2F_Statue, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_Text_SageNico_Seen:
	.string "Por mais que lutemos,\n"
	.string "a Torre continuará firme.$"

SproutTower_Text_SageNico_Beaten:
	.string "Lutei com afinco, mas sou fraco.$"

SproutTower_Text_SageNico_AfterBattle:
	.string "O pilar flexível protege a\n"
	.string "Torre, até de terremotos.$"

SproutTower_Text_SageEdmond_Seen:
	.string "…Balançando como folhas ao vento…$"

SproutTower_Text_SageEdmond_Beaten:
	.string "Ah, sou fraco!$"

SproutTower_Text_SageEdmond_AfterBattle:
	.string "Tentei copiar os movimentos suaves\n"
	.string "do Bellsprout para batalhar…\p"
	.string "Mas não treinei o suficiente.$"

SproutTower_Text_2F_Statue:
	.string "Uma estátua de Pokémon…\p"
	.string "Parece muito distinta.$"
