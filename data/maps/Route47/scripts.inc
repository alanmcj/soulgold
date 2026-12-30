
Route47_MapScripts::
	.byte 0


Route47_EventScript_Hiker::
	trainerbattle_single TRAINER_DEVIN, Route47_Text_HikerSeen, Route47_Text_HikerBeaten
	msgbox Route47_Text_HikerAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_HikerSeen::
	.string "Sentir falta dos outros é... o que\n"
	.string "é.\p"
	.string "Mas batalhas são batalhas, então\n"
	.string "vamos lá!$"

Route47_Text_HikerBeaten::
	.string "Wahaha!$"

Route47_Text_HikerAfter::
	.string "Depois de uma batalha, você deve\n"
	.string "sempre sair com uma risada de\l"
	.string "despedida!$"

Route47_EventScript_Camper::
	trainerbattle_single TRAINER_GRANT, Route47_Text_CamperSeen, Route47_Text_CamperBeaten
	msgbox Route47_Text_CamperAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_CamperSeen::
	.string "Não sou bom com multidões, então\n"
	.string "estou acampando aqui com meus\l"
	.string "Pokémon!$"

Route47_Text_CamperBeaten::
	.string "Acho que devo seguir mais fundo na\n"
	.string "montanha…$"

Route47_Text_CamperAfter::
	.string "Até mais!$"

Route47_EventScript_Thom::
	trainerbattle_double TRAINER_THOM_AND_KAE, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Kae::
	trainerbattle_double TRAINER_THOM_AND_KAE, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1Seen::
	.string "Thom: Um mais um é dois. Mas nós\n"
	.string "dois juntos somos muito mais fortes!\p"
	.string "Kae: Nós dois não somos um casal\n"
	.string "qualquer e entediante!$"

Route47_Text_Couple1Beaten::
	.string "Thom: Não era o que eu esperava.\n"
	.string "Kae: Você também é incomum!$"

Route47_Text_Couple1After1::
	.string "Thom: Parece que o seu poder é\n"
	.string "impossível de prever!$"

Route47_Text_Couple1After2::
	.string "Kae: Achei que você fosse um\n"
	.string "treinador comum e sozinho. Como eu\l"
	.string "estava errada!$"

Route47_EventScript_Duff::
	trainerbattle_double TRAINER_DUFF_AND_EDA, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple2After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Eda::
	trainerbattle_double TRAINER_DUFF_AND_EDA, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox Route47_Text_Couple2After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2Seen::
	.string "Duff: Cuidar da minha namorada faz\n"
	.string "meu coração voar!\p"
	.string "Eda: Os sentimentos do meu coração\n"
	.string "pelo meu namorado são tão largos e\l"
	.string "profundos quanto o oceano!$"

Route47_Text_Couple2Beaten::
	.string "Duff: Eu não estava à sua altura...\n"
	.string "Eda: Você é mesmo algo especial...$"

Route47_Text_Couple2After1::
	.string "Duff: Obrigado pela batalha\n"
	.string "impressionante! Tchau!$"

Route47_Text_Couple2After2::
	.string "Eda: Você também deveria encontrar\n"
	.string "um parceiro maravilhoso!$"

Route47_EventScript_Sage::
	lock
	faceplayer
	msgbox EmbeddedTower_Text_OldManIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

EmbeddedTower_Text_OldManIntro:
	.string "Ora, olá!\p"
	.string "Dizem que, além deste buraco, havia\n"
	.string "uma enorme torre que alcançava o\l"
	.string "céu.\p"
	.string "Dizem que era uma torre bem\n"
	.string "estranha, com metade dela embutida\l"
	.string "no penhasco.\p"
	.string "Ela não era só uma torre alta que\n"
	.string "alcançava o céu, mas também descia\l"
	.string "fundo debaixo da terra!\p"
	.string "Corre o boato de que ela chegava até\n"
	.string "o fundo do oceano!\p"
	.string "Resumindo, as ruínas uniam o céu, a\n"
	.string "terra e o mar uns aos outros...\p"
	.string "A maior parte da torre já desabou, e\n"
	.string "só restam a entrada e o interior,\l"
	.string "onde você verá padrões estranhos.$"

Route47_EventScript_Chinchou::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	msgbox Route47_Text_Chinchou, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route47_Text_Chinchou:
	.string "Chinchou: Chou!$"

Route47_HiddenGrotto::
	msgbox Route47_HiddenGrotto_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq Route47_HiddenGrotto_2
Route47_HiddenGrotto_1:
	release
	end

Route47_HiddenGrotto_2:
	warp MAP_HIDDEN_GROTTO_ROUTE47, 0
	waitstate
	goto Route47_HiddenGrotto_1


