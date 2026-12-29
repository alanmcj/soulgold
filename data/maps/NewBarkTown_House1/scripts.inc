NewBarkTown_House1_MapScripts::
	.byte 0

NewBarkTown_House1_EventScript_Mother::
	lock
	faceplayer
	msgbox NewBarkTown_House1_Text_Neighbor, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House1_EventScript_Daughter::
	lock
	faceplayer
	msgbox NewBarkTown_House1_Text_NeighborsDaughter, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House1_Text_NeighborsDaughter:
	.string "Pikachu é um Pokémon evoluído.\p"
	.string "Fiquei impressionada com as\n"
	.string "descobertas do Prof. Elm.\p"
	.string "Ele é muito famoso por suas pesquisas\n"
	.string "sobre evolução Pokémon.\p"
	.string "…Suspiro…\p"
	.string "Queria poder ser pesquisadora\n"
	.string "como ele…$"


NewBarkTown_House1_Text_Neighbor:
	.string "Minha filha está decidida a\n"
	.string "ser assistente do Prof. Elm.\p"
	.string "Ela adora Pokémon de verdade!\p"
	.string "Mas eu também adoro!$"

