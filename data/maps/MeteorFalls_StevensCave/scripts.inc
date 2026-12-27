MeteorFalls_StevensCave_MapScripts::
	.byte 0

MeteorFalls_StevensCave_EventScript_Steven::
	lock
	goto_if_set FLAG_GARBAGEFLAG, MeteorFalls_StevensCave_EventScript_Defeated
	waitse
	playse SE_PIN
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_STEVEN, MeteorFalls_StevensCave_Text_StevenDefeat
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	release
	end

MeteorFalls_StevensCave_EventScript_Defeated::
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst:
	.string "Steven: Oh, uau, {PLAYER}{KUN}.\n"
	.string "Fiquei surpreso que me achou aqui.\p"
	.string "Você, hum… talvez me veja como\n"
	.string "apenas um maníaco por pedras?\p"
	.string "Não, isso não pode estar certo.\p"
	.string "Nós batalhamos lado a lado no\n"
	.string "Centro Espacial de Sootopolis.\p"
	.string "Você deve ter uma boa ideia de\n"
	.string "quão bom eu sou.\p"
	.string "Certo, {PLAYER}{KUN}, se vai fazer um\n"
	.string "desafio sério, espere o pior!$"

MeteorFalls_StevensCave_Text_StevenDefeat:
	.string "Você…\n"
	.string "Não sabia que tinha ficado tão forte…$"

MeteorFalls_StevensCave_Text_MyPredictionCameTrue:
	.string "Steven: Pensando bem, desde que nossos\n"
	.string "caminhos se cruzaram na Granite\l"
	.string "Cave, em Dewford, tive essa sensação.\p"
	.string "Achei que você acabaria se tornando\n"
	.string "o campeão.\p"
	.string "Minhas previsões costumam se realizar.\p"
	.string "E para onde você irá a partir daqui?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Fufufu, nem eu saberia te dizer isso.$"

