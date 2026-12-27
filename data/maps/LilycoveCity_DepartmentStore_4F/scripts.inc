LilycoveCity_DepartmentStore_4F_MapScripts::
	.byte 0

LilycoveCity_DepartmentStore_4F_EventScript_Gentleman::
	msgbox LilycoveCity_DepartmentStore_4F_Text_AttackOrDefenseTM, MSGBOX_NPC
	end

LilycoveCity_DepartmentStore_4F_EventScript_Woman::
	msgbox LilycoveCity_DepartmentStore_4F_Text_FiftyDifferentTMs, MSGBOX_NPC
	end

LilycoveCity_DepartmentStore_4F_EventScript_Youngster::
	msgbox LilycoveCity_DepartmentStore_4F_Text_PokemonOnlyHaveFourMoves, MSGBOX_NPC
	end

LilycoveCity_DepartmentStore_4F_EventScript_ClerkLeft::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


LilycoveCity_DepartmentStore_4F_EventScript_ClerkRight::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


LilycoveCity_DepartmentStore_4F_Text_AttackOrDefenseTM:
	.string "Hm…\p"
	.string "Um movimento de ataque…\n"
	.string "Ou um movimento de defesa…\p"
	.string "Não é fácil decidir quais movimentos\n"
	.string "de TM ensinar aos Pokémon…$"

LilycoveCity_DepartmentStore_4F_Text_FiftyDifferentTMs:
	.string "Há muitos tipos diferentes de\n"
	.string "movimentos TM.\p"
	.string "Um catálogo que li fala de cinquenta\n"
	.string "tipos diferentes.$"

LilycoveCity_DepartmentStore_4F_Text_PokemonOnlyHaveFourMoves:
	.string "Quero pegar todos os TMs, mas um\n"
	.string "Pokémon só aprende quatro movimentos.$"

