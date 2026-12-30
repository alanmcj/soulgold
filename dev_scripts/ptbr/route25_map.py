# Tradução PT-BR de data/maps/Route25/scripts.inc (Rota 25).
# Nomes de personagens, lugares (Fighting Dojo, Burned Tower, Cerulean) e Suicune em inglês.
# Numeração dos treinadores: "Número N" (o caractere º não existe no charmap).
from reflow import reflow_map
R='Route25_Text_'
T={}
T[R+'Misty']=r"Misty: Adoro o pôr do sol aqui!\n Ele me dá coragem para seguir em frente,\l sabe?\p Isso mesmo!\p Se estiver pronto para um\n verdadeiro mergulho, me encontre no\l Fighting Dojo!$"
T[R+'Eusine1']=r"Eusine: Puf, puf...\n Eu não sou... páreo para você.\p...Como eu previ.\n ..........................\l ... Vá em frente.\p Desde que conheci você na Burned Tower\n em Ecruteak, eu meio que sabia que a\l Suicune escolheria você.$"
T[R+'Eusine2']=r"Olhe só!\p A Suicune está esperando por você!\n Ela espera uma batalha com um treinador\l digno, a quem possa confiar\l a si mesma.$"
T[R+'Eusine3']=r"{PLAYER}...\n Vocês dois são realmente incríveis...\p Nunca vi uma batalha tão\n intensa!\l Não me arrependo de nada...\p Adeus, Suicune!\n Adeus... {PLAYER}!$"
T[R+'MistyDate']=r"Misty: Ah! Por que você teve que aparecer\n e nos atrapalhar agora?\p Sabe como chamam pessoas\n como você?\p Pestes! Ouviu bem, peste!\p …\p …Oh? Esses distintivos que você tem…\n São distintivos de Ginásio de Johto?\p Se você tem oito, deve ser\n bom.\p Tá bom, então. Venha ao Ginásio\n de Cerulean.\p Vou ficar feliz em enfrentar você.\p Eu sou a Misty, a Líder de Ginásio\n de Cerulean.$"
T[R+'SchoolboyDudleySeen']=r"Vença os seis treinadores\n para ganhar um prêmio fabuloso!\p Acha que tem o que é preciso?$"
T[R+'SchoolboyDudleyBeaten']=r"Uhuu! Muito bom.$"
T[R+'SchoolboyDudleyAfter']=r"Eu fiz o meu melhor.\n Não me arrependo de nada.$"
T[R+'LassEllenSeen']=r"Sou a segunda.\n Agora é sério!$"
T[R+'LassEllenBeaten']=r"Como eu pude perder?$"
T[R+'LassEllenAfter']=r"Eu fiz o meu melhor.\n Não me arrependo de nada.$"
T[R+'SchoolboyJoeSeen']=r"Aqui vem o Número 3!\n Não vou ser fácil.$"
T[R+'SchoolboyJoeBeaten']=r"Ai! Fui esmagado!$"
T[R+'SchoolboyJoeAfter']=r"Eu fiz o meu melhor.\n Não me arrependo de nada.$"
T[R+'LassLauraSeen']=r"Sou o Número 4!\n Já está cansado?$"
T[R+'LassLauraBeaten']=r"Eu também perdi…$"
T[R+'LassLauraAfter']=r"Eu fiz o meu melhor.\n Não me arrependo de nada.$"
T[R+'CamperLloydSeen']=r"Certo! Sou o Número 5.\n Vou esmagar você!$"
T[R+'CamperLloydBeaten']=r"Uau! Demais.$"
T[R+'CamperLloydAfter']=r"Eu fiz o meu melhor.\n Não me arrependo de nada.$"
T[R+'LassShannonSeen']=r"Estou no fim da fila, mas digo\n a você que sou forte!$"
T[R+'LassShannonBeaten']=r"Você está brincando.$"
T[R+'LassShannonAfter']=r"Eu fiz o meu melhor.\n Não me arrependo de nada.$"
T[R+'SupernerdPatSeen']=r"Mufufufu…\p Não tenho nada a ver com os\n treinadores do pacote de seis.\p Esperei aqui para vencer você quando\n estivesse exausto de tanto batalhar.$"
T[R+'SupernerdPatBeaten']=r"Você não está nem um pouco cansado?$"
T[R+'SupernerdPatAfter']=r"Sinto muito… Não vou mais\n trapacear…$"
T[R+'CooltrainerKevinNugget']=r"Você enfrentou mais uma batalha do que\n esperava, mas venceu mesmo assim.\p Como prometido, você ganha um prêmio.$"
T[R+'CooltrainerKevinSeen']=r"Mas depois de ver como você batalha,\n quero ver como eu me saio.\p Que tal? Deixe-me enfrentar você.$"
T[R+'CooltrainerKevinBeaten']=r"Nunca tive uma batalha tão\n boa!$"
T[R+'CooltrainerKevinAfter']=r"Foi uma ótima batalha!\p Você e seus Pokémon são\n realmente excepcionais!$"
T[R+'BillsHouseSign']=r"Casa à Beira-Mar\n Casa do Bill$"
T=reflow_map(T)
