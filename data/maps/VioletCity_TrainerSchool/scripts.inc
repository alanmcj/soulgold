
VioletCity_TrainerSchool_MapScripts::
	.byte 0

VioletCity_TrainerSchool_EventScript_Earl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_EarlIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy1::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy2::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Girl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Twin::
	msgbox VioletCity_TrainerSchool_Text_Twin, MSGBOX_NPC
	end

VioletCity_TrainerSchool_EventScript_BlackBoard::
	lock
	msgbox VioletCity_TrainerSchool_Text_Blackboard, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Twin:
	.string "Não sou criança de GBA, mas adoro\n"
	.string "jogar os jogos Pokémon!\p"
	.string "Nos jogos antigos, era preciso\n"
	.string "batalhar com muitos Pokémon selvagens\l"
	.string "para ganhar Exp.\p"
	.string "Já nos jogos novos, o Exp Share\n"
	.string "faz os Pokémon subirem rápido demais.\p"
	.string "Neste jogo, o Exp Share é\n"
	.string "equilibrado para deixar seus Pokémon\l"
	.string "no nível certo. Ou um pouco acima,\l"
	.string "conforme as batalhas que você fizer.\p"
	.string "Se quiser a experiência clássica\n"
	.string "desative o Exp Share.\l"
	.string "Se quiser a experiência moderna,\l"
	.string "ative o Exp Share.\p"
	.string "Você escolhe como quer jogar!$"

VioletCity_TrainerSchool_Text_EarlIntro:
	.string "Earl, eu sou!\p"
	.string "Maravilhosos são os Pokémon, sim!\p"
	.string "Vou ensinar você a ser um\n"
	.string "treinador melhor!$"

VioletCity_TrainerSchool_Text_Teacher:
	.string "Alguns Pokémon começam fracos e\n"
	.string "precisam de muito mais Exp para\l"
	.string "ficar fortes do que os outros.\p"
	.string "Por exemplo, Larvitar é bem fraco\n"
	.string "mas acabará virando um\l"
	.string "poderoso Tyranitar, ao custo de\l"
	.string "muita Exp.\p"
	.string "Só os treinadores mais dedicados\n"
	.string "devem tentar treinar um desses\l"
	.string "Pokémon.$"

VioletCity_TrainerSchool_Text_TeachHowToWin:
	.string "Bom! Vou te ensinar!\p"
	.string "Na batalha, os Pokémon do topo\n"
	.string "da lista saem primeiro!\p"
	.string "Mude a ordem na lista, facilite\n"
	.string "as batalhas, talvez!\p"
	.string "Quer ouvir mais de mim?$"

VioletCity_TrainerSchool_Text_TeachMore:
	.string "Então, quer saber como criar\n"
	.string "Pokémon bem?$"

VioletCity_TrainerSchool_Text_TeachRaiseWell:
	.string "Certo! Vou te ensinar!\p"
	.string "Se um Pokémon entrar em batalha\n"
	.string "mesmo que por pouco, ele ganha\p"
	.string "alguns Pontos de Exp.\n"
	.string "Coloque Pokémon fracos no topo\p"
	.string "da lista e troque rápido na batalha!\n"
	.string "Assim, os Pokémon fracos\p"
	.string "ficam fortes!$"

VioletCity_TrainerSchool_Text_NoMoreToTeach:
	.string "Oh! Aluno inteligente você é!\n"
	.string "Nada mais tenho a ensinar!\p"
	.string "Se quiser mais, fale com os\n"
	.string "alunos!$"

VioletCity_TrainerSchool_Text_Youngster1:
	.string "Pokémon que se pensava evoluírem\n"
	.string "apenas por troca podem evoluir\p"
	.string "subindo de nível.\n"
	.string "Machoke e Graveler evoluem\p"
	.string "no nível 38, enquanto Kadabra e\n"
	.string "Haunter evoluem no nível 42.\p"
	.string "Alguns itens, como o Metal\n"
	.string "Coat, também já se viu que fazem\p"
	.string "certos Pokémon evoluírem\n"
	.string "quando o seguram e sobem de nível.$"

VioletCity_TrainerSchool_Text_GameboyKid1:
	.string "Os Pokémon notáveis disponíveis em\n"
	.string "uma área podem ser vistos no mapa!\p"
	.string "Mas confira as rotas\n"
	.string "de dia e de noite!$"

VioletCity_TrainerSchool_Text_GameboyKid2:
	.string "As Berries da região de Johto são\n"
	.string "boas para curar e fazer Balls.\p"
	.string "As Berries de Kanto servem para\n"
	.string "reduzir os atributos de um Pokémon.\p"
	.string "O Dojo de Kanto ajuda os Pokémon\n"
	.string "a aperfeiçoar atributos individuais.$"

VioletCity_TrainerSchool_Text_Youngster2:
	.string "Saiba que seus adversários agora\n"
	.string "usam times com melhor cobertura\l"
	.string "de tipos, então espere uma jornada\l"
	.string "bem mais desafiadora pela frente.$"

VioletCity_TrainerSchool_Text_Blackboard:
	.string "O quadro-negro descreve os\n"
	.string "golpes HM dos Pokémon.\p"
	.string "HMs, depois de liberados, não\n"
	.string "precisam ser ensinados para usar.$"

