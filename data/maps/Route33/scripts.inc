
Route33_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route33_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route33_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route33_EventScript_HikerAnthony::
	trainerbattle_single TRAINER_ANTHONY, Route33_Text_HikerAnthony2Seen, Route33_Text_HikerAnthony2Beaten
	msgbox Route33_Text_HikerAnthony2After, MSGBOX_AUTOCLOSE
	end

Route33_EventScript_Lass::
	lock
	faceplayer
	msgbox Route33_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route33_Text_HikerAnthony2Seen:
	.string "Passei pelo túnel,\n"
	.string "mas ainda tenho bastante\l"
	.string "energia sobrando.$"

Route33_Text_HikerAnthony2Beaten:
	.string "Uau! Você tem mais pique\n"
	.string "que eu!$"

Route33_Text_HikerAnthony2After:
	.string "Nós, Trilheiros, somos melhores\n"
	.string "nas montanhas.$"

Route33_Text_HikerAnthonyDunsparce:
	.string "Ei, você conseguiu um Dunsparce?\p"
	.string "Eu peguei um também.\p"
	.string "Olhe ele na luz. Tem\n"
	.string "uma cara engraçada!$"

Route33_Text_Lass:
	.string "Ufa, ufa…\p"
	.string "Aquela caverna era maior do que\n"
	.string "eu esperava.\p"
	.string "Fiquei cansada demais explorando\n"
	.string "procurando Marill, então saí.$"

Route33_HiddenGrotto::
	msgbox Route33_HiddenGrotto_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq Route33_HiddenGrotto_2
Route33_HiddenGrotto_1:
	release
	end

Route33_HiddenGrotto_2:
	warp MAP_HIDDEN_GROTTO_ROUTE33, 0
	waitstate
	goto Route33_HiddenGrotto_1


fisherMan_Route33::
	lock
	faceplayer
	msgbox fisherMan_Route33_Text_0
	release
	end


Route33_HiddenGrotto_Text_0:
	.string "Parece haver um caminho atrás das\n"
	.string "árvores. Entrar?$"

fisherMan_Route33_Text_0:
	.string "Ouvi rumores de um Pokémon muito raro\n"
	.string "nadando entre os\l"
	.string "Gastrodon ao sul daqui.$"
