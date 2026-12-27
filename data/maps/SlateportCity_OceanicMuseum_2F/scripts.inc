SlateportCity_OceanicMuseum_2F_MapScripts::
	.byte 0

SlateportCity_OceanicMuseum_2F_EventScript_CaptStern::
	lock
	faceplayer
	msgbox SlateportCity_OceanicMuseum_2F_Text_ThankYouForTheParts, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, TRUE
	addobject LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1, SlateportCity_OceanicMuseum_2F_Movement_FirstGruntEnter
	waitmovement 0
	addobject LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2, SlateportCity_OceanicMuseum_2F_Movement_SecondGruntEnter
	waitmovement 0
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1, SlateportCity_OceanicMuseum_2F_Movement_FirstGruntApproach
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2, SlateportCity_OceanicMuseum_2F_Movement_SecondGruntApproach
	waitmovement 0
	call_if_eq VAR_FACING, DIR_SOUTH, SlateportCity_OceanicMuseum_2F_EventScript_PlayerFaceGrunts
	call_if_eq VAR_FACING, DIR_EAST, SlateportCity_OceanicMuseum_2F_EventScript_PlayerFaceGrunts
	msgbox SlateportCity_OceanicMuseum_2F_Text_WellTakeThoseParts, MSGBOX_DEFAULT
	call_if_ne VAR_FACING, DIR_EAST, SlateportCity_OceanicMuseum_2F_EventScript_SternFaceGrunts
	msgbox SlateportCity_OceanicMuseum_2F_Text_SternWhoAreYou, MSGBOX_DEFAULT
	msgbox SlateportCity_OceanicMuseum_2F_Text_WereTeamAqua, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2, SlateportCity_OceanicMuseum_2F_Movement_GruntApproachToBattle
	waitmovement 0
	call_if_eq VAR_FACING, DIR_SOUTH, SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntSouth
	call_if_eq VAR_FACING, DIR_WEST, SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntWest
	trainerbattle_no_intro TRAINER_NONE, SlateportCity_OceanicMuseum_2F_Text_Grunt1Defeat
	msgbox SlateportCity_OceanicMuseum_2F_Text_BossGoingToBeFurious, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2, SlateportCity_OceanicMuseum_2F_Movement_GruntDefeated
	waitmovement 0
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1, SlateportCity_OceanicMuseum_2F_Movement_GruntApproachToBattle
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_2F_Text_LetMeTakeCareOfThis, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_NONE, SlateportCity_OceanicMuseum_2F_Text_Grunt2Defeat
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1, SlateportCity_OceanicMuseum_2F_Movement_GruntDefeated
	waitmovement 0
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_2F_Text_MeddlingKid, MSGBOX_DEFAULT
	closemessage
	delay 35
	addobject LOCALID_OCEANIC_MUSEUM_2F_ARCHIE
	applymovement LOCALID_OCEANIC_MUSEUM_2F_ARCHIE, SlateportCity_OceanicMuseum_2F_Movement_ArchieEnter
	applymovement LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2, SlateportCity_OceanicMuseum_2F_Movement_GruntMoveForArchie
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_2F_Text_CameToSeeWhatsTakingSoLong, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_OCEANIC_MUSEUM_2F_ARCHIE, SlateportCity_OceanicMuseum_2F_Movement_ArchieApproachPlayer
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_2F_Text_ArchieWarning, MSGBOX_DEFAULT
	closemessage
	savebgm MUS_DUMMY
	fadedefaultbgm
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_OCEANIC_MUSEUM_2F_ARCHIE
	removeobject LOCALID_OCEANIC_MUSEUM_2F_GRUNT_1
	removeobject LOCALID_OCEANIC_MUSEUM_2F_GRUNT_2
	fadescreen FADE_FROM_BLACK
	delay 30
	setflag FLAG_GARBAGEFLAG
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_2F_Text_SternThankYouForSavingUs, MSGBOX_DEFAULT
	setvar VAR_0x8004, ITEM_DEVON_PARTS
	call Common_EventScript_PlayerHandedOverTheItem
	msgbox SlateportCity_OceanicMuseum_2F_Text_SternIveGotToGo, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	removeobject LOCALID_OCEANIC_MUSEUM_2F_CAPT_STERN
	setflag FLAG_GARBAGEFLAG
	call_if_eq VAR_REGISTER_BIRCH_STATE, 0, SlateportCity_OceanicMuseum_2F_EventScript_ReadyRegisterBirch
	setflag FLAG_DELIVERED_DEVON_GOODS
	clearflag FLAG_GARBAGEFLAG
	setflag FLAG_GARBAGEFLAG
	setvar VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 1
	fadescreen FADE_FROM_BLACK
	release
	end

