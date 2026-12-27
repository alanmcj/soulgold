SlateportCity_SternsShipyard_1F_MapScripts::
	.byte 0

SlateportCity_SternsShipyard_1F_EventScript_Dock::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, SlateportCity_SternsShipyard_1F_EventScript_FerryReady
	goto_if_set FLAG_GARBAGEFLAG, SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_GoFindStern
	msgbox SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails, MSGBOX_DEFAULT
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_DOCK_REJECTED_DEVON_GOODS
	setflag FLAG_GARBAGEFLAG
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_FerryReady::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_FerryIsReady, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_GoFindStern::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist1::
	msgbox SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist2::
	msgbox SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Briney::
	msgbox SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails:
	.string "Hmm… Se isto vai aqui, e aquilo\n"
	.string "vai para lá…\p"
	.string "Então onde vai esta coisa?\n"
	.string "E aquela geringonça ali?\p"
	.string "Aaargh! Não consigo entender\n"
	.string "nada disso!$"

SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern:
	.string "Hm?\n"
	.string "Oi, eu sou o Dock.\p"
	.string "O Capt. Stern me encomendou o\n"
	.string "projeto de uma balsa.\p"
	.string "Oh! Isso aí…\n"
	.string "São as Devon Goods?\p"
	.string "Mas, hmm…\n"
	.string "Assim não vai dar…\p"
	.string "O Capt. Stern saiu para algum lugar.\n"
	.string "Disse que tinha um trabalho a fazer.\p"
	.string "Você poderia procurar o Capt.\n"
	.string "Stern e entregar isso a ele?$"

SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern:
	.string "Dock: Para onde será que o Capt.\n"
	.string "Stern foi?\p"
	.string "Você poderia procurá-lo e entregar\n"
	.string "esse pacote a ele?$"

SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran:
	.string "Dock: Construir navios é uma arte.\p"
	.string "Muita coisa não se resolve\n"
	.string "só fazendo cálculos.\p"
	.string "Eu bem que precisava do conselho de\n"
	.string "um veterano que conhece os mares…$"

SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs:
	.string "Dock: Oi! O Mr. Briney se juntou a\n"
	.string "nós para ajudar.\p"
	.string "Graças ao marinheiro veterano, a\n"
	.string "balsa está tomando forma.$"

SlateportCity_SternsShipyard_1F_Text_FerryIsReady:
	.string "Dock: A balsa finalmente ficou pronta!\p"
	.string "O novo S.S. Tidal é realmente uma\n"
	.string "maravilha da tecnologia!\p"
	.string "Mas tenho a sensação de que dá para\n"
	.string "fazer algo ainda melhor.\p"
	.string "Sabe, o avanço da tecnologia\n"
	.string "nunca tem fim.$"

SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock:
	.string "Mr. Briney: Ah, {PLAYER}{KUN}!\n"
	.string "Quanto tempo!\p"
	.string "É, desde que te conheci, este velho\n"
	.string "lobo do mar está animado!\p"
	.string "Então resolvi ajudar o Dock a fazer\n"
	.string "uma balsa.\p"
	.string "É, afinal, uma balsa pode levar\n"
	.string "muita gente.\p"
	.string "Mas, sabe, esse Dock é realmente\n"
	.string "algo especial.\p"
	.string "Com o talento dele para tecnologia e\n"
	.string "a minha experiência, tenho certeza de\l"
	.string "que faremos um grande navio, é!$"

SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing:
	.string "As estações, o clima, onde a\n"
	.string "lua está no céu…\p"
	.string "Essas e outras condições fazem\n"
	.string "o mar mudar de expressão.\p"
	.string "Isso mesmo!\n"
	.string "O mar é como um ser vivo!$"

SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily:
	.string "Eu enjoo no mar muito fácil.\n"
	.string "Então ajudo aqui, em vez disso.$"

