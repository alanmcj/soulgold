# Tradução PT-BR de data/maps/TrainerHill_Courtyard/scripts.inc.
# Reaproveita os blocos da Torre de Batalha/Balcão de Trocas (saffron_dojo_map)
# trocando só o prefixo do rótulo, e acrescenta os blocos exclusivos da Colina.
import saffron_dojo_map as S

T={}
for k,v in S.T.items():
    if k.startswith('SaffronCity_FightingDojoVIP_Text_'):
        continue  # revanches dos líderes: não existem aqui
    k2=k.replace('BattleTower_Outside_ExchangeServiceCorner_','TrainerHill_Courtyard_ExchangeServiceCorner_')
    k2=k2.replace('BattleTower_Outside_Text_','TrainerHill_Courtyard_Text_')
    T[k2]=v

T['TrainerHill_Courtyard_Text_ZeraoraChallenge']=r"Zeraora parece estar desafiando\n você.\p Vai aceitar o desafio dele?$"
T['BattleTowerOutsideYoungsterText']=r"Uau, a Colina dos Treinadores\n é enorme!\p Deve haver muitos tipos de\n Pokémon lá dentro!$"
T['BattleTowerOutsideBeautyText']=r"Nas Tendas de Batalha, você só pode\n usar três Pokémon.\p É tão difícil decidir quais\n três vão para a batalha…$"
T['BattleTowerOutsideSailorText']=r"Hehehe, fugi do trabalho.\p Não posso sair até vencer!\p Tenho que ganhar tudo. Tem que ser!$"
T['BattleTowerOutsideSignText']=r"{UP_ARROW} Entrada da Colina\n dos Treinadores\p “Subam as alturas, treinadores\n de sangue quente!”\p {RIGHT_ARROW} Tendas de Batalha.$"
T['BattleTower_Battle_Tent_Text_Factory']=r"Tenda de Batalha: Fábrica\n “Encontre! O Pokémon definitivo!”$"
T['BattleTower_Battle_Tent_Text_Palace']=r"Tenda de Batalha: Palácio\n “Deleite-se com as batalhas!”$"
T['BattleTower_Battle_Tent_Text_Arena']=r"Tenda de Batalha: Arena\n “Que as melhores equipes se reúnam!”$"
T['BattleTowerOutsideText_Closed']=r"A Colina dos Treinadores está\n fechada para reparos no momento.$"