SlateportCity_OceanicMuseum_2F_EventScript_ReadyRegisterBirch::
	setvar VAR_REGISTER_BIRCH_STATE, 1
	return

SlateportCity_OceanicMuseum_2F_EventScript_PlayerFaceGrunts::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

SlateportCity_OceanicMuseum_2F_EventScript_SternFaceGrunts::
	applymovement LOCALID_OCEANIC_MUSEUM_2F_CAPT_STERN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntSouth::
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntSouth
	waitmovement 0
	return

SlateportCity_OceanicMuseum_2F_EventScript_PlayerApproachGruntWest::
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntWest
	waitmovement 0
	return

SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntSouth:
	walk_left
	walk_down
	walk_in_place_faster_left
	step_end

SlateportCity_OceanicMuseum_2F_Movement_PlayerApproachGruntWest:
	walk_up
	walk_left
	walk_left
	walk_down
	walk_in_place_faster_left
	step_end

SlateportCity_OceanicMuseum_2F_Movement_Unused:
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	delay_8
	step_end

SlateportCity_OceanicMuseum_2F_Movement_ArchieApproachPlayer:
	walk_right
	step_end

SlateportCity_OceanicMuseum_2F_Movement_ArchieEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_OceanicMuseum_2F_Movement_GruntApproachToBattle:
	walk_right
	step_end

SlateportCity_OceanicMuseum_2F_Movement_FirstGruntEnter:
	walk_down
	walk_right
	walk_in_place_faster_down
	step_end

SlateportCity_OceanicMuseum_2F_Movement_FirstGruntApproach:
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_OceanicMuseum_2F_Movement_GruntDefeated:
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

SlateportCity_OceanicMuseum_2F_Movement_SecondGruntEnter:
	walk_down
	step_end

SlateportCity_OceanicMuseum_2F_Movement_SecondGruntApproach:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_OceanicMuseum_2F_Movement_GruntMoveForArchie:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_8
	walk_fast_down
	walk_in_place_faster_up
	step_end

SlateportCity_OceanicMuseum_2F_EventScript_WaterQualitySample1::
	msgbox SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample1, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_WaterQualitySample2::
	msgbox SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample2, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_PressureExperiment::
	msgbox SlateportCity_OceanicMuseum_2F_Text_PressureExperiment, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_HoennModel::
	msgbox SlateportCity_OceanicMuseum_2F_Text_HoennModel, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_DeepSeawaterDisplay::
	msgbox SlateportCity_OceanicMuseum_2F_Text_DeepSeawaterDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_SurfaceSeawaterDisplay::
	msgbox SlateportCity_OceanicMuseum_2F_Text_SurfaceSeawaterDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_SSTidalReplica::
	msgbox SlateportCity_OceanicMuseum_2F_Text_SSTidalReplica, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_SubmarineReplica::
	msgbox SlateportCity_OceanicMuseum_2F_Text_SubmarineReplica, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_SubmersibleReplica::
	msgbox SlateportCity_OceanicMuseum_2F_Text_SumbersibleReplica, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_SSAnneReplica::
	msgbox SlateportCity_OceanicMuseum_2F_Text_SSAnneReplica, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron1::
	msgbox SlateportCity_OceanicMuseum_2F_Text_RemindsMeOfAbandonedShip, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron2::
	msgbox SlateportCity_OceanicMuseum_2F_Text_DontRunInMuseum, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_2F_EventScript_MuseumPatron3::
	lock
	faceplayer
	msgbox SlateportCity_OceanicMuseum_2F_Text_WantToRideSubmarine, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_OceanicMuseum_2F_Text_ThankYouForTheParts:
	.string "Sim? Se procura o Stern,\n"
	.string "sou eu mesmo.\p"
	.string "Ah! Essas devem ser as peças que pedi\n"
	.string "ao Mr. Stone, da Devon.\p"
	.string "Obrigado! Que ótimo!\n"
	.string "Agora podemos preparar a expedição.$"

