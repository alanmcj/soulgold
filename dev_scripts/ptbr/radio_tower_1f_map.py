# Tradução PT-BR de data/maps/GoldenrodCity_RadioTower_1F/scripts.inc (Torre de Rádio 1F).
# Nomes de programas (Pokémon Talk, Senha da Buena), itens (Vs. Seeker, Apricorn, Pokégear)
# e Team Rocket em inglês (glossário). Bloco com códigos {PAUSE} não é reflowado (RAW).
from reflow import reflow_map
R1='RadioTower1F_Text_'
G1='GoldenrodCity_RadioTower_1F_Text_'
T={}
RAW={}
T[R1+'Whitney1']=r"Whitney: Oi!\p Meu nome é Whitney!\p Fiquei sabendo do Quiz da Rádio e\n do prêmio especial, então vim aqui\l para participar...\p Mas este Quiz é tão difícil!$"
T[R1+'Whitney2']=r"Whitney: Uau, você conseguiu!\p Achei que a resposta da terceira\n pergunta fosse certamente Apricorn!\l Opa!\p Hora de voltar ao Ginásio!$"
T[R1+'ReceptionistWelcome']=r"Bem-vindo!$"
T[R1+'ReceptionistNoTours']=r"Sinto muito, mas não estamos\n oferecendo visitas guiadas hoje.$"
T[R1+'ExchangeLegacyRadioForVsSeeker']=r"Oh! Você ainda tem um dos nossos\n antigos Rádios independentes.\p A recepção de rádio agora está embutida\n em todo Pokégear, então vamos trocá-lo\l por um Vs. Seeker.$"
T[R1+'ExchangeLegacyRadioForBigNugget']=r"Oh! Você ainda tem um dos nossos\n antigos Rádios independentes.\p Você já tem o substituto, então\n aceite uma Pepita Grande.$"
T[R1+'LegacyExchangeComplete']=r"Obrigado por devolver o modelo antigo.\n Aproveite nossas transmissões!$"
T[R1+'LegacyExchangeNoRoom']=r"Eu gostaria de trocar aquele Rádio antigo,\n mas a Bolsa de Itens está cheia.\p Libere espaço e fale comigo\n de novo.$"
T[R1+'RadioCardWomanOfferQuiz']=r"Temos uma campanha de quiz especial agora.\p Acerte cinco perguntas para\n ganhar um Vs. Seeker.\p Ele permite desafiar treinadores das rotas\n de novo depois de recarregado andando.\p Quer participar do quiz?$"
T[R1+'QuizQuestion1']=r"Pergunta 1:\p Existe algum Pokémon que aparece\n só de dia?$"
T[R1+'QuizQuestion2']=r"Correto!\n Pergunta 2:\p Esta afirmação está correta?\p Você não pode comprar Bagas numa Pokemart.$"
T[R1+'QuizQuestion3']=r"Acertou em cheio!\n Pergunta 3:\p Kurt, o criador das Poké Balls,\n usa apricorns como ingredientes?$"
T[R1+'QuizQuestion4']=r"Até agora, tudo certo!\n Pergunta 4:\p Falkner é o líder de Ginásio de Violet\n que usa Pokémon voadores?$"
T[R1+'QuizQuestion5']=r"Uau! Certo de novo!\n Aqui vai a última pergunta:\p Os caça-níqueis do Game Corner\n de Goldenrod têm Charmander nos rolos?$"
T[R1+'QuizWin']=r"Bingo! Você acertou!\n Parabéns!\p Aqui está seu prêmio, um Vs. Seeker!$"
T[R1+'TuneIn']=r"O Rádio já está embutido no seu\n Pokégear.\p A Senha da Buena vai ao ar todos\n os dias, das 18h à meia-noite!$"
T[R1+'QuizPrizeNoRoom']=r"Oh, sua Bolsa de Itens-Chave está cheia.\p Libere espaço, depois faça o quiz\n de novo para receber seu prêmio.$"
T[R1+'WrongAnswer']=r"Ah, querido.\n Sinto muito, mas você errou.\p Tente de novo!$"
T[R1+'DeclineQuiz']=r"Ah. Entendo. Fale comigo se\n mudar de ideia.$"
T[R1+'Lass']=r"O Ben é um DJ fabuloso.\p A voz doce dele me faz derreter!$"
T[R1+'Youngster']=r"Eu amo a Mary, do Pokémon Talk.\p Só conheço a voz dela, porém.$"
T[R1+'GruntM3Seen']=r"Finalmente tomamos a\n Torre de Rádio!\p Agora todo mundo vai sentir\n o verdadeiro terror da Team Rocket!\p Vamos mostrar o quanto somos assustadores!$"
T[R1+'GruntM3Beaten']=r"Forte demais! Me desculpe, chefe…$"
T[R1+'GruntM3After']=r"Você é forte demais.\p Nosso plano pode ser arruinado. Preciso\n avisar os outros…$"
T[R1+'Directory']=r"1F Recepção\n 2F Vendas\p 3F Pessoal\n 4F Produção\p 5F Sala do Diretor$"
T[G1+'LotteryCornerDrawTicket']=r"Este é o Canto da Loteria Pokémon.\p Se o número do Bilhete Loto\n coincidir com o número de ID de algum\l dos seus Pokémon, você ganha\l um presente fabuloso.\p Quer sortear um Bilhete Loto\n Pokémon?$"
T[G1+'ComeBackTomorrow']=r"Volte amanhã, por favor.$"
T[G1+'PleaseVisitAgain']=r"Volte sempre, por favor.$"
RAW[G1+'PleasePickTicket']=r"Escolha um Bilhete Loto.\n …{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}$"
T[G1+'TicketNumberIsXPleaseWait']=r"O número do Bilhete Loto é {STR_VAR_1}.\p Preciso verificar este número\n para ver se ele coincide com algum\l número de ID dos seus Pokémon. Aguarde.$"
T[G1+'TicketMatchesPartyMon']=r"Parabéns!\p O número de ID do seu {STR_VAR_1}\n da equipe coincide com o número\l do seu Bilhete Loto!$"
T[G1+'TicketMatchesPCMon']=r"Parabéns!\p O número de ID do seu {STR_VAR_1}\n guardado no PC coincide com o número\l do seu Bilhete Loto!$"
T[G1+'NoNumbersMatched']=r"Sinto muito.\n Nenhum dos números coincidiu.$"
T[G1+'TwoDigitsMatched']=r"Dois algarismos coincidiram, então você\n ganha o terceiro prêmio!\l Você ganhou {STR_VAR_1}!$"
T[G1+'ThreeDigitsMatched']=r"Três algarismos coincidiram, então você\n ganha o segundo prêmio!\l Você ganhou {STR_VAR_1}!$"
T[G1+'FourDigitsMatched']=r"Quatro algarismos coincidiram, então você\n ganha o primeiro prêmio!\l Você ganhou {STR_VAR_1}!$"
T[G1+'AllFiveDigitsMatched']=r"Ah, meu Deus, todos os cinco algarismos\n coincidiram!\p Você ganhou o prêmio máximo!\n Você ganhou {STR_VAR_1}!$"
T[G1+'NoRoomForThis']=r"Oh?\n Parece que você não tem espaço para isto.\p Libere espaço na sua Bolsa e\n me avise.$"
T[G1+'PrizeWeveBeenHolding']=r"{PLAYER}?\n Sim, eu estava esperando por você.\p Este é o prêmio que guardamos\n para você.$"
T[G1+'PleaseVisitAgain2']=r"Volte sempre, por favor.$"
T['RadioTowerReceiptionist_Text_0']=r"Espera, não! Socorro!\n Cadê a polícia?$"
T['RadioTowerReceiptionist_Text_1']=r"Sinto muito, mas não estamos\n oferecendo visitas guiadas hoje.$"
T=reflow_map(T)
T.update(RAW)
