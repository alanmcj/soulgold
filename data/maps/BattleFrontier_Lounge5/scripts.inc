BattleFrontier_Lounge5_MapScripts::
	.byte 0

BattleFrontier_Lounge5_EventScript_NatureGirl::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge5_Text_NatureGirlGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	chooseboxmon
	waitstate
	lock
	faceplayer
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge5_EventScript_NatureGirlEgg
	special ShowNatureGirlMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlEgg::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlEgg, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlNoneShown, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_BlackBelt::
	msgbox BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_LittleBoy::
	msgbox BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot, MSGBOX_NPC
	end

BattleFrontier_Lounge5_Text_NatureGirlGreeting::
	.string "Ehehe!\n"
	.string "Consigo saber o que Pokémon pensam!\p"
	.string "Por favor!\n"
	.string "Posso ver seus Pokémon?$"

BattleFrontier_Lounge5_Text_NatureGirlNoneShown::
	.string "Boo!\n"
	.string "Bagunça!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow::
	.string "Hmhm…\p"
	.string "Este diz que gosta de batalhar!\n"
	.string "Batalhará mesmo com muitos\l"
	.string "arranhões!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow::
	.string "Hmhm…\p"
	.string "Este diz que gosta de batalhar!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "ficará preocupado consigo!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow::
	.string "Hmhm…\p"
	.string "Este diz que gosta de batalhar!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "ficará ardiloso!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow::
	.string "Hmhm…\p"
	.string "Este diz que se cuida!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "revidará!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow::
	.string "Hmhm…\p"
	.string "Este diz que se cuida!\n"
	.string "Diz que se preocupa consigo, tenha\l"
	.string "ou não muitos arranhões!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow::
	.string "Hmhm…\p"
	.string "Este diz que se cuida!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "ficará ardiloso!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow::
	.string "Hmhm…\p"
	.string "Este diz que gosta de ser ardiloso!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "revidará!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow::
	.string "Hmhm…\p"
	.string "Este diz que gosta de ser ardiloso!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "ficará preocupado consigo!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow::
	.string "Hmhm…\p"
	.string "Este diz que gosta de ser ardiloso!\n"
	.string "Diz que gosta de ser ardiloso mesmo\l"
	.string "com muitos arranhões!$"

BattleFrontier_Lounge5_Text_NatureGirlCalm::
	.string "Hmhm…\p"
	.string "Este diz que se cuida!\n"
	.string "Diz que se preocupa consigo mesmo\l"
	.string "com muitos arranhões!$"

BattleFrontier_Lounge5_Text_NatureGirlGentle::
	.string "Hmhm…\p"
	.string "Este diz que se cuida!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "revidará!$"

BattleFrontier_Lounge5_Text_NatureGirlSassy::
	.string "Hmhm…\p"
	.string "Este diz que gosta de batalhar!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "ficará ardiloso!$"

BattleFrontier_Lounge5_Text_NatureGirlCareful::
	.string "Hmhm…\p"
	.string "Este diz que se cuida!\n"
	.string "Mas, se levar arranhões suficientes,\l"
	.string "ficará ardiloso!$"

BattleFrontier_Lounge5_Text_NatureGirlEgg::
	.string "Que bobagem! Um Ovo está dormindo!\n"
	.string "Não consigo falar com ele!$"

BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon::
	.string "Que cativante!\n"
	.string "Aquela pequena senhorita afirma que\l"
	.string "consegue entender Pokémon!$"

BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound::
	.string "Tenho a sensação de que a menina\n"
	.string "está dizendo algo profundo.$"

BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot::
	.string "Sei de algo!\p"
	.string "Aquela menina brinca na casa vermelha\n"
	.string "muito!$"

