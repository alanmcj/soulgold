BattleFrontier_Lounge2_MapScripts::
	.byte 0

@ This NPC gives hints about a random facility or battle mode.
@ For battle modes he gives generic advice
@ For facilities, depending on how far the player has progressed he will say either
@    The name of the Frontier Brain there
@    The type and description of the 3 pokemon they use in their silver battle
@    The type and description of the 3 pokemon they use in their gold battle
BattleFrontier_Lounge2_EventScript_FrontierManiac::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_MANIAC, BattleFrontier_Lounge2_EventScript_AlreadyMetManiac
	setflag FLAG_MET_BATTLE_FRONTIER_MANIAC
	msgbox BattleFrontier_Lounge2_Text_FrontierManiacIntro, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_AlreadyMetManiac::
	msgbox BattleFrontier_Lounge2_Text_SwingByForTheLatestWord, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_GiveAdvice::
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_SINGLES, BattleFrontier_Lounge2_EventScript_BufferSingle
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_DOUBLES, BattleFrontier_Lounge2_EventScript_BufferDouble
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_MULTIS, BattleFrontier_Lounge2_EventScript_BufferMulti
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BufferMultiLink
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_BufferBattleDome
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_FACTORY, BattleFrontier_Lounge2_EventScript_BufferBattleFactory
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PALACE, BattleFrontier_Lounge2_EventScript_BufferBattlePalace
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_ARENA, BattleFrontier_Lounge2_EventScript_BufferBattleArena
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PIKE, BattleFrontier_Lounge2_EventScript_BufferBattlePike
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PYRAMID, BattleFrontier_Lounge2_EventScript_BufferBattlePyramid
@ <= FRONTIER_MANIAC_TOWER_LINK is any Battle Tower mode
	call_if_le VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BattleTowerNews
@ >= FRONTIER_MANIAC_DOME is any facility other than Battle Tower
	call_if_ge VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_FacilityNews
	special ShowFrontierManiacMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge2_EventScript_BattleTowerNews::
	msgbox BattleFrontier_Lounge2_Text_BattleTowerIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_FacilityNews::
	msgbox BattleFrontier_Lounge2_Text_FacilityIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_BufferSingle::
	bufferstdstring STR_VAR_1, STDSTRING_SINGLE
	return

BattleFrontier_Lounge2_EventScript_BufferDouble::
	bufferstdstring STR_VAR_1, STDSTRING_DOUBLE
	return

BattleFrontier_Lounge2_EventScript_BufferMulti::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI
	return

BattleFrontier_Lounge2_EventScript_BufferMultiLink::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI_LINK
	return

BattleFrontier_Lounge2_EventScript_BufferBattleDome::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_DOME
	return

BattleFrontier_Lounge2_EventScript_BufferBattleFactory::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_FACTORY
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePalace::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PALACE
	return

BattleFrontier_Lounge2_EventScript_BufferBattleArena::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_ARENA
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePike::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PIKE
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePyramid::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PYRAMID
	return

BattleFrontier_Lounge2_EventScript_Maniac1::
	lock
	msgbox BattleFrontier_Lounge2_Text_NewsGatheringPower, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowersOfObservation, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac3::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_TriathleteF::
	msgbox BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe, MSGBOX_NPC
	end

BattleFrontier_Lounge2_Text_FrontierManiacIntro::
	.string "E aí! Quando se trata de notícias da\n"
	.string "Fronteira de Batalha, sou o no 1.\p"
	.string "Pode me considerar\n"
	.string "o Maníaco da Fronteira.\p"
	.string "Só confirmando, você é TREINADOR,\n"
	.string "não é?\p"
	.string "Compartilho com prazer as notícias\n"
	.string "que colhi da Fronteira de Batalha.$"

BattleFrontier_Lounge2_Text_SwingByForTheLatestWord::
	.string "E aí! Você veio me sondar sobre\n"
	.string "as novidades? Ah, está bem!$"

@ Unused
BattleFrontier_Lounge2_Text_MyInformationsBeenUsefulRight::
	.string "E aí? E aí? E aí?\p"
	.string "Tenho certeza que minhas informações\n"
	.string "foram bem úteis para você, né?$"

BattleFrontier_Lounge2_Text_FacilityIsHottest::
	.string "Vamos ver…\p"
	.string "Parece que o {STR_VAR_1}\n"
	.string "é o lugar mais quente agora.$"

BattleFrontier_Lounge2_Text_BattleTowerIsHottest::
	.string "Vamos ver…\p"
	.string "Parece que a Torre de Batalha\n"
	.string "{STR_VAR_1} é a mais quente.$"

BattleFrontier_Lounge2_Text_SalonMaidenIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Uma das TREINADORAS de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É uma TREINADORA misteriosa\n"
	.string "Dona do Salão, que comanda o lugar.$"