SlateportCity_OceanicMuseum_2F_Text_WellTakeThoseParts:
	.string "Hehehe, parado aí!\n"
	.string "Nós vamos ficar com essas peças!$"

SlateportCity_OceanicMuseum_2F_Text_SternWhoAreYou:
	.string "Capt. Stern: O-o quê?\n"
	.string "Quem são vocês?$"

SlateportCity_OceanicMuseum_2F_Text_WereTeamAqua:
	.string "Nós somos a Team Aqua!\p"
	.string "Nosso Chefe quer essas peças!\n"
	.string "Cala a boca e entrega logo!$"

SlateportCity_OceanicMuseum_2F_Text_Grunt1Defeat:
	.string "Awaaaah!\n"
	.string "Um garoto me venceu!$"

SlateportCity_OceanicMuseum_2F_Text_BossGoingToBeFurious:
	.string "Ah, cara, que desastre…\n"
	.string "O Chefe vai ficar furioso…$"

SlateportCity_OceanicMuseum_2F_Text_LetMeTakeCareOfThis:
	.string "Humph, seu chorão covarde!\n"
	.string "Deixa que eu cuido disso!$"

SlateportCity_OceanicMuseum_2F_Text_Grunt2Defeat:
	.string "O quê?!\n"
	.string "Eu também perdi!$"

SlateportCity_OceanicMuseum_2F_Text_MeddlingKid:
	.string "E agora? Se não pegarmos as peças,\n"
	.string "estamos ferrados!\p"
	.string "Arrgh, eu não contava com um garoto\n"
	.string "intrometido atrapalhando!$"

SlateportCity_OceanicMuseum_2F_Text_CameToSeeWhatsTakingSoLong:
	.string "Vim ver por que estavam demorando\n"
	.string "tanto para pegar umas peças, e vocês,\l"
	.string "seus babacas, travados por um garoto?$"

SlateportCity_OceanicMuseum_2F_Text_ArchieWarning:
	.string "Nós somos a Team Aqua,\n"
	.string "e amamos o mar!\p"
	.string "E eu sou o líder da Team Aqua,\n"
	.string "Archie!\p"
	.string "Por que você interfere conosco?\p"
	.string "…Não! Não pode ser!\n"
	.string "Você não é da Team Magma, é?\p"
	.string "Espera, isso não pode estar certo.\n"
	.string "Você não está vestido para isso.\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Pokémon, pessoas… Toda vida depende\n"
	.string "do mar.\p"
	.string "Então, a Team Aqua se dedica à\n"
	.string "expansão do mar.\p"
	.string "Você não concorda? O que fazemos\n"
	.string "é um empreendimento magnífico.\p"
	.string "Ah, tudo bem…\n"
	.string "Você ainda é jovem demais para\l"
	.string "entender nosso nobre objetivo.\p"
	.string "Mas aviso: nem pense em interferir\n"
	.string "nos nossos planos de novo.\p"
	.string "As consequências vão te custar\n"
	.string "muito caro!\p"
	.string "E não se esqueça disso!$"

SlateportCity_OceanicMuseum_2F_Text_SternThankYouForSavingUs:
	.string "Capt. Stern: Você é…\n"
	.string "Ah, certo, você é {PLAYER}{KUN}…\p"
	.string "Enfim, que situação tensa!\n"
	.string "Obrigado por nos salvar!\p"
	.string "Oh, sim, quase esqueci que você\n"
	.string "ainda trouxe as peças da Devon!$"

