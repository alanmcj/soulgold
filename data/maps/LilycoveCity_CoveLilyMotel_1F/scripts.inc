LilycoveCity_CoveLilyMotel_1F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_1F_EventScript_MotelOwner::
	lockall
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_CoveLilyMotel_1F_EventScript_GameClear
	goto_if_set FLAG_GARBAGEFLAG, LilycoveCity_CoveLilyMotel_1F_EventScript_AquaHideoutBusted
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_GuestsDoubledByMascot, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_NoGuestsWithTeamAqua, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_AquaHideoutBusted::
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_MonFoundLostItem, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_HeardAquaHideoutBusted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_GameClear::
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_HouseSittingMonCaughtBurglar, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_BetterGetWorkingOnGuestsDinner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_BlockingTV::
	lockall
	playse SE_PIN
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_CantSeeTheTV, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LilycoveCity_CoveLilyMotel_1F_Movement_PlayerPushFromTV
	applymovement LOCALID_MOTEL_OWNER, LilycoveCity_CoveLilyMotel_1F_Movement_OwnerPushPlayer
	waitmovement 0
	applymovement LOCALID_MOTEL_OWNER, LilycoveCity_CoveLilyMotel_1F_Movement_OwnerReturn
	waitmovement 0
	release
	end

LilycoveCity_CoveLilyMotel_1F_Movement_PlayerPushFromTV:
	face_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

LilycoveCity_CoveLilyMotel_1F_Movement_OwnerPushPlayer:
	walk_up
	step_end

LilycoveCity_CoveLilyMotel_1F_Movement_OwnerReturn:
	face_down
	walk_down
	face_up
	step_end

LilycoveCity_CoveLilyMotel_1F_Text_GuestsDoubledByMascot:
	.string "Hm, então duplicaram os hóspedes\n"
	.string "usando Pokémon como atração?\p"
	.string "Hm, bem, talvez eu deva ter um\n"
	.string "Pokémon bonitinho como mascote.\p"
	.string "Será que isso vai atrair mais\n"
	.string "hóspedes para ficar conosco?$"

LilycoveCity_CoveLilyMotel_1F_Text_NoGuestsWithTeamAqua:
	.string "Ah, desculpe, desculpe!\n"
	.string "Eu estava muito envolvido com a TV!\p"
	.string "Desde que o Time Aqua chegou à\n"
	.string "cidade, os turistas têm se afastado.$"

LilycoveCity_CoveLilyMotel_1F_Text_CantSeeTheTV:
	.string "Ei, aí na frente!\n"
	.string "Não consigo ver a TV!$"

LilycoveCity_CoveLilyMotel_1F_Text_MonFoundLostItem:
	.string "Incrível! Está me dizendo que um\n"
	.string "Pokémon encontrou um item perdido?\p"
	.string "Que coisa. Se tivéssemos um\n"
	.string "Pokémon inteligente assim…\p"
	.string "Conseguíamos recuperar qualquer coisa\n"
	.string "que nossos hóspedes perdessem…$"

LilycoveCity_CoveLilyMotel_1F_Text_HeardAquaHideoutBusted:
	.string "Ah, desculpe, desculpe!\n"
	.string "Eu estava muito envolvido com a TV!\p"
	.string "Ouvi que alguém invadiu\n"
	.string "o Hideout do Time Aqua.\p"
	.string "Graças a isso, acabamos de receber\n"
	.string "uma reserva de um grande grupo.\p"
	.string "Era uma empresa chamada… Hã…\n"
	.string "Game alguma coisa…$"

LilycoveCity_CoveLilyMotel_1F_Text_HouseSittingMonCaughtBurglar:
	.string "Incrível! Um Pokémon que cuida da\n"
	.string "casa pegou um assaltante?\p"
	.string "Que coisa. Se tivéssemos um Pokémon\n"
	.string "fortinho como segurança…\p"
	.string "Conseguíamos oferecer aos hóspedes\n"
	.string "mais segurança.$"

LilycoveCity_CoveLilyMotel_1F_Text_BetterGetWorkingOnGuestsDinner:
	.string "Ah, desculpe, desculpe!\n"
	.string "Eu estava muito envolvido com a TV.\p"
	.string "Ah, sim. Um grande grupo de hóspedes\n"
	.string "chegou pouco antes.\p"
	.string "Eles se hospedaram como Game Freak,\n"
	.string "então acho que devem fazer jogos.\p"
	.string "Epa, melhor já ir trabalhar no\n"
	.string "jantar deles!$"