BattleFrontier_Lounge2_Text_SalonMaidenSilverMons::
	.string "Já battleou a Dona do Salão?\p"
	.string "Quando ela analisa o oponente,\n"
	.string "diz-se que usa estes Pokémon:\p"
	.string "Um Pokémon Psi do tipo Psíquico,\n"
	.string "um Pokémon Vulcão do tipo Fogo,\l"
	.string "e um Pokémon Dormidor do tipo Normal.$"

BattleFrontier_Lounge2_Text_SalonMaidenGoldMons::
	.string "Já battleou a Dona do Salão\n"
	.string "quando ela está séria?\p"
	.string "Quando batalha a todo vapor,\n"
	.string "diz-se que usa estes Pokémon:\p"
	.string "Um Pokémon Éon Dragão & Psíquico,\n"
	.string "um Pokémon Trovão do tipo Elétrico,\l"
	.string "e um Pokémon Dormidor do tipo Normal.$"

BattleFrontier_Lounge2_Text_DomeAceIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Um dos TREINADORES de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É um TREINADOR extravagante\n"
	.string "o As do Domo, que comanda o lugar.$"

BattleFrontier_Lounge2_Text_DomeAceSilverMons::
	.string "Já battleou o As do Domo?\p"
	.string "Quando ele trata o oponente\n"
	.string "com leveza, usa estes três Pokémon:\p"
	.string "Um Pokémon Dragão Dragão & Voador,\n"
	.string "um Pokémon Pântano Água & Terra,\l"
	.string "e um Pokémon Chama Fogo & Voador.$"

BattleFrontier_Lounge2_Text_DomeAceGoldMons::
	.string "Já battleou o As do Domo\n"
	.string "quando ele está serio?\p"
	.string "Quando demonstra sua estratégia,\n"
	.string "ele usa estes três Pokémon:\p"
	.string "Um Pokémon Éon Dragão & Voador,\n"
	.string "um Pokémon Pântano Água & Terra,\l"
	.string "e um Pokémon Perna de Ferro\l"
	.string "Aço & Psíquico.$"

BattleFrontier_Lounge2_Text_FactoryHeadIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Um dos TREINADORES de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É um TREINADOR estranho\n"
	.string "o Chefe da Fábrica comanda o local.$"

BattleFrontier_Lounge2_Text_FactoryHeadSilverMons::
	.string "Já battleou o Chefe da Fábrica\n"
	.string "antes?\p"
	.string "Deixe-me pensar… Quando batalha,\n"
	.string "apenas pega três Pokémon de aluguel.\p"
	.string "Ele batalha em condições quase\n"
	.string "idênticas às suas.$"

BattleFrontier_Lounge2_Text_FactoryHeadGoldMons::
	.string "Já battleou o Chefe da Fábrica\n"
	.string "quando ele está serio?\p"
	.string "Quando ele batalha a serio,\n"
	.string "ainda pega três Pokémon de aluguel.\p"
	.string "Ele batalha em condições virtualmente\n"
	.string "idênticas às suas.$"

BattleFrontier_Lounge2_Text_PikeQueenIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Uma das TREINADORAS de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É uma TREINADORA assustadora\n"
	.string "a Rainha do Pike comanda o local.$"

BattleFrontier_Lounge2_Text_PikeQueenSilverMons::
	.string "Já battleou a Rainha do Pike\n"
	.string "antes?\p"
	.string "Quando ela está bem-humorada, dizem\n"
	.string "que usa estes três Pokémon:\p"
	.string "Uma Cobra de Presa Venenosa,\n"
	.string "um Pokémon Boloro Inseto & Rocha,\l"
	.string "e um Pokémon Tenaz do tipo Água.$"

BattleFrontier_Lounge2_Text_PikeQueenGoldMons::
	.string "Já battleou a Rainha do Pike\n"
	.string "quando ela está serio?\p"
	.string "Quando ela fica irritada, dizem\n"
	.string "que usa estes três Pokémon:\p"
	.string "Uma Cobra de Presa Venenosa,\n"
	.string "uma Pokémon Ferro-Cobra Aço & Terra,\l"
	.string "e uma Pokémon Atroz\l"
	.string "Água & Voador.$"

BattleFrontier_Lounge2_Text_ArenaTycoonIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Uma das TREINADORAS de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É uma TREINADORA fofa\n"
	.string "Magnata da Arena comanda o local.$"

BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons::
	.string "Já battleou a Magnata da Arena\n"
	.string "antes?\p"
	.string "Quando avalia o inimigo,\n"
	.string "dizem que usa estes Pokémon:\p"
	.string "Um Pokémon Chifre Único Inseto & Luta,\n"
	.string "um Pokémon Lua do tipo Trevas,\l"
	.string "e um Pokémon Casca Inseto & Fantasma.$"

BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons::
	.string "Já battleou a Magnata da Arena\n"
	.string "quando ela está serio?\p"
	.string "Quando batalha de verdade,\n"
	.string "dizem que usa estes Pokémon:\p"
	.string "Um Pokémon Lua do tipo Trevas,\n"
	.string "um Pokémon Sombra Fantasma & Veneno\l"
	.string "e um Pokémon Cogumelo\l"
	.string "Grama & Luta.$"

BattleFrontier_Lounge2_Text_PalaceMavenIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Um dos TREINADORES de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É um TREINADOR sinistro\n"
	.string "o Matene do Palácio comanda o local.$"

BattleFrontier_Lounge2_Text_PalaceMavenSilverMons::
	.string "Já battleou o Matene do Palácio\n"
	.string "antes?\p"
	.string "Quando testa o espírito inimigo,\n"
	.string "dizem que usa estes Pokémon:\p"
	.string "Uma Pokémon Morcego Veneno & Voador,\n"
	.string "um Preguiçoso, do tipo Normal, e\l"
	.string "um Pokémon Transporte Água & Gelo.$"

BattleFrontier_Lounge2_Text_PalaceMavenGoldMons::
	.string "Já battleou o Matene do Palácio\n"
	.string "quando ele está serio?\p"
	.string "Quando ele joga todo o seu poder\n"
	.string "na batalha, usa estes Pokémon:\p"
	.string "Um Pokémon Lenda do tipo Fogo,\n"
	.string "um Pokémon Preguiçoso do tipo Normal,\l"
	.string "e um Pokémon Aurora do tipo Água.$"

BattleFrontier_Lounge2_Text_PyramidKingIsThere::
	.string "Aposto que não sabia disso!\p"
	.string "Um dos TREINADORES de topo que\n"
	.string "os chama Cérebros da Fronteira.\p"
	.string "É um TREINADOR fervoroso\n"
	.string "o Rei da Pirâmide comanda o local.$"

BattleFrontier_Lounge2_Text_PyramidKingSilverMons::
	.string "Já battleou o Rei da Pirâmide\n"
	.string "antes?\p"
	.string "Quando verifica o poder inimigo,\n"
	.string "diz-se que usa estes Pokémon:\p"
	.string "Um Pokémon Pico do tipo Rocha,\n"
	.string "um Pokémon Iceberg do tipo Gelo,\l"
	.string "e um Pokémon Ferro do tipo Aço.$"

BattleFrontier_Lounge2_Text_PyramidKingGoldMons::
	.string "Já battleou o Rei da Pirâmide\n"
	.string "quando ele está serio?\p"
	.string "Quando tomado de poder quente,\n"
	.string "diz-se que usa estes Pokémon:\p"
	.string "Um Congelamento Gelo & Voador, um\n"
	.string "Pokémon Elétrico Elétrico & Voador,\l"
	.string "e um Pokémon Chama\l"
	.string "Fogo & Voador.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice1::
	.string "Claro, há vários lugares onde\n"
	.string "você pode entrar em Batalhas Duplas.\p"
	.string "Mas as Salas de Batalha Dupla\n"
	.string "da Torre de Batalha são básicas!\p"
	.string "É lá que deve aprender como as\n"
	.string "Batalhas Duplas são jogadas aqui\l"
	.string "na Fronteira de Batalha.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice2::
	.string "Preste atenção nas batalhas aqui.\p"
	.string "Ouvi dizer que há TREINADORES com\n"
	.string "estratégias que desenvolveram só para\l"
	.string "Batalhas Duplas.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice3::
	.string "Quando estiver confiante e à vontade\n"
	.string "com as Batalhas Duplas aqui, deve\l"
	.string "pensar em desafiar outros lugares\l"
	.string "que oferecem Batalhas Duplas.$"

BattleFrontier_Lounge2_Text_MultiBattleAdvice::
	.string "Todo tipo de TREINADOR se reúne no\n"
	.string "Salão de Batalha.\p"
	.string "Pense bem—você pode encontrar seus\n"
	.string "amigos ou admiradores!\l"
	.string "Deve olhar com atenção!$"

BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice::
	.string "Se estiver com um amigo, vá para a\n"
	.string "Sala de Batalha Múltipla por Link.\p"
	.string "Se jogar com um amigo forte,\n"
	.string "espera encontrar inimigos duros!$"

BattleFrontier_Lounge2_Text_NewsGatheringPower::
	.string "Que poder de colher notícias!\n"
	.string "Meu mentor não tem igual!$"

BattleFrontier_Lounge2_Text_AmazingPowersOfObservation::
	.string "Que poderes de observação!\n"
	.string "Meu mentor não tem igual!$"

BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion::
	.string "Que poder de persuasão!\n"
	.string "Meu mentor não tem igual!$"

BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe::
	.string "…O que é este lugar?\n"
	.string "Está me assustando…$"

