# Tradução PT-BR de data/maps/TrainerHill_Entrance/scripts.inc (entrada da Colina dos Treinadores).
# Time Attack, Time Board e nomes de personagens ficam em inglês (glossário).
from reflow import reflow_map
E='TrainerHill_Entrance_Text_'
R='TrainerHill_Roof_Text_'
V='TrainerHill_Elevator_Text_'
T={}
T[E+'StillGettingReady']=r"Esta é a Colina dos Treinadores, onde\n você pode aproveitar batalhas em dupla\l com muitos treinadores.\p Infelizmente, ainda estamos\n preparando tudo. Volte depois!$"
T[E+'WelcomeToTrainerHill']=r"Bem-vindo!\p Esta é a Colina dos Treinadores, onde\n você pode aproveitar batalhas em dupla\l com muitos treinadores!$"
T[E+'SaveGameBeforeEnter']=r"É a sua primeira visita aqui?\p Antes de entrar, por favor, salve\n seu jogo.$"
T[E+'TrainersUpToFloorX']=r"Vejamos…\n Os treinadores daqui agora são…\p Até o andar número {STR_VAR_1}.$"
T[E+'TrainersInEveryRoom']=r"Vejamos…\n Os treinadores daqui agora são…\p Parece haver treinadores reunidos\n em todas as salas.$"
T[E+'LikeToChallengeTrainers']=r"Quer desafiar os treinadores\n que estão esperando?$"
T[E+'TimeProgessGetSetGo']=r"Vou cronometrar seu progresso.\n Boa sorte!\p Preparar…\p Atenção…\p Já!$"
T[E+'PleaseVisitUsAgain']=r"Volte nos visitar de novo!$"
T[E+'TooBadTremendousEffort']=r"Que pena.\p Acho que você se esforçou muito\n nas batalhas.\p Volte e tente de novo!$"
T[E+'HopeYouGiveItYourBest']=r"Espero que dê o seu melhor.$"
T[E+'MovedReceptionHereForSwitch']=r"Quando os treinadores trocam de lugar,\n o movimento pode ficar caótico.\p Para evitar a debandada, mudamos\n o balcão de recepção para cá.\p Peço desculpas pelo transtorno.$"
T[E+'ThankYouForPlaying']=r"Obrigado por jogar!$"
T[E+'ExplainTrainerHill']=r"Aqui na Colina dos Treinadores realizamos\n um evento chamado Time Attack.\p É uma corrida que mede quanto tempo\n você leva para chegar até nosso dono no\l telhado, saindo deste balcão.\p Os melhores tempos são exibidos no\n Time Board. Tente competir com\l seus amigos.\p Nas batalhas de treinador pelo caminho,\n não são concedidos Pontos de Exp. nem\l dinheiro.$"
T[E+'NeedAtLeastTwoPokemon']=r"Oh, sinto muito, mas você parece ter\n só um Pokémon com você.\p Você precisa de pelo menos dois Pokémon\n para entrar neste evento.$"
T[R+'YouFinallyCameBravo']=r"Hm! Hm!\p Você finalmente veio!\n Sim, você chegou!\p Espere! Não diga nada!\n Eu sei por que você veio até aqui\l sozinho!\p Você queria me ver, o dono da\n Colina dos Treinadores, porque…\p Quer formar uma dupla comigo!\n Uhuu!\p…Ah?\n Não é isso?\p Enfim, eu vi você subindo.\n Batalhas maravilhosas! Bravo, de fato!$"
T[R+'HaveTheMostMarvelousGift']=r"Para alguém maravilhoso como você,\n tenho o presente mais maravilhoso!$"
T[R+'FullUpBeBackLaterForThis']=r"Oh, não, estou cheio de coisas!\n Você volta depois para pegar isto!$"
T[R+'GotHereMarvelouslyQuickly']=r"Opa, espere aí! Você por acaso chegou\n aqui maravilhosamente rápido?\p Que esplêndido! Você não precisava\n ter se apressado tanto para me ver!\p Isso é tão encantador. Vou mandar\n atualizar o Time Board na recepção!$"
T[R+'YouWerentVeryQuick']=r"Mas, oh…\n Você não foi muito rápido para chegar.$"
T[R+'ArriveZippierNextTime']=r"Talvez me agradasse mais se você\n chegasse mais rápido da próxima vez.\p Aí eu ficaria feliz em\n formar uma dupla com você!\p Até nos vermos de novo, amigo!$"
T[R+'BuiltTrainerHillToFindPartner']=r"Eu construí a Colina dos Treinadores por\n um único motivo!\p Encontrar o parceiro mais adequado\n para formar uma dupla comigo!$"
T[E+'ChallengeTime']=r"{STR_VAR_1} min. {STR_VAR_2}.{STR_VAR_3} seg.$"
T[E+'WhatSortOfTrainersAreAhead']=r"Quem sabe que tipos de treinadores\n e combinações de Pokémon estão à frente?\p Só sei que vou derrubar\n quem ficar no meu caminho!$"
T[E+'CantWaitToTestTheWaters']=r"Ouvi dizer que treinadores fortes vêm\n para a Colina de todo lugar.\p Mal posso esperar para testar as águas!\p Vou derrubar quem ficar\n no meu caminho!$"
T[E+'FriendsTryingToReachTimeBoardTop']=r"Está vendo o Time Board ali?\p Meus amigos e eu estamos tentando ver\n quem chega ao topo no menor tempo.$"
T[E+'DoYouKnowWhenTheyOpen']=r"Você sabe quando eles vão abrir\n este lugar?\p Estou esperando aqui para ser\n o primeiro desafiante de todos!$"
T[V+'ReturnToReception']=r"Gostaria de voltar ao\n balcão de recepção?$"
T=reflow_map(T)
