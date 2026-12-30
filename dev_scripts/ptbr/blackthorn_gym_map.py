# Tradução PT-BR de data/maps/BlackthornCity_Gym/scripts.inc (Ginásio de Blackthorn).
# Clair, Lance, Fran, Paul, Mike, Lola, Cody e Dragon's Den em inglês (nomes/glossário).
# Tipos (Dragon, Ice, Fairy) e golpes (Dragon Claw, Dragon-type moves) em inglês.
from reflow import reflow_map
K='BlackthornGym_Text_'
C='BlackthornCity_Gym_EventScript_Kingdra_Text_'
T={}
T[K+'ClairIntroText']=r"Eu sou a Clair.\p A melhor mestre de dragões do mundo.\p Consigo me sustentar até contra a\n Elite Four da Liga Pokémon.\p Ainda quer me enfrentar?\p…Tudo bem. Vamos lá!\p Como Líder de Ginásio, vou usar todo o\n meu poder contra qualquer oponente!$"
T[K+'ClairWinText']=r"Eu perdi?\p Não acredito. Deve haver algum\n engano…$"
T[K+'ClairText_GoToDragonsDen']=r"Não vou admitir isso.\p Posso ter perdido, mas você ainda não\n está pronta para a Liga Pokémon.\p Eu sei. Você deve enfrentar o desafio\n do usuário de dragões.\p Atrás deste Ginásio fica um lugar chamado\n Dragon's Den.\p Há um pequeno santuário no centro.\n Vá até lá.\p Se você provar que deixou para trás\n suas ideias preguiçosas, vou reconhecê-la\l como treinadora digna de um\l distintivo de Ginásio!$"
T[K+'ClairText_TooMuchToExpect']=r"Qual é o problema?\p É exigir demais de você?$"
T[K+'ClairText_YouKeptMeWaiting']=r"Você me fez esperar!\p Tome! Pegue isto!$"
T[K+'ClairText_DescribeTM']=r"Isto contém Dragon Claw.\p Você consegue descobrir o que ele faz.$"
T[K+'ClairText_League']=r"Qual é o problema?\p Você não está indo para a\n Liga Pokémon?\p Não sabe onde ela fica?\p Daqui, vá para New Bark Town.\p Depois, Surf para o leste. A rota\n até lá é muito difícil.\p Nem ouse perder na Liga Pokémon!\p Se perder, vou me sentir ainda pior\n por ter perdido para você!\p Dê tudo o que tem.$"
T[K+'ClairAfterLeague']=r"Conseguiu, hein?\p Agora você é a Campeã de Johto.$"
T[K+'ClairRematchText']=r"Conseguiu, hein?\p Agora você é a Campeã de Johto.\p Você provou sua força, mas consegue\n me enfrentar de novo?\p Como Mestre de Dragões, não vou\n me segurar.\p Não desta vez.\p Quer uma revanche comigo?$"
T[K+'ClairRematchDefeatText']=r"Eu perdi?\p De novo?\p Não acredito. Deve haver algum\n engano…$"
T[K+'CooltrainermCodySeenText']=r"Acabei de ganhar acesso para usar\n Pokémon do tipo Dragon!$"
T[K+'CooltrainermCodyBeatenText']=r"Droga! Se eu tivesse um Dragonite!$"
T[K+'CooltrainermCodyAfterBattleText']=r"Membros do nosso clã de usuários de dragões\n só podem usar Pokémon dragão quando\l nosso Mestre permitir.$"
T[K+'CooltrainerfFranSeenText']=r"Não posso deixar um treinador sem nome\n passar por mim!\p A Clair ficaria furiosa se eu deixasse!$"
T[K+'CooltrainerfFranBeatenText']=r"Ahn… Eu perdi…$"
T[K+'CooltrainerfFranAfterBattleText']=r"Ah, não… A Clair vai ficar brava…$"
T[K+'CooltrainermPaulSeenText']=r"Sua primeira batalha contra dragões?\p Vou mostrar o quão fortes eles são!$"
T[K+'CooltrainermPaulBeatenText']=r"Meu Pokémon dragão perdeu?$"
T[K+'CooltrainermPaulAfterBattleText']=r"O Lance disse que gostaria de\n ver você de novo?\p Nem pensar!$"
T[K+'CooltrainermMikeSeenText']=r"Chance de eu perder? Nem um\n por cento!$"
T[K+'CooltrainermMikeBeatenText']=r"Que estranho.$"
T[K+'CooltrainermMikeAfterBattleText']=r"Agora eu conheço minhas falhas.\p Obrigado por me mostrar!$"
T[K+'CooltrainerfLolaSeenText']=r"Dragões são Pokémon sagrados.\p Eles são cheios de energia vital.\p Se você não for séria, não vai\n conseguir vencê-los.$"
T[K+'CooltrainerfLolaBeatenText']=r"Muito bem!$"
T[K+'CooltrainerfLolaAfterBattleText']=r"Dragões são fracos contra golpes\n do tipo Dragon.$"
T[K+'GuideText']=r"Ei! Futura campeã!\p Foi uma longa jornada, mas estamos\n quase lá! Pode contar comigo!\p Enquanto a Clair admira o Mestre de\n Dragões, Lance, ela conseguiu criar a\l própria identidade com uma equipe de\l dragões do mar.\p Dragões deveriam ser fracos contra\n golpes do tipo Ice, mas você vai precisar\l de golpes do tipo Dragon ou Fairy\l próprios se quiser vencer.\p Você consegue!$"
T[K+'GuideWinText']=r"Você foi ótima ao vencer a Clair!\p Só falta o desafio da\n Liga Pokémon.\p Você está a caminho de se tornar a\n Campeã Pokémon!$"
T[K+'GymStatue']=r"Ginásio Pokémon de Blackthorn City$"
T[K+'GymStatueCertified']=r"Ginásio Pokémon de Blackthorn City\p Treinadores certificados pela Clair:\n {PLAYER}$"
T[C+'0']=r"Rei!!$"
T=reflow_map(T)
