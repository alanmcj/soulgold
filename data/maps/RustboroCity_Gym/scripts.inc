RustboroCity_Gym_MapScripts::
	.byte 0

RustboroCity_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxanneIntro, RustboroCity_Gym_Text_RoxanneDefeat, RustboroCity_Gym_EventScript_RoxanneDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Gym_EventScript_RoxanneRematch
	goto_if_unset FLAG_RECEIVED_TM_ROCK_TOMB, RustboroCity_Gym_EventScript_GiveRockTomb
	msgbox RustboroCity_Gym_Text_RoxannePostBattle, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneDefeated::
	message RustboroCity_Gym_Text_ReceivedStoneBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox RustboroCity_Gym_Text_StoneBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setvar VAR_GARBAGEVAR, 1
	addvar VAR_GARBAGEVAR, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	call_if_eq VAR_GARBAGEVAR, 6, Common_EventScript_ReadyPetalburgGymForBattle
	goto RustboroCity_Gym_EventScript_GiveRockTomb
	end

RustboroCity_Gym_EventScript_GiveRockTomb::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROCK_TOMB
	msgbox RustboroCity_Gym_Text_ExplainRockTomb, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneRematch::
	trainerbattle_rematch_double TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxannePreRematch, RustboroCity_Gym_Text_RoxanneRematchDefeat, RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons
	msgbox RustboroCity_Gym_Text_RoxannePostRematch, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Josh::
	trainerbattle_single TRAINER_JOSH, RustboroCity_Gym_Text_JoshIntro, RustboroCity_Gym_Text_JoshDefeat
	msgbox RustboroCity_Gym_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY, RustboroCity_Gym_Text_TommyIntro, RustboroCity_Gym_Text_TommyDefeat
	msgbox RustboroCity_Gym_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Marc::
	trainerbattle_single TRAINER_MARC, RustboroCity_Gym_Text_MarcIntro, RustboroCity_Gym_Text_MarcDefeat
	msgbox RustboroCity_Gym_Text_MarcPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_GARBAGEFLAG, RustboroCity_Gym_EventScript_GymGuidePostVictory
	msgbox RustboroCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_GymGuidePostVictory::
	msgbox RustboroCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_GymStatueCertified::
	msgbox RustboroCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_GymStatue::
	msgbox RustboroCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_RegisterRoxanne::
	lockall
	pokenavcall RustboroCity_Gym_Text_RoxanneRegisterCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox RustboroCity_Gym_Text_RegisteredRoxanne, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_ROXANNE_MATCH_CALL
	clearflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	releaseall
	end

RustboroCity_Gym_Text_GymGuideAdvice:
	.string "E aí, como vai?\p"
	.string "Escuta, meu amigo!\n"
	.string "Quer se tornar o campeão?\p"
	.string "Não sou TREINADOR, mas posso\n"
	.string "dar conselhos vencedores.\p"
	.string "Então está decidido! Vamos buscar o\n"
	.string "Campeonato Pokémon juntos!\p"
	.string "Seu trabalho como TREINADOR é coletar\n"
	.string "Insígnias de Ginásio, certo?\p"
	.string "Mas LÍDERES DE GINÁSIO não são fracos!\p"
	.string "E é aí que eu entro!\n"
	.string "Dou conselhos de especialista!\p"
	.string "Roxanne, a LÍDER DE GINÁSIO, usa\n"
	.string "Pokémon do tipo Pedra.\p"
	.string "O tipo Pedra é muito resistente, mas\n"
	.string "não aguenta golpes dos tipos Água e\l"
	.string "Planta.\p"
	.string "Venha me ver depois, se vencer a\n"
	.string "LÍDER DE GINÁSIO.\p"
	.string "Bem, vai com tudo!$"

RustboroCity_Gym_Text_GymGuidePostVictory:
	.string "Uau! Que vitória de tirar o fôlego!\n"
	.string "Minha torcida deve ter funcionado!\p"
	.string "Ótimo!\n"
	.string "Confira seu Trainer Card.\p"
	.string "A Stone Badge que você ganhou deve\n"
	.string "estar registrada nele.\p"
	.string "Em outras palavras…\p"
	.string "Você subiu o primeiro degrau da\n"
	.string "escada para o Campeonato!\p"
	.string "Isso deve ser incrível!$"

RustboroCity_Gym_Text_JoshIntro:
	.string "Não subestime os TREINADORES daqui!\n"
	.string "Vou mostrar por que somos melhores!$"

RustboroCity_Gym_Text_JoshDefeat:
	.string "Você foi bom demais pra mim…$"

RustboroCity_Gym_Text_JoshPostBattle:
	.string "Você ainda não viu nada do poder\n"
	.string "terrível do tipo Pedra!$"

RustboroCity_Gym_Text_TommyIntro:
	.string "Se não conseguir me vencer, não terá\n"
	.string "chance contra a Roxanne!$"

RustboroCity_Gym_Text_TommyDefeat:
	.string "Uau! Você tem potencial!$"

RustboroCity_Gym_Text_TommyPostBattle:
	.string "A Roxanne é várias vezes mais\n"
	.string "forte do que eu.\p"
	.string "É melhor ficar em guarda!$"

RustboroCity_Gym_Text_MarcIntro:
	.string "Podemos estar no meio da cidade,\n"
	.string "mas e daí?\p"
	.string "Meus Pokémon de Pedra precisam de\n"
	.string "espaço para se soltar!$"