Route47_ChuckRematch::
	lock
	msgbox Route47_ChuckRematch_Text_0
	waitmessage
	faceplayer
	msgbox Route47_ChuckRematch_Text_1
	msgbox Route47_ChuckRematch_Text_2, MSGBOX_YESNO
	compare VAR_RESULT, TRUE
	goto_if_eq Route47_ChuckRematch_2
Route47_ChuckRematch_1:
	release
	end

Route47_ChuckRematch_2:
	trainerbattle_no_intro TRAINER_CHUCK_2, Route47_ChuckRematch_Text_3
	msgbox Route47_ChuckRematch_Text_4
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_R47_CHUCK
	removeobject LOCALID_R47_CHUCK
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	goto Route47_ChuckRematch_1


Route47OrbExpert::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE47_EXPERT, Route47OrbExpert_2
	msgbox Route47OrbExpert_Text_1
	goto_if_set FLAG_ROUTE47_EXPERT_QUALIFIED, Route47OrbExpert_5
	checktrainerflag TRAINER_DEVIN
	goto_if 1, Route47OrbExpert_9
Route47OrbExpert_4:
	release
	end

Route47OrbExpert_2:
	setflag FLAG_ROUTE47_EXPERT_QUALIFIED
	msgbox Route47OrbExpert_Text_0
	release
	end

Route47OrbExpert_5:
	setflag FLAG_ROUTE47_EXPERT_QUALIFIED
	playse SE_PIN
	applymovement LOCALID_R47_EXPERT, Common_Movement_ExclamationMark
	waitse
	msgbox Route47OrbExpert_Text_2
	trainerbattle_no_intro TRAINER_ORB_EXPERT, Route47OrbExpert_Text_3
	msgbox Route47OrbExpert_Text_4
	giveitem ITEM_FLAME_ORB
	giveitem ITEM_TOXIC_ORB
	setflag FLAG_ROUTE47_EXPERT
	addvar VAR_ROUTE_EXPERTS_DEFEATED, 1
	special Achievement_CheckAll
	msgbox Route47OrbExpert_Text_0
	goto Route47OrbExpert_4

Route47OrbExpert_8:
	checktrainerflag TRAINER_THOM_AND_KAE
	goto_if 1, Route47OrbExpert_12
	goto Route47OrbExpert_4

Route47OrbExpert_9:
	checktrainerflag TRAINER_GRANT
	goto_if 1, Route47OrbExpert_8
	goto Route47OrbExpert_4

Route47OrbExpert_12:
	checktrainerflag TRAINER_DUFF_AND_EDA
	goto_if 1, Route47OrbExpert_5
	goto Route47OrbExpert_4


Route47_HiddenGrotto_Text_0:
	.string "Parece haver um caminho atrás das\n"
	.string "árvores. Entrar?$"

Route47_ChuckRematch_Text_0:
	.string "Hmm, a correnteza não é forte o\n"
	.string "bastante aqui...$"

Route47_ChuckRematch_Text_1:
	.string "{PLAYER}! Eu estava procurando um\n"
	.string "riacho com correntezas fortes o\l"
	.string "bastante para treinar minhas\n"
	.string "habilidades de batalha! Wahahaha!$"

Route47_ChuckRematch_Text_2:
	.string "O quê? Isso não tem nada a ver com\n"
	.string "batalhas? Bah! Bem, conheço um jeito\l"
	.string "em que nós dois podemos concordar!\n"
	.string "Uma luta, aqui e agora!$"

Route47_ChuckRematch_Text_3:
	.string "Assim se faz!$"

Route47_ChuckRematch_Text_4:
	.string "Forma perfeita, condição física no\n"
	.string "auge, a batalha Pokémon ideal!\p"
	.string "Devo abrir um dojô só para os\n"
	.string "treinadores mais fortes! Ótima\l"
	.string "ideia, {PLAYER}! Vou convidar você\n"
	.string "quando estiver pronto! Te vejo lá!$"

Route47OrbExpert_Text_0:
	.string "Há muitas maneiras de extrair o\n"
	.string "potencial dessas esferas. Espero que\l"
	.string "você consiga encontrar todas.$"

Route47OrbExpert_Text_1:
	.string "Esferas! Elas guardam um poder\n"
	.string "incalculável!\p"
	.string "Mas você sabe como usá-las\n"
	.string "corretamente?\p"
	.string "Prove que é digno deste conhecimento\n"
	.string "vencendo todos os treinadores desta\l"
	.string "rota, e então conversaremos.$"

Route47OrbExpert_Text_2:
	.string "Você é mesmo digno deste\n"
	.string "conhecimento sobre esferas! Deixe-me\l"
	.string "demonstrar isso para você!$"

Route47OrbExpert_Text_3:
	.string "Movimentos esplêndidos.$"

Route47OrbExpert_Text_4:
	.string "Agora você é mais digno dessas\n"
	.string "esferas. Vou passá-las para você.$"
