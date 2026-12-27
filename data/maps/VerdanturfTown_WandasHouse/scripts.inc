VerdanturfTown_WandasHouse_MapScripts::
	.byte 0

VerdanturfTown_WandasHouse_EventScript_Wally::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeech, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech::
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeechShort, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande
	goto_if_set FLAG_GARBAGEFLAG, VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff
	msgbox VerdanturfTown_WandasHouse_Text_WallysNextDoor, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff::
	msgbox VerdanturfTown_WandasHouse_Text_WallySlippedOff, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyGoneThatFar, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend::
	msgbox VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay, MSGBOX_NPC
	end

VerdanturfTown_WandasHouse_EventScript_Wanda::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, VerdanturfTown_WandasHouse_EventScript_WandaDontWorry
	goto_if_set FLAG_DEFEATED_WALLY_MAUVILLE, VerdanturfTown_WandasHouse_EventScript_MeetWanda
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_MeetWanda::
	msgbox VerdanturfTown_WandasHouse_Text_MeetWanda, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandaDontWorry::
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAunt::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande
	goto_if_set FLAG_GARBAGEFLAG, VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen::
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened::
	msgbox VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_Text_StrongerSpeech:
	.string "Wally: Perdi para você, {PLAYER}, mas\n"
	.string "não estou mais para baixo.\p"
	.string "Porque tenho um novo propósito.\n"
	.string "Junto com meu Ralts, vou desafiar\l"
	.string "GINÁSIOS Pokémon e me tornar um\l"
	.string "grande TREINADOR.\p"
	.string "Por favor, me observe, {PLAYER}.\n"
	.string "Vou ficar mais forte que você.\p"
	.string "Quando isso acontecer, vou te desafiar\n"
	.string "para outra batalha.$"

VerdanturfTown_WandasHouse_Text_StrongerSpeechShort:
	.string "Wally: Por favor, me observe, {PLAYER}.\n"
	.string "Vou ficar mais forte que você.\p"
	.string "Quando isso acontecer, vou te desafiar\n"
	.string "para outra batalha.$"

VerdanturfTown_WandasHouse_Text_WallysNextDoor:
	.string "Tio: Oh! {PLAYER}{KUN}!\n"
	.string "O Wally está na casa ao lado.\p"
	.string "Mas, rapaz, há algo que preciso\n"
	.string "te contar.\p"
	.string "Este ambiente natural está fazendo\n"
	.string "maravilhas pela saúde do Wally.\p"
	.string "Talvez não seja só o ambiente.\n"
	.string "Podem ser os Pokémon dando\l"
	.string "esperança ao menino.$"

VerdanturfTown_WandasHouse_Text_WallySlippedOff:
	.string "O Wally foi embora…\n"
	.string "Ele saiu escondido, sozinho…$"

VerdanturfTown_WandasHouse_Text_WallyGoneThatFar:
	.string "Tio: É mesmo?\n"
	.string "O Wally foi tão longe assim, todo\l"
	.string "sozinho…\p"
	.string "Bem, tenho que reconhecer: ele é\n"
	.string "filho do meu irmão mais novo.$"

VerdanturfTown_WandasHouse_Text_MeetWanda:
	.string "Wanda: Você é…?\n"
	.string "Ah, certo, entendi!\p"
	.string "Você é {PLAYER}, de quem o Wally\n"
	.string "estava me falando.\p"
	.string "Sou prima do Wally.\n"
	.string "Prazer em te conhecer!\p"
	.string "Acho que o Wally ficou mais animado\n"
	.string "e saudável desde que veio para cá.$"

VerdanturfTown_WandasHouse_Text_DontWorryAboutWally:
	.string "Wanda: Não se preocupe com o Wally.\n"
	.string "Ele vai ficar bem.\p"
	.string "Conheço meu priminho, e ele tem\n"
	.string "Pokémon com ele também.$"

VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay:
	.string "Graças a você, vejo minha namorada\n"
	.string "todos os dias.\l"
	.string "Feliz? Pode apostar que sim!$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven:
	.string "O namorado da minha filha é uma pessoa\n"
	.string "muito dedicada e apaixonada.\p"
	.string "Ele está cavando um túnel sem parar\n"
	.string "só para poder ver minha filha.\p"
	.string "Minha filha está um pouco preocupada,\n"
	.string "então vai muito ao túnel.$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging:
	.string "É incrível. O namorado da minha filha\n"
	.string "estava cavando o túnel à mão!\p"
	.string "É tão incrível!$"

VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally:
	.string "Se algo acontecesse com o Wally,\n"
	.string "eu nunca conseguiria olhar nos olhos\l"
	.string "dos pais dele em Petalburg…$"

VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande:
	.string "O Wally estava em Ever Grande?\p"
	.string "Os pais dele em Petalburg ficariam\n"
	.string "espantados ao ouvir isso!$"

