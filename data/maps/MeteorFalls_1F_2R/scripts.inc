MeteorFalls_1F_2R_MapScripts::
	.byte 0

MeteorFalls_1F_2R_EventScript_Nicolas::
	trainerbattle_single TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasIntro, MeteorFalls_1F_2R_Text_NicolasDefeat, MeteorFalls_1F_2R_EventScript_RegisterNicolas
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchNicolas
	msgbox MeteorFalls_1F_2R_Text_NicolasPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterNicolas::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MeteorFalls_1F_2R_Text_NicolasRegister, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RematchNicolas::
	trainerbattle_rematch TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasRematchIntro, MeteorFalls_1F_2R_Text_NicolasRematchDefeat
	msgbox MeteorFalls_1F_2R_Text_NicolasPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_John::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnIntro, MeteorFalls_1F_2R_Text_JohnDefeat, MeteorFalls_1F_2R_Text_JohnNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJohn
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJohn
	msgbox MeteorFalls_1F_2R_Text_JohnPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJohn::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJohn::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnRematchIntro, MeteorFalls_1F_2R_Text_JohnRematchDefeat, MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JohnPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_Jay::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_Text_JayNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJay
	msgbox MeteorFalls_1F_2R_Text_JayPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJay::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT  @ John speaks for both during register
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJay::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayRematchIntro, MeteorFalls_1F_2R_Text_JayRematchDefeat, MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JayPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_Text_NicolasIntro:
	.string "É aqui que nós, usuários de Dragão,\n"
	.string "treinamos.\p"
	.string "O campeão até visita este lugar.\n"
	.string "Agora vê como aqui é especial?$"

MeteorFalls_1F_2R_Text_NicolasDefeat:
	.string "Urgh!\n"
	.string "Não esperava que você fosse tão forte!$"

MeteorFalls_1F_2R_Text_NicolasPostBattle:
	.string "O caminho à frente segue longo e duro.\p"
	.string "Quando meus Pokémon e eu seremos\n"
	.string "os melhores?$"

MeteorFalls_1F_2R_Text_NicolasRegister:
	.string "Quero saber mais sobre o seu poder.\n"
	.string "Registrarei você no meu POKéNAV.$"

MeteorFalls_1F_2R_Text_NicolasRematchIntro:
	.string "Desde que nos vimos, treinamos duro\n"
	.string "com os olhos no primeiro lugar.\p"
	.string "Ajude-nos a ver o quanto ficamos\n"
	.string "mais fortes!$"

MeteorFalls_1F_2R_Text_NicolasRematchDefeat:
	.string "Urgh!\n"
	.string "Não esperava que você fosse tão forte!$"

MeteorFalls_1F_2R_Text_NicolasPostRematch:
	.string "Você obviamente continuou treinando\n"
	.string "seus Pokémon.\p"
	.string "Enquanto você continuar forte, eu\n"
	.string "também poderei ficar mais forte!$"

MeteorFalls_1F_2R_Text_JohnIntro:
	.string "John: Sempre batalhamos com Pokémon\n"
	.string "juntos, como uma dupla.\l"
	.string "Temos confiança em nós mesmos.$"

MeteorFalls_1F_2R_Text_JohnDefeat:
	.string "John: Ah, nossa.\n"
	.string "Perdemos, querida esposa.$"

MeteorFalls_1F_2R_Text_JohnPostBattle:
	.string "John: Somos casados há\n"
	.string "cinquenta anos.\p"
	.string "Pensando bem, ainda não venci minha\n"
	.string "querida esposa numa batalha.$"

MeteorFalls_1F_2R_Text_JohnNotEnoughMons:
	.string "John: Ora, ora, que TREINADOR jovem!\p"
	.string "Você batalhará conosco? Se sim, terá\n"
	.string "que voltar com mais Pokémon.$"

MeteorFalls_1F_2R_Text_JohnRegister:
	.string "John: Jovem TREINADOR, se surgir a\n"
	.string "chance, batalhará conosco de novo?$"

MeteorFalls_1F_2R_Text_JayIntro:
	.string "Jay: Somos casados há\n"
	.string "cinquenta anos.\p"
	.string "O laço que compartilhamos como casal\n"
	.string "nunca poderia ser quebrado.$"

MeteorFalls_1F_2R_Text_JayDefeat:
	.string "Jay: Ah, querido.\n"
	.string "Perdemos, meu querido marido.$"

MeteorFalls_1F_2R_Text_JayPostBattle:
	.string "Jay: Cinquenta anos de casamento…\p"
	.string "Se alguma vez discutimos, sempre\n"
	.string "resolvemos com uma batalha Pokémon…$"

MeteorFalls_1F_2R_Text_JayNotEnoughMons:
	.string "Jay: Ora, ora, você não é um jovem\n"
	.string "TREINADOR?\p"
	.string "Se quiser batalhar conosco, terá\n"
	.string "que voltar com mais Pokémon.$"

MeteorFalls_1F_2R_Text_JohnRematchIntro:
	.string "John: Sempre batalhamos com Pokémon\n"
	.string "juntos, como uma dupla.\l"
	.string "Temos confiança em nós mesmos.$"

MeteorFalls_1F_2R_Text_JohnRematchDefeat:
	.string "John: Ah, nossa.\n"
	.string "Perdemos, querida esposa.$"

MeteorFalls_1F_2R_Text_JohnPostRematch:
	.string "John: Casados há cinquenta anos…\p"
	.string "Pensando bem, minha esposa e eu\n"
	.string "batalhamos dia após dia…$"

MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons:
	.string "John: Ora, ora, que TREINADOR jovem!\p"
	.string "Você batalhará conosco? Se sim, terá\n"
	.string "que voltar com mais Pokémon.$"

MeteorFalls_1F_2R_Text_JayRematchIntro:
	.string "Jay: Somos casados há\n"
	.string "cinquenta anos.\p"
	.string "Apoiamos um ao outro durante todo esse\n"
	.string "tempo. Ficamos fortes.$"

MeteorFalls_1F_2R_Text_JayRematchDefeat:
	.string "Jay: Ah, querido.\n"
	.string "Perdemos, meu querido marido.$"

MeteorFalls_1F_2R_Text_JayPostRematch:
	.string "Jay: Cinquenta anos de casamento…\n"
	.string "Muitas coisas aconteceram.\p"
	.string "Espero que continuemos criando\n"
	.string "memórias felizes juntos.$"

MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons:
	.string "Jay: Ora, ora, você não é um jovem\n"
	.string "TREINADOR?\p"
	.string "Se quiser batalhar conosco, terá\n"
	.string "que voltar com mais Pokémon.$"