RustboroCity_Gym_Text_MarcDefeat:
	.string "Ai, ai, ai!\n"
	.string "Nosso desafiante é bem valente!$"

RustboroCity_Gym_Text_MarcPostBattle:
	.string "Reconheço o mérito da Líder.\p"
	.string "Foi preciso inteligência para ela\n"
	.string "escolher o tipo Pedra tão jovem.$"

RustboroCity_Gym_Text_RoxanneIntro:
	.string "Olá, sou Roxanne, a LÍDER DO GINÁSIO\n"
	.string "Pokémon de Rustboro.\p"
	.string "Virei LÍDER DE GINÁSIO para aplicar\n"
	.string "em batalha o que aprendi na Escola\l"
	.string "de TREINADORES Pokémon.\p"
	.string "Você poderia demonstrar como batalha,\n"
	.string "e com quais Pokémon?$"

RustboroCity_Gym_Text_RoxanneDefeat:
	.string "Então…\n"
	.string "Eu perdi…\p"
	.string "Parece que ainda tenho muito\n"
	.string "a aprender…\p"
	.string "Entendo.\p"
	.string "As regras da Liga Pokémon dizem que\n"
	.string "TREINADORES devem receber isto se\l"
	.string "vencerem um LÍDER DE GINÁSIO.\p"
	.string "Por favor, aceite a Stone Badge\n"
	.string "oficial da Liga Pokémon.$"

RustboroCity_Gym_Text_ReceivedStoneBadge:
	.string "{PLAYER} recebeu a Stone Badge\n"
	.string "de Roxanne.$"

RustboroCity_Gym_Text_StoneBadgeInfoTakeThis:
	.string "A Stone Badge aumenta o poder de\n"
	.string "Ataque dos seus Pokémon.\p"
	.string "Ela também permite usar o golpe de HM\n"
	.string "Cut fora de batalha.\p"
	.string "Leve isto com você também, por favor.$"

RustboroCity_Gym_Text_ExplainRockTomb:
	.string "Essa Technical Machine, TM39,\n"
	.string "contém Rock Tomb.\p"
	.string "Ela não só causa dano derrubando\n"
	.string "pedras, e também reduz a Velocidade.\p"
	.string "Se usar um TM, ele ensina o golpe\n"
	.string "a um Pokémon na hora.\p"
	.string "Lembre-se, um TM só pode ser usado\n"
	.string "uma vez, então pense antes.$"

RustboroCity_Gym_Text_RoxannePostBattle:
	.string "Como você é tão forte, deveria\n"
	.string "desafiar outros LÍDERES DE GINÁSIO.\p"
	.string "Batalhando com muitos TREINADORES,\n"
	.string "você deve aprender muitas coisas.$"

RustboroCity_Gym_Text_GymStatue:
	.string "Ginásio Pokémon da Cidade de Rustboro$"

RustboroCity_Gym_Text_GymStatueCertified:
	.string "Ginásio Pokémon da Cidade de Rustboro\p"
	.string "TREINADORES Certificados por Roxanne:\n"
	.string "{PLAYER}$"

RustboroCity_Gym_Text_RoxanneRegisterCall:
	.string "… … … … … …\n"
	.string "… … … … … Bip!\p"
	.string "Roxanne: Ah, olá, {PLAYER}?\n"
	.string "Aqui é Roxanne, da Cidade de Rustboro.\p"
	.string "Ouvi do Brawly que você está subindo\n"
	.string "rapidamente entre os\l"
	.string "TREINADORES, num ritmo incrível.\p"
	.string "Bem, eu prefiro não pensar que\n"
	.string "não consigo vencer você.\p"
	.string "Prometo, vou melhorar meu Ginásio\n"
	.string "para você poder nos desafiar de novo.\p"
	.string "Espero que você aguarde essa ocasião\n"
	.string "tanto quanto eu!\p"
	.string "… … … … … …\n"
	.string "… … … … … Clique!$"

RustboroCity_Gym_Text_RegisteredRoxanne:
	.string "LÍDER DE GINÁSIO Roxanne registrada\n"
	.string "no PokéNav.$"

RustboroCity_Gym_Text_RoxannePreRematch:
	.string "Roxanne: Que bom ver você de novo.\n"
	.string "Sou Roxanne, a LÍDER DE GINÁSIO daqui.\p"
	.string "Tenho certeza de que nós dois tivemos\n"
	.string "muitas batalhas desde que nos vimos.\p"
	.string "Gostaria de ver o quanto\n"
	.string "melhoramos. Vamos batalhar!$"

RustboroCity_Gym_Text_RoxanneRematchDefeat:
	.string "Grr…\n"
	.string "De novo, eu perdi…$"

RustboroCity_Gym_Text_RoxannePostRematch:
	.string "Roxanne: Ainda tenho muito a aprender\n"
	.string "sobre batalhar com Pokémon.\p"
	.string "Essa consciência me faz amar batalhar\n"
	.string "ainda mais!$"

RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons:
	.string "Roxanne: Que bom ver você de novo.\n"
	.string "Sou Roxanne, a LÍDER DE GINÁSIO daqui.\p"
	.string "Tenho certeza de que nós dois tivemos\n"
	.string "muitas batalhas desde que nos vimos.\p"
	.string "Gostaria de ver o quanto\n"
	.string "melhoramos…\p"
	.string "Ah, não…\n"
	.string "Você só tem um Pokémon com você?\p"
	.string "Volte com pelo menos mais um\n"
	.string "Pokémon.$"