VioletCity_TrainerSchool_Text_Notebook:
	.string "É o caderno deste garoto…\p"
	.string "Capture Pokémon usando Poké Balls.\p"
	.string "Até seis podem estar na sua equipe.\p"
	.string "Continuar lendo?$"

VioletCity_TrainerSchool_Text_Notebook1:
	.string "Antes de jogar uma Poké Ball,\n"
	.string "enfraqueça o alvo primeiro.\p"
	.string "Um Pokémon envenenado ou queimado\n"
	.string "é mais fácil de capturar.\p"
	.string "Continuar lendo?$"

VioletCity_TrainerSchool_Text_Notebook2:
	.string "Alguns golpes podem causar confusão.\p"
	.string "A confusão pode fazer um Pokémon\n"
	.string "atacar a si mesmo.\p"
	.string "Sair da batalha remove qualquer\n"
	.string "confusão.\p"
	.string "Continuar lendo?$"

VioletCity_TrainerSchool_Text_Notebook3:
	.string "Quem captura e usa Pokémon\n"
	.string "em batalha é um treinador\n"
	.string "Pokémon.\p"
	.string "Espera-se que visitem\n"
	.string "os Ginásios Pokémon e vençam\n"
	.string "outros treinadores.\p"
	.string "A próxima página é… em branco!\p"
	.string "Garoto: E-hê-hê…\p"
	.string "Não escrevi mais nada…$"

VioletCity_TrainerSchool_Text_StickerMachine:
	.string "Esta supermáquina imprime dados\n"
	.string "em forma de adesivos!$"

VioletTrainerSchool_FalknerRematch::
	lock
	faceplayer
	msgbox VioletTrainerSchool_FalknerRematch_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, TRUE
	goto_if_eq VioletTrainerSchool_FalknerRematch_2
VioletTrainerSchool_FalknerRematch_1:
	release
	end

VioletTrainerSchool_FalknerRematch_2:
	trainerbattle_no_intro TRAINER_FALKNER_2, VioletTrainerSchool_FalknerRematch_Text_1
	msgbox VioletTrainerSchool_FalknerRematch_Text_2
	msgbox VioletTrainerSchool_FalknerRematch_Text_3
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_VIOLET_SCHOOL_FALKNER
	removeobject LOCALID_FALKNER_REMATCH
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	goto VioletTrainerSchool_FalknerRematch_1


VioletCity_TrainerSchool_Kid::
	msgbox VioletCity_TrainerSchool_Kid_Text_0, MSGBOX_NPC
	return


VioletCity_TrainerSchool_Boy1::
	msgbox VioletCity_TrainerSchool_Boy1_Text_0, MSGBOX_NPC
	return


VioletCity_TrainerSchool_Boy2::
	msgbox VioletCity_TrainerSchool_Boy2_Text_0, MSGBOX_NPC
	return


VioletCity_TrainerSchool_Twin::
	msgbox VioletCity_TrainerSchool_Twin_Text_0, MSGBOX_NPC
	return


VioletCity_TrainerSchool_Lass::
	msgbox VioletCity_TrainerSchool_Lass_Text_0, MSGBOX_NPC
	return


VioletTrainerSchool_FalknerRematch_Text_0:
	.string "Que bom te ver aqui, {PLAYER}.\p"
	.string "Ocasionalmente, ensino a futura\n"
	.string "geração de treinadores, para que eles\l"
	.string "também possam voar um dia.\p"
	.string "Eles vêm me pedindo para mostrar\n"
	.string "minhas técnicas de batalha,\l"
	.string "você quer ser meu adversário?\l"
	.string "Estava esperando uma chance de\l"
	.string "revidar nossa primeira batalha.$"

VioletTrainerSchool_FalknerRematch_Text_1:
	.string "Você voou acima de todos nós!$"

VioletTrainerSchool_FalknerRematch_Text_2:
	.string "Pelas reações de todos, diria que\n"
	.string "você conquistou a turma inteira\l"
	.string "com suas habilidades. Isso deve\l"
	.string "inspirá-los a se esforçar.$"

VioletTrainerSchool_FalknerRematch_Text_3:
	.string "Hora de voltar para o Ginásio.\n"
	.string "Espero que tenhamos a chance de\l"
	.string "outra batalha em breve.$"

VioletCity_TrainerSchool_Kid_Text_0:
	.string "Você pode simular troca para evoluir\n"
	.string "Pokémon com Linking Cord!$"

VioletCity_TrainerSchool_Boy1_Text_0:
	.string "Hã? O Pokémon que peguei está\n"
	.string "segurando algo!$"

VioletCity_TrainerSchool_Boy2_Text_0:
	.string "Troquei meu melhor Pokémon com o\n"
	.string "cara ao meu lado.$"

VioletCity_TrainerSchool_Twin_Text_0:
	.string "Os Pokémon têm as chamadas\n"
	.string "Habilidades!\p"
	.string "Parece que cada tipo de Pokémon tem\n"
	.string "Habilidades próprias.\p"
	.string "Dizem que essas Habilidades ajudam\n"
	.string "nas batalhas!$"

VioletCity_TrainerSchool_Lass_Text_0:
	.string "Estou anotando a aula do\n"
	.string "professor.\p"
	.string "Melhor copiar também o que está\n"
	.string "no quadro-negro.$"
