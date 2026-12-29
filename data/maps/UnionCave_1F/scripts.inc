UnionCave_1F_MapScripts::
	.byte 0


UnionCave_1F_Trigger_Monview::
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	special RemoveCameraObject
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	end


UnionCave_1F_EventScript_HikerRussell::
	trainerbattle_single TRAINER_RUSSELL, UnionCave_1F_Text_HikerRussellSeen, UnionCave_1F_Text_HikerRussellBeaten
	msgbox UnionCave_1F_Text_HikerRussellAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_PokemaniacLarry::
	trainerbattle_single TRAINER_LARRY, UnionCave_1F_Text_PokemaniacLarrySeen, UnionCave_1F_Text_PokemaniacLarryBeaten
	msgbox UnionCave_1F_Text_PokemaniacLarryAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_HikerDaniel::
	trainerbattle_single TRAINER_DANIEL, UnionCave_1F_Text_HikerDanielSeen, UnionCave_1F_Text_HikerDanielBeaten
	msgbox UnionCave_1F_Text_HikerDanielAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherBill::
	trainerbattle_single TRAINER_BILL, UnionCave_1F_Text_FirebreatherBillSeen, UnionCave_1F_Text_FirebreatherBillBeaten
	msgbox UnionCave_1F_Text_FirebreatherBillAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherRay::
	trainerbattle_single TRAINER_RAY, UnionCave_1F_Text_FirebreatherRaySeen, UnionCave_1F_Text_FirebreatherRayBeaten
	msgbox UnionCave_1F_Text_FirebreatherRayAfter, MSGBOX_AUTOCLOSE
	end	

UnionCave_1F_Text_HikerRussellSeen:
	.string "Está indo para Azalea, é?\p"
	.string "Deixe meus Pokémon verem se você é\n"
	.string "bom o bastante para batalhar.$"

UnionCave_1F_Text_HikerRussellBeaten:
	.string "Ah, ah, ah!$"

UnionCave_1F_Text_HikerRussellAfter:
	.string "Tudo bem, então! Decidi.\p"
	.string "Não vou sair até que meus Pokémon\n"
	.string "fiquem mais fortes!$"

UnionCave_1F_Text_PokemaniacLarrySeen:
	.string "Percorro longe em busca de\n"
	.string "Pokémon.\p"
	.string "Você também procura Pokémon?\p"
	.string "Então você é meu rival de coleção!$"

UnionCave_1F_Text_PokemaniacLarryBeaten:
	.string "Ugh. Meus pobres Pokémon…$"

UnionCave_1F_Text_PokemaniacLarryAfter:
	.string "Toda sexta, dá para ouvir rugidos\n"
	.string "de Pokémon do fundo da caverna.$"

UnionCave_1F_Text_HikerDanielSeen:
	.string "Uau! Que surpresa!\p"
	.string "Não esperava ver ninguém aqui!$"

UnionCave_1F_Text_HikerDanielBeaten:
	.string "Uau! Fui derrotado feio!$"

UnionCave_1F_Text_HikerDanielAfter:
	.string "Fui enganado e comprei um\n"
	.string "Slowpoke Tail.\p"
	.string "Sinto pena dos pobres Pokémon.$"

UnionCave_1F_Text_FirebreatherBillSeen:
	.string "O Supersonic do Zubat fica confundindo\n"
	.string "meus Pokémon.\p"
	.string "Estou muito chateado com isso!$"

UnionCave_1F_Text_FirebreatherBillBeaten:
	.string "Apaguei de vez!$"

UnionCave_1F_Text_FirebreatherBillAfter:
	.string "Nos fins de semana, dá para ouvir\n"
	.string "rugidos estranhos do fundo da caverna.$"

UnionCave_1F_Text_FirebreatherRaySeen:
	.string "Com luz, uma caverna não assusta.\p"
	.string "Se você for forte, Pokémon não\n"
	.string "assustam.$"

UnionCave_1F_Text_FirebreatherRayBeaten:
	.string "Flash!$"

UnionCave_1F_Text_FirebreatherRayAfter:
	.string "É o fogo dos meus Pokémon que ilumina\n"
	.string "esta caverna.$"
