SootopolisCity_Gym_B1F_MapScripts::
	.byte 0

SootopolisCity_Gym_B1F_EventScript_Andrea::
	trainerbattle_single TRAINER_NONE, SootopolisCity_Gym_B1F_Text_AndreaIntro, SootopolisCity_Gym_B1F_Text_AndreaDefeat
	msgbox SootopolisCity_Gym_B1F_Text_AndreaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Crissy::
	trainerbattle_single TRAINER_NONE, SootopolisCity_Gym_B1F_Text_CrissyIntro, SootopolisCity_Gym_B1F_Text_CrissyDefeat
	msgbox SootopolisCity_Gym_B1F_Text_CrissyPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Brianna::
	trainerbattle_single TRAINER_NONE, SootopolisCity_Gym_B1F_Text_BriannaIntro, SootopolisCity_Gym_B1F_Text_BriannaDefeat
	msgbox SootopolisCity_Gym_B1F_Text_BriannaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Connie::
	trainerbattle_single TRAINER_CONNIE, SootopolisCity_Gym_B1F_Text_ConnieIntro, SootopolisCity_Gym_B1F_Text_ConnieDefeat
	msgbox SootopolisCity_Gym_B1F_Text_ConniePostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET, SootopolisCity_Gym_B1F_Text_BridgetIntro, SootopolisCity_Gym_B1F_Text_BridgetDefeat
	msgbox SootopolisCity_Gym_B1F_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Olivia::
	trainerbattle_single TRAINER_OLIVIA, SootopolisCity_Gym_B1F_Text_OliviaIntro, SootopolisCity_Gym_B1F_Text_OliviaDefeat
	msgbox SootopolisCity_Gym_B1F_Text_OliviaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Tiffany::
	trainerbattle_single TRAINER_TIFFANY, SootopolisCity_Gym_B1F_Text_TiffanyIntro, SootopolisCity_Gym_B1F_Text_TiffanyDefeat
	msgbox SootopolisCity_Gym_B1F_Text_TiffanyPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Bethany::
	trainerbattle_single TRAINER_BETHANY, SootopolisCity_Gym_B1F_Text_BethanyIntro, SootopolisCity_Gym_B1F_Text_BethanyDefeat
	msgbox SootopolisCity_Gym_B1F_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Annika::
	trainerbattle_single TRAINER_NONE, SootopolisCity_Gym_B1F_Text_AnnikaIntro, SootopolisCity_Gym_B1F_Text_AnnikaDefeat
	msgbox SootopolisCity_Gym_B1F_Text_AnnikaPostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_EventScript_Daphne::
	trainerbattle_single TRAINER_NONE, SootopolisCity_Gym_B1F_Text_DaphneIntro, SootopolisCity_Gym_B1F_Text_DaphneDefeat
	msgbox SootopolisCity_Gym_B1F_Text_DaphnePostBattle, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_B1F_Text_AndreaIntro:
	.string "Vou lhe mostrar as técnicas sublimes\n"
	.string "que aprendi com o nosso LÍDER Juan!$"

SootopolisCity_Gym_B1F_Text_AndreaDefeat:
	.string "Por favor, perdoe-me, Juan…$"

SootopolisCity_Gym_B1F_Text_AndreaPostBattle:
	.string "Veja o que acontece se quebrar\n"
	.string "todas as peças do piso.$"

SootopolisCity_Gym_B1F_Text_CrissyIntro:
	.string "Você veio até aqui, mas não vai\n"
	.string "chegar a Juan.\p"
	.string "Não se perder de mim, não vai!$"

SootopolisCity_Gym_B1F_Text_CrissyDefeat:
	.string "Você é forte!\n"
	.string "Me enganou com seu ar faceiro!$"

SootopolisCity_Gym_B1F_Text_CrissyPostBattle:
	.string "Talvez seja bom o bastante para\n"
	.string "não ser derrotado por Juan agora.$"

SootopolisCity_Gym_B1F_Text_DaphneIntro:
	.string "A visão de Juan conduzindo\n"
	.string "uma partida…\p"
	.string "A beleza disso me obrigou a\n"
	.string "me tornar uma TREINADORA.$"

SootopolisCity_Gym_B1F_Text_DaphneDefeat:
	.string "Você batalhou com mais beleza do\n"
	.string "que eu consegui…$"