SlateportCity_OceanicMuseum_2F_Text_SternIveGotToGo:
	.string "Capt. Stern: Opa!\n"
	.string "Não há tempo a perder!\p"
	.string "Temos que partir para nossa expedição\n"
	.string "ao fundo do oceano bem logo.\p"
	.string "Obrigado de novo, mas agora tenho\n"
	.string "que ir!\p"
	.string "Sinta-se à vontade para passear e\n"
	.string "conhecer nossas instalações.$"

SlateportCity_OceanicMuseum_2F_Text_RemindsMeOfAbandonedShip:
	.string "Vi um modelo de navio aqui.\p"
	.string "Me lembrou o Abandoned Ship perto\n"
	.string "de Dewford Town…$"

SlateportCity_OceanicMuseum_2F_Text_DontRunInMuseum:
	.string "Nem ouse correr dentro\n"
	.string "do Museu!$"

SlateportCity_OceanicMuseum_2F_Text_WantToRideSubmarine:
	.string "Uau, o submarino é incrível!\n"
	.string "Quero dar uma volta nele!$"

SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample1:
	.string "“Amostra de Qualidade da Água 1”,\n"
	.string "diz o rótulo.\p"
	.string "O mar é todo conectado, mas a água\n"
	.string "parece variar por região.$"

SlateportCity_OceanicMuseum_2F_Text_WaterQualitySample2:
	.string "“Amostra de Qualidade da Água 2”,\n"
	.string "diz o rótulo.\p"
	.string "A salinidade da água do mar também\n"
	.string "varia por região?$"

SlateportCity_OceanicMuseum_2F_Text_PressureExperiment:
	.string "Uma bola de borracha está expandindo\n"
	.string "e encolhendo.\p"
	.string "“No mar, o peso da própria água\n"
	.string "exerce pressão.\p"
	.string "“Em águas rasas, a pressão não é\n"
	.string "muito forte.\p"
	.string "“Porém, em águas extremamente fundas,\n"
	.string "a pressão pode chegar a dezenas de\l"
	.string "mil toneladas numa área pequena.”$"

SlateportCity_OceanicMuseum_2F_Text_HoennModel:
	.string "“Modelo da Região de Hoenn”\p"
	.string "É um diorama em miniatura da\n"
	.string "região de Hoenn.\p"
	.string "Onde fica Littleroot Town aqui?$"

SlateportCity_OceanicMuseum_2F_Text_DeepSeawaterDisplay:
	.string "Exibição sobre o fluxo da água do mar.\p"
	.string "“Perto do fundo do mar, a água flui\n"
	.string "devido a diferenças em fatores como\l"
	.string "temperatura e salinidade.”$"

SlateportCity_OceanicMuseum_2F_Text_SurfaceSeawaterDisplay:
	.string "Exibição sobre o fluxo da água do mar.\p"
	.string "“Perto da superfície, a água do mar\n"
	.string "flui em correntes movidas pelo vento.”$"

SlateportCity_OceanicMuseum_2F_Text_SSTidalReplica:
	.string "“A Balsa S.S. Tidal\p"
	.string "“Uma réplica em escala do navio em\n"
	.string "construção no Estaleiro do Stern.”$"

SlateportCity_OceanicMuseum_2F_Text_SubmarineReplica:
	.string "“Submarino Explorer 1\p"
	.string "“Réplica do submarino de alta\n"
	.string "performance de exploração submarina.”$"

SlateportCity_OceanicMuseum_2F_Text_SumbersibleReplica:
	.string "“Cápsula Submersível\p"
	.string "“Réplica de cápsula compacta, não\n"
	.string "tripulada, de exploração submarina.”$"

SlateportCity_OceanicMuseum_2F_Text_SSAnneReplica:
	.string "“S.S. Anne\p"
	.string "“Uma réplica do navio de luxo que\n"
	.string "dá a volta ao mundo.”$"
