RustboroCity_DevonCorp_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_1F_OnTransition
	.byte 0

RustboroCity_DevonCorp_1F_OnTransition:
	call_if_unset FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_BlockStairs
	end

RustboroCity_DevonCorp_1F_EventScript_BlockStairs::
	setobjectxyperm LOCALID_DEVON_CORP_STAIR_GUARD, 14, 2
	setobjectmovementtype LOCALID_DEVON_CORP_STAIR_GUARD, MOVEMENT_TYPE_FACE_DOWN
	return

RustboroCity_DevonCorp_1F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright
	msgbox RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright::
	msgbox RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered::
	msgbox RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StairGuard::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome::
	msgbox RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_Greeter::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp::
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_StaffGotRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RocksMetalDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_EventScript_ProductsDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_ProductDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp:
	.string "Olá, bem-vindo à Devon\n"
	.string "Corporation.\p"
	.string "Temos orgulho de produzir itens e\n"
	.string "remédios que melhoram sua vida.$"

RustboroCity_DevonCorp_1F_Text_StaffGotRobbed:
	.string "Um dos nossos pesquisadores foi\n"
	.string "roubado: levaram um pacote importante.$"

RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct:
	.string "Ei, esses Tênis de Corrida!\n"
	.string "São um dos nossos produtos!\p"
	.string "Fico feliz quando vejo alguém\n"
	.string "usando algo que nós fizemos.$"

RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright:
	.string "Aquele pacote roubado…\p"
	.string "Bem, claro que é importante, mas não\n"
	.string "é algo que qualquer um possa usar.\p"
	.string "Na minha opinião, aquele ladrão não\n"
	.string "devia ser muito esperto.$"

RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered:
	.string "Parece que recuperaram as\n"
	.string "Devon Goods roubadas.$"

RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter:
	.string "Desculpe, só pessoas autorizadas\n"
	.string "podem entrar aqui.$"

RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed:
	.string "É burrice demais.\n"
	.string "Como fomos roubados?$"

RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere:
	.string "Olá!\n"
	.string "Você é sempre bem-vindo aqui!$"

RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay:
	.string "Amostras de pedras e metal estão\n"
	.string "expostas na vitrine de vidro.\p"
	.string "Há um painel com um texto\n"
	.string "escrito nele…\p"
	.string "“A Devon Corporation começou como\n"
	.string "produtora de pedras de pedreiras.\p"
	.string "“A empresa também produzia ferro a\n"
	.string "partir de limalhas na areia.\p"
	.string "“Desse começo humilde como produtora\n"
	.string "de matérias-primas, a Devon cresceu.\p"
	.string "“Hoje a Devon fabrica uma grande\n"
	.string "variedade de produtos industriais.”$"

RustboroCity_DevonCorp_1F_Text_ProductDisplay:
	.string "Protótipos e produtos de teste enchem\n"
	.string "a vitrine de vidro.\p"
	.string "Há um painel com uma descrição…\p"
	.string "“Além de produtos industriais, a\n"
	.string "Devon agora vende utilidades e\l"
	.string "remédios para uma vida melhor.\p"
	.string "“Recentemente, a Devon passou a vender\n"
	.string "ferramentas para TREINADORES, como\l"
	.string "Poké Balls e sistemas PokéNav.”$"