SootopolisCity_Gym_B1F_Text_DaphnePostBattle:
	.string "A graça que você traz à batalha é\n"
	.string "fabulosa.\p"
	.string "Ah… Sou tão afortunada por ter\n"
	.string "encontrado Pokémon.$"

SootopolisCity_Gym_B1F_Text_ConnieIntro:
	.string "Devo lhe ensinar o quanto batalhas\n"
	.string "podem ser duras.$"

SootopolisCity_Gym_B1F_Text_ConnieDefeat:
	.string "Ah.\n"
	.string "Você é forte.$"

SootopolisCity_Gym_B1F_Text_ConniePostBattle:
	.string "Lhe conto algo bom.\p"
	.string "Se quer chegar a Juan,\n"
	.string "precisa pisar em cada peça do piso.$"

SootopolisCity_Gym_B1F_Text_BridgetIntro:
	.string "O Ginásio Pokémon de nível mais alto\n"
	.string "da região de Hoenn…\p"
	.string "É o Ginásio de Sootopolis.$"

SootopolisCity_Gym_B1F_Text_BridgetDefeat:
	.string "Que nível alto você tem!$"

SootopolisCity_Gym_B1F_Text_BridgetPostBattle:
	.string "Em vez de se satisfazer por estar\n"
	.string "num Ginásio forte,imagino que treinar\l"
	.string "em outros lugares o deixará forte.\l"
	.string "Mas, acima de tudo, é mais divertido.$"

SootopolisCity_Gym_B1F_Text_OliviaIntro:
	.string "Treino meus Pokémon junto com\n"
	.string "Juan.\p"
	.string "Não ache que sou branquinha.$"

SootopolisCity_Gym_B1F_Text_OliviaDefeat:
	.string "Fui derrotada…$"

SootopolisCity_Gym_B1F_Text_OliviaPostBattle:
	.string "Acho que você tem potencial.\n"
	.string "Por que não fica e treina com a gente?$"

SootopolisCity_Gym_B1F_Text_TiffanyIntro:
	.string "Um deslize gracioso no gelo sem\n"
	.string "cruzar nenhuma linha…\p"
	.string "Um TREINADOR que realiza tal\n"
	.string "exibição seria elegantemente belo!$"

SootopolisCity_Gym_B1F_Text_TiffanyDefeat:
	.string "Bem, permita-me?!$"

SootopolisCity_Gym_B1F_Text_TiffanyPostBattle:
	.string "Isto é muito óbvio, mas a força\n"
	.string "como TREINADOR não tem relação\l"
	.string "com a idade que você tem.$"

SootopolisCity_Gym_B1F_Text_BethanyIntro:
	.string "Quando estou com meus Pokémon, o\n"
	.string "tempo passa antes de dizer “Ai!”$"

SootopolisCity_Gym_B1F_Text_BethanyDefeat:
	.string "Ai!$"

SootopolisCity_Gym_B1F_Text_BethanyPostBattle:
	.string "Queria poder me esquecer de causas\n"
	.string "perdidas antes de manage um “Ai!”$"

SootopolisCity_Gym_B1F_Text_AnnikaIntro:
	.string "Posso batalhar com Pokémon bem\n"
	.string "raros, se quiser.$"

SootopolisCity_Gym_B1F_Text_AnnikaDefeat:
	.string "Ah, ora! Já olhou bem os meus\n"
	.string "Pokémon?$"

SootopolisCity_Gym_B1F_Text_AnnikaPostBattle:
	.string "Vim a este Ginásio porque Juan\n"
	.string "me elogiou por meus amados Pokémon.\p"
	.string "Ah, se eu tivesse conhecido Juan\n"
	.string "anos atrás, quando era mais jovem…$"

SootopolisCity_Gym_B1F_Text_BriannaIntro:
	.string "Risinho…\n"
	.string "Sua fisionomia carrancuda é charmosa.$"

SootopolisCity_Gym_B1F_Text_BriannaDefeat:
	.string "Ai, céus.\n"
	.string "Fui muito branda com você.$"

SootopolisCity_Gym_B1F_Text_BriannaPostBattle:
	.string "Você não conseguiu pôr um dedo\n"
	.string "em Juan, tenho certeza. Risinho…$"

