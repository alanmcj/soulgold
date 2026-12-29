#include "global.h"
#include "strings.h"
#include "battle_pyramid_bag.h"
#include "item_menu.h"

ALIGNED(4)
const u8 gText_MoveItemWhere[] = _("Mover o item para onde?");
const u8 gText_XsYAnd[] = _("{STR_VAR_2} de {STR_VAR_1} e\n");
const u8 gText_PlayerRegroupHome[] = _("{PLAYER} voltou para casa para\nrepensar a estratégia de luta…\p");
const u8 gText_PlayerScurriedToCenter[] = _("{PLAYER} scurried to a Pokémon Center,\nprotecting the exhausted and fainted\nPokémon from further harm…\p");
const u8 gText_PlayerScurriedBackHome[] = _("{PLAYER} scurried back home, protecting\nthe exhausted and fainted Pokémon from\nfurther harm…\p");
const u8 gText_PlayerRegroupCenter[] = _("{PLAYER} scurried to a Pokémon Center,\nto regroup and reconsider the battle\nstrategy…\p");
const u8 gText_XsYWereSwapped[] = _("Os {STR_VAR_2} de {STR_VAR_1}\nforam trocados!{PAUSE_UNTIL_PRESS}");
const u8 gText_ExpandedPlaceholder_Empty[] = _("");
const u8 gText_ExpandedPlaceholder_Kun[] = _("");
const u8 gText_ExpandedPlaceholder_Chan[] = _("");
const u8 gText_ExpandedPlaceholder_Sapphire[] = _("Sapphire");
const u8 gText_ExpandedPlaceholder_Ruby[] = _("Ruby");
const u8 gText_ExpandedPlaceholder_Emerald[] = _("Emerald");
const u8 gText_ExpandedPlaceholder_Aqua[] = _("Aqua");
const u8 gText_ExpandedPlaceholder_Magma[] = _("Magma");
const u8 gText_ExpandedPlaceholder_Archie[] = _("Archie");
const u8 gText_ExpandedPlaceholder_Maxie[] = _("Maxie");
const u8 gText_ExpandedPlaceholder_Kyogre[] = _("Kyogre");
const u8 gText_ExpandedPlaceholder_Groudon[] = _("Groudon");
const u8 gText_ExpandedPlaceholder_Brendan[] = _("Brendan");
const u8 gText_ExpandedPlaceholder_May[] = _("May");
const u8 gText_EggNickname[POKEMON_NAME_LENGTH + 1] = _("Ovo");
const u8 gText_Pokemon[POKEMON_NAME_LENGTH + 1] = _("Pokémon");
const u8 gText_Player[] = _("Jogador"); // Unused
const u8 gText_Pokedex[] = _("Pokédex"); // Unused
const u8 gText_Time[] = _("Tempo");
const u8 gText_Badges[] = _("Insígnias"); // Unused
const u8 gText_AButton[] = _("Botão A"); // Unused
const u8 gText_BButton[] = _("Botão B"); // Unused
const u8 gText_RButton[] = _("Botão R"); // Unused
const u8 gText_LButton[] = _("Botão L"); // Unused
const u8 gText_Start[] = _("Start"); // Unused
const u8 gText_Select[] = _("Select"); // Unused
const u8 gText_ControlPad[] = _("+ Direcional"); // Unused
const u8 gText_LButtonRButton[] = _("Botão L  Botão R"); // Unused
const u8 gText_Controls[] = _("Controles"); // Unused
ALIGNED(4) const u8 gText_PickOk[] = _("{DPAD_UPDOWN}ESCOLHER {A_BUTTON}OK"); // Unused
ALIGNED(4) const u8 gText_Next[] = _("{A_BUTTON}AVANÇAR"); // Unused
ALIGNED(4) const u8 gText_NextBack[] = _("{A_BUTTON}AVANÇAR {B_BUTTON}VOLTAR"); // Unused
ALIGNED(4) const u8 gText_PickNextCancel[] = _("{DPAD_UPDOWN}ESCOLHER {A_BUTTON}AVANÇAR {B_BUTTON}VOLTAR");
ALIGNED(4) const u8 gText_PickCancel[] = _("{DPAD_UPDOWN}ESCOLHER {A_BUTTON}{B_BUTTON}VOLTAR");
ALIGNED(4) const u8 gText_AButtonExit[] = _("{A_BUTTON}Sair");
const u8 gText_ThisIsAPokemon[] = _("Este mundo é amplamente habitado\npor criaturas chamadas Pokémon.{PAUSE 96}\p");
const u8 gText_5MarksPokemon[] = _("????? Pokémon");
const u8 gText_UnkHeight[] = _("{CLEAR_TO 0x0C}??'??”");
const u8 gText_UnkHeightMetric[] = _("???.? m");
const u8 gText_UnkWeight[] = _("????.? lbs.");
const u8 gText_UnkWeightMetric[] = _("???.? kg.");
const u8 gText_EmptyPkmnCategory[] = _("                       Pokémon"); // Unused
const u8 gText_EmptyHeight[] = _("{CLEAR_TO 0x0C}    '    ”"); // Unused
const u8 gText_EmptyWeight[] = _("        .   lbs."); // Unused
const u8 gText_EmptyPokedexInfo1[] = _(""); // Unused
const u8 gText_CryOf[] = _("Grito de");
const u8 gText_EmptyPokedexInfo2[] = _(""); // Unused
const u8 gText_SizeComparedTo[] = _("Tamanho comparado a ");
const u8 gText_PokedexRegistration[] = _("Pokédex registration completed.");
const u8 gText_HTHeight[] = _("Alt");
const u8 gText_WTWeight[] = _("Peso");
const u8 gText_SearchingPleaseWait[] = _("Procurando…\nAguarde.");
const u8 gText_SearchCompleted[] = _("Busca concluída.");
const u8 gText_NoMatchingPkmnWereFound[] = _("No matching Pokémon were found.");
const u8 gText_SearchForPkmnBasedOnParameters[] = _("Search for Pokémon based on\nselected parameters.");
const u8 gText_SwitchPokedexListings[] = _("Switch Pokédex listings.");
const u8 gText_ReturnToPokedex[] = _("Return to the Pokédex.");
const u8 gText_SelectPokedexMode[] = _("Select the Pokédex mode.");
const u8 gText_SelectPokedexListingMode[] = _("Select the Pokédex listing mode.");
const u8 gText_ListByFirstLetter[] = _("List by the first letter in the name.\nSpotted Pokémon only.");
const u8 gText_ListByBodyColor[] = _("List by body color.\nSpotted Pokémon only.");
const u8 gText_ListByType[] = _("List by type.\nOwned Pokémon only.");
const u8 gText_ExecuteSearchSwitch[] = _("Executar busca/troca.");
const u8 gText_DexHoennTitle[] = _("Dex de Hoenn");
const u8 gText_DexNatTitle[] = _("Dex Nacional");
const u8 gText_DexSortNumericalTitle[] = _("Modo numérico");
const u8 gText_DexSortAtoZTitle[] = _("Modo A-Z");
const u8 gText_DexSortHeaviestTitle[] = _("Modo mais pesado");
const u8 gText_DexSortLightestTitle[] = _("Modo mais leve");
const u8 gText_DexSortTallestTitle[] = _("Modo mais alto");
const u8 gText_DexSortSmallestTitle[] = _("Modo mais baixo");
const u8 gText_DexSearchAlphaABC[] = _("ABC");
const u8 gText_DexSearchAlphaDEF[] = _("DEF");
const u8 gText_DexSearchAlphaGHI[] = _("GHI");
const u8 gText_DexSearchAlphaJKL[] = _("JKL");
const u8 gText_DexSearchAlphaMNO[] = _("MNO");
const u8 gText_DexSearchAlphaPQR[] = _("PQR");
const u8 gText_DexSearchAlphaSTU[] = _("STU");
const u8 gText_DexSearchAlphaVWX[] = _("VWX");
const u8 gText_DexSearchAlphaYZ[] = _("YZ");
const u8 gText_DexSearchColorRed[] = _("Vermelho");
const u8 gText_DexSearchColorBlue[] = _("Azul");
const u8 gText_DexSearchColorYellow[] = _("Amarelo");
const u8 gText_DexSearchColorGreen[] = _("Verde");
const u8 gText_DexSearchColorBlack[] = _("Preto");
const u8 gText_DexSearchColorBrown[] = _("Marrom");
const u8 gText_DexSearchColorPurple[] = _("Roxo");
const u8 gText_DexSearchColorGray[] = _("Cinza");
const u8 gText_DexSearchColorWhite[] = _("Branco");
const u8 gText_DexSearchColorPink[] = _("Rosa");
const u8 gText_DexHoennDescription[] = _("Hoenn region's Pokédex");
const u8 gText_DexNatDescription[] = _("National edition Pokédex");
const u8 gText_DexSortNumericalDescription[] = _("Pokémon are listed according to their\nnumber.");
const u8 gText_DexSortAtoZDescription[] = _("Spotted and owned Pokémon are listed\nalphabetically.");
const u8 gText_DexSortHeaviestDescription[] = _("Owned Pokémon are listed from the\nheaviest to the lightest.");
const u8 gText_DexSortLightestDescription[] = _("Owned Pokémon are listed from the\nlightest to the heaviest.");
const u8 gText_DexSortTallestDescription[] = _("Owned Pokémon are listed from the\ntallest to the smallest.");
const u8 gText_DexSortSmallestDescription[] = _("Owned Pokémon are listed from the\nsmallest to the tallest.");
const u8 gText_DexEmptyString[] = _("");
const u8 gText_DexSearchDontSpecify[] = _("Não especificar.");
const u8 gText_DexSearchTypeNone[] = _("Nenhum");
const u8 gText_SelectorArrow[] = _("▶");
const u8 gText_EmptySpace[] = _(" "); // Unused
const u8 gText_WelcomeToHOF[] = _("Bem-vindo ao Hall da Fama!");
const u8 gText_HOFDexRating[] = _("Spotted Pokémon: {STR_VAR_1}!\nOwned Pokémon: {STR_VAR_2}!\pPROF. Birch's Pokédex rating!\pPROF. Birch: Let's see…\p");
const u8 gText_HOFDexSaving[] = _("Salvando…\nNão desligue o aparelho.");
const u8 gText_HOFCorrupted[] = _("Os dados do Hall da Fama\nestão corrompidos.");
const u8 gText_HOFNumber[] = _("Hall da Fama n. {STR_VAR_1}");
const u8 gText_LeagueChamp[] = _("Campeão da Liga!\nParabéns!");
const u8 gText_Number[] = _("N. ");
const u8 gText_Level[] = _("Nv. ");
const u8 gText_IdNumberSlash[] = _("ID. /"); // Unused
const u8 gText_Name[] = _("Nome");
const u8 gText_IDNumber[] = _("ID n.");
const u8 gText_BirchInTrouble[] = _("Prof. Birch is in trouble!\nRelease a Pokémon and rescue him!");
const u8 gText_ConfirmStarterChoice[] = _("Do you choose this Pokémon?");
const u8 gText_Pokemon4[] = _("Pokémon"); // Unused
const u8 gText_FlyToWhere[] = _("Voar para onde?");
const u8 gMenuText_Use[] = _("Usar");
const u8 gMenuText_Toss[] = _("Jogar fora");
const u8 gMenuText_Register[] = _("Registrar");
const u8 gMenuText_Give[] = _("Dar");
const u8 gMenuText_Confirm[] = _("Confirmar");
const u8 gText_Cancel[] = _("Cancelar");
const u8 gText_Cancel2[] = _("Cancelar");
const u8 gText_EmptyString2[] = _("");
const u8 gText_None[] = _("Nenhum");
const u8 gText_FiveMarks[] = _("?????");
const u8 gText_Slash[] = _("/");
const u8 gText_OneDash[] = _("-");
const u8 gText_TwoDashes[] = _("--");
const u8 gText_ThreeDashes[] = _("---");
const u8 gText_MaleSymbol[] = _("♂");
const u8 gText_FemaleSymbol[] = _("♀");
const u8 gText_LevelSymbol[] = _("{LV}");
const u8 gText_NumberClear01[] = _("{NO}{CLEAR 0x01}");
const u8 gText_RightArrow[] = _("{RIGHT_ARROW}"); // Unused
const u8 gText_IDNumber2[] = _("{ID}{NO}");
const u8 gText_Space[] = _(" ");
const u8 gText_SelectorArrow2[] = _("▶");
const u8 gText_GoBackPrevMenu[] = _("Voltar ao menu anterior.");
const u8 gText_WhatWouldYouLike[] = _("O que você quer fazer?");
const u8 gMenuText_Give2[] = _("Dar");
const u8 gText_xVar1[] = _("×{STR_VAR_1}");
const u8 gText_Berry2[] = _(" Berry"); // Unused
const u8 gText_Coins[] = _("{STR_VAR_1} Fichas");
const u8 gText_CloseBag[] = _("Fechar Bolsa");
const u8 gText_Var1IsSelected[] = _("{STR_VAR_1}\nselecionado.");
const u8 gText_CantWriteMail[] = _("Você não pode escrever\nCARTA aqui.");
const u8 gText_NoPokemon[] = _("There is no\nPokémon.");
const u8 gText_MoveVar1Where[] = _("Mover o\n{STR_VAR_1}\npara onde?");
const u8 gText_Var1CantBeHeld[] = _("Não dá para segurar\n{STR_VAR_1}.");
const u8 gText_TossHowManyVar1s[] = _("Jogar fora quantos\n{STR_VAR_1}?");
const u8 gText_ThrewAwayVar2Var1s[] = _("Jogou fora {STR_VAR_2}\n{STR_VAR_1}.");
const u8 gText_ConfirmTossItems[] = _("Tudo bem jogar fora\n{STR_VAR_2}\n{STR_VAR_1}?");
const u8 gText_DadsAdvice[] = _("Conselho da mamãe…\n{PLAYER}, há hora e lugar para\ltudo!{PAUSE_UNTIL_PRESS}");
const u8 gText_PressAnyDpadKey[] = _("Aperte qualquer {DPAD_NONE}\npara registrar o item\nnesse espaço.");
const u8 gText_PlayerUsedVar2[] = _("{PLAYER} usou\n{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_RepelEffectsLingered[] = _("Mas o efeito do Repelente\ndo uso anterior continua.{PAUSE_UNTIL_PRESS}");
const u8 gText_LureEffectsLingered[] = _("Mas o efeito da Isca do uso\nanterior continua.{PAUSE_UNTIL_PRESS}");
const u8 gText_BoxFull[] = _("A Caixa está cheia.{PAUSE_UNTIL_PRESS}");
const u8 gText_TheField[] = _("no campo");
const u8 gText_TheBattle[] = _("na batalha");
const u8 gText_ThePokemonList[] = _("the Pokémon List");
const u8 gText_TheShop[] = _("na loja");
const u8 gText_ThePC[] = _("no PC");

const u8 *const gBagMenu_ReturnToStrings[] =
{
    [ITEMMENULOCATION_FIELD]               = gText_TheField,
    [ITEMMENULOCATION_BATTLE]              = gText_TheBattle,
    [ITEMMENULOCATION_PARTY]               = gText_ThePokemonList,
    [ITEMMENULOCATION_SHOP]                = gText_TheShop,
    [ITEMMENULOCATION_BERRY_TREE]          = gText_TheField,
    [ITEMMENULOCATION_BERRY_BLENDER_CRUSH] = gText_TheField,
    [ITEMMENULOCATION_ITEMPC]              = gText_ThePC,
    [ITEMMENULOCATION_FAVOR_LADY]          = gText_TheField,
    [ITEMMENULOCATION_QUIZ_LADY]           = gText_TheField,
    [ITEMMENULOCATION_APPRENTICE]          = gText_TheField,
    [ITEMMENULOCATION_WALLY]               = gText_TheBattle,
    [ITEMMENULOCATION_PCBOX]               = gText_ThePC,
    [ITEMMENULOCATION_BERRY_TREE_MULCH]    = gText_TheField,
    [ITEMMENULOCATION_CHOOSE_ITEM]         = gText_TheField,
    [ITEMMENULOCATION_RAIDEND]             = gText_TheBattle,
};

STATIC_ASSERT(ARRAY_COUNT(gBagMenu_ReturnToStrings) == ITEMMENULOCATION_LAST, BagMenuReturnStringsMatchLocations);

const u8 *const gPyramidBagMenu_ReturnToStrings[] =
{
    [PYRAMIDBAG_LOC_FIELD]       = gText_TheField,
    [PYRAMIDBAG_LOC_BATTLE]      = gText_TheBattle,
    [PYRAMIDBAG_LOC_PARTY]       = gText_ThePokemonList,
    [PYRAMIDBAG_LOC_CHOOSE_TOSS] = gText_TheField
};

const u8 gText_ReturnToVar1[] = _("Voltar para\n{STR_VAR_1}.");

const u8 *const gPocketNamesStringsTable[] =
{
    [POCKET_ITEMS] =        COMPOUND_STRING("Itens"),
    [POCKET_MEDICINE] =     COMPOUND_STRING("Remédios"),
    [POCKET_POKE_BALLS] =   COMPOUND_STRING("Bolas"),
    [POCKET_TM_HM] =        COMPOUND_STRING("TMs e HMs"),
    [POCKET_BERRIES] =      COMPOUND_STRING("Berries"),
    [POCKET_MEGASTONES] =   COMPOUND_STRING("Mega"),
    [POCKET_BATTLE_ITEMS] = COMPOUND_STRING("Batalha"),
    [POCKET_KEY_ITEMS] =    COMPOUND_STRING("Chave")
};

const u8 gText_NumberItem_TMBerry[] = _("{NO}{STR_VAR_1}{CLEAR 0x03}{STR_VAR_2}");
const u8 gText_NumberItem_HM[] = _("{CLEAR_TO 0x11}{STR_VAR_1}{CLEAR 0x05}{STR_VAR_2}");

const u8 gText_ShopBuy[] = _("Comprar");
const u8 gText_ShopSell[] = _("Vender");
const u8 gText_ShopQuit[] = _("Sair");
const u8 gText_ThatItemIsSoldOut[] = _("Desculpe, mas esse item\nestá esgotado.{PAUSE_UNTIL_PRESS}");
const u8 gText_SoldOut[] = _("Esgotado");
const u8 gText_InBagVar1[] = _("Na Bolsa: {STR_VAR_1}");
const u8 gText_QuitShopping[] = _("Sair das compras.");
const u8 gText_Var1CertainlyHowMany[] = _("{STR_VAR_1}? Claro.\nQuantos você quer?");
const u8 gText_Var1CertainlyHowMany2[] = _("{STR_VAR_1}? Claro.\nQuantos você quer?");
const u8 gText_Var1AndYouWantedVar2[] = _("{STR_VAR_1}? E você quer {STR_VAR_2}?\nDá ¥{STR_VAR_3}.");
const u8 gText_Var1AndYouWantedVar2_Bp[] = _("{STR_VAR_1}? E você quer {STR_VAR_2}?\nDá {STR_VAR_3}BP.");
const u8 gText_Var1IsItThatllBeVar2[] = _("{STR_VAR_1}, é?\nDá ¥{STR_VAR_2}. Quer?");
const u8 gText_YouWantedVar1ThatllBeVar2[] = _("Você quer {STR_VAR_1}?\nDá ¥{STR_VAR_2}. Pode ser?");
const u8 gText_YouWantedVar1ThatllBeVar2_Bp[] = _("Você quer {STR_VAR_1}?\nDá {STR_VAR_2}BP. Pode ser?");
const u8 gText_HereYouGoThankYou[] = _("Aqui está!\nMuito obrigado.");
const u8 gText_ThankYouIllSendItHome[] = _("Obrigado!\nVou enviar ao seu PC.");
const u8 gText_ThanksIllSendItHome[] = _("Obrigado!\nVou enviar ao seu PC em casa.");
const u8 gText_YouDontHaveMoney[] = _("Você não tem dinheiro\nsuficiente.{PAUSE_UNTIL_PRESS}");
const u8 gText_YouDontHaveBp[] = _("Você não tem BP\nsuficiente.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreRoomForThis[] = _("Não há mais espaço para\neste item.{PAUSE_UNTIL_PRESS}");
const u8 gText_SpaceForVar1Full[] = _("O espaço para {STR_VAR_1}\nestá cheio.{PAUSE_UNTIL_PRESS}");
const u8 gText_AnythingElseICanHelp[] = _("Posso ajudar em mais\nalguma coisa?");
const u8 gText_CanIHelpWithAnythingElse[] = _("Posso ajudar em algo mais?");
const u8 gText_ThrowInPremierBall[] = _("Vou incluir uma Premier Ball\nde brinde.{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowInPremierBalls[] = _("Vou incluir {STR_VAR_1} Premier Balls\nde brinde.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantBuyKeyItem[] = _("{STR_VAR_2}? Ah, não.\nNão compro isso.{PAUSE_UNTIL_PRESS}");
const u8 gText_HowManyToSell[] = _("{STR_VAR_2}?\nQuantos quer vender?");
const u8 gText_ICanPayVar1[] = _("Posso pagar ¥{STR_VAR_1}.\nPode ser?");
const u8 gText_TurnedOverVar1ForVar2[] = _("Entregou {STR_VAR_2}\ne recebeu ¥{STR_VAR_1}.");
const u8 gText_PokedollarVar1[] = _("¥{STR_VAR_1}");
const u8 gText_Exchange[] = _("Trocar");
const u8 gText_HP3[] = _("PS");
const u8 gText_SpAtk3[] = _("Atq. Esp.");
const u8 gText_SpDef3[] = _("Def. Esp.");
const u8 gText_WontHaveEffect[] = _("Não terá efeito.{PAUSE_UNTIL_PRESS}");
const u8 gText_NextFusionMon[] = _("Escolha o {PKMN} para fusão.");
const u8 gText_CantBeUsedOnPkmn[] = _("This can't be used on\nthat Pokémon.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantSwitchOut[] = _("{STR_VAR_1} não pode ser\ntrocado!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyInBattle[] = _("{STR_VAR_1} já está\nem batalha!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadySelected[] = _("{STR_VAR_1} já foi\nescolhido.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHasNoEnergy[] = _("{STR_VAR_1} não tem mais\nenergia para lutar!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantSwitchWithAlly[] = _("You can't switch {STR_VAR_1}'s\nPokémon with one of yours!{PAUSE_UNTIL_PRESS}");
const u8 gText_EggCantBattle[] = _("Um Ovo não pode lutar!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantUseUntilNewBadge[] = _("Só dá para usar depois de\nobter uma nova INSÍGNIA.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreThanVar1Pkmn[] = _("No more than {STR_VAR_1} Pokémon\nmay enter.{PAUSE_UNTIL_PRESS}");
const u8 gText_SendMailToPC[] = _("Enviar a CARTA removida\npara o PC?");
const u8 gText_MailSentToPC[] = _("A CARTA foi enviada ao PC.{PAUSE_UNTIL_PRESS}");
const u8 gText_PCMailboxFull[] = _("A Caixa de Cartas do PC\nestá cheia.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailMessageWillBeLost[] = _("Se a CARTA for removida, a\nmensagem será perdida. Ok?");
const u8 gText_RemoveMailBeforeItem[] = _("Remova a CARTA antes de\nsegurar outro item.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWasGivenItem[] = _("{STR_VAR_1} recebeu\n{STR_VAR_2} para segurar.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyHoldingItemSwitch[] = _("{STR_VAR_1} já segura\num {STR_VAR_2}.\pQuer trocar os dois itens?");
const u8 gText_PkmnNotHolding[] = _("{STR_VAR_1} não está\nsegurando nada.{PAUSE_UNTIL_PRESS}");
const u8 gText_ReceivedItemFromPkmn[] = _("Recebeu {STR_VAR_2}\nde {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTakenFromPkmn[] = _("Mail was taken from the\nPokémon.{PAUSE_UNTIL_PRESS}");
const u8 gText_SwitchedPkmnItem[] = _("{STR_VAR_2} foi retirado e\ntrocado por {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHoldingItemCantHoldMail[] = _("This Pokémon is holding an\nitem. It cannot hold Mail.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTransferredFromMailbox[] = _("A Carta foi transferida da\nCaixa de Cartas.{PAUSE_UNTIL_PRESS}");
const u8 gText_BagFullCouldNotRemoveItem[] = _("The Bag is full. The Pokémon's\nitem could not be removed.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnLearnedMove3[] = _("{STR_VAR_1} aprendeu\n{STR_VAR_2}!");
const u8 gText_PkmnLearnedMove4[] = _("{STR_VAR_1} aprendeu\n{STR_VAR_2}!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantLearnMove[] = _("{STR_VAR_1} e {STR_VAR_2}\nnão são compatíveis.\pNão dá para aprender\n{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnNeedsToReplaceMove[] = _("{STR_VAR_1} quer aprender\no golpe {STR_VAR_2}.\pMas {STR_VAR_1} já sabe\nquatro golpes.\pApagar um golpe para\nensinar {STR_VAR_2}?");
const u8 gText_StopLearningMove2[] = _("Desistir de ensinar\n{STR_VAR_2}?");
const u8 gText_MoveNotLearned[] = _("{STR_VAR_1} não aprendeu\no golpe {STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhichMoveToForget[] = _("Qual golpe esquecer?{PAUSE_UNTIL_PRESS}");
const u8 gText_12PoofForgotMove[] = _("1, {PAUSE 15}2, e{PAUSE 15}… {PAUSE 15}… {PAUSE 15}… {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}Pronto!\p{STR_VAR_1} esqueceu como\nusar {STR_VAR_2}.\pE…{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyKnows[] = _("{STR_VAR_1} já sabe\n{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHPRestoredByVar2[] = _("Os PS de {STR_VAR_1} foram\nrestaurados em {STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfPoison[] = _("{STR_VAR_1} foi curado do\nenvenenamento.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfParalysis[] = _("{STR_VAR_1} foi curado da\nparalisia.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWokeUp2[] = _("{STR_VAR_1} acordou.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnBurnHealed[] = _("A queimadura de {STR_VAR_1}\nfoi curada.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFrostbiteHealed[] = _("O congelamento de {STR_VAR_1}\nfoi curado.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnThawedOut[] = _("{STR_VAR_1} descongelou.{PAUSE_UNTIL_PRESS}");
const u8 gText_PPWasRestored[] = _("Os PP foram restaurados.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnRegainhedHealth[] = _("{STR_VAR_1} se recuperou.{PAUSE_UNTIL_PRESS}"); // Unused
const u8 gText_PkmnBecameHealthy[] = _("{STR_VAR_1} ficou saudável.{PAUSE_UNTIL_PRESS}");
const u8 gText_MovesPPIncreased[] = _("Os PP de {STR_VAR_1} aumentaram.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnElevatedToLvVar2[] = _("{STR_VAR_1} subiu para\no Nv. {STR_VAR_2}.");
const u8 gText_PkmnDroppedToLvVar2[] = _("{STR_VAR_1} caiu para\no Nv. {STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGainedExp[] = _("{STR_VAR_1} ganhou {STR_VAR_2} de EXP!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGainedExpAndElevatedToLvVar3[] = _("{STR_VAR_1} ganhou {STR_VAR_2} de EXP\ne subiu para o Nv. {STR_VAR_3}!");
const u8 gText_PkmnBaseVar2StatIncreased[] = _("O atributo base {STR_VAR_2}\nde {STR_VAR_1} subiu.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnVar2IVWasLowered[] = _("O IV de {STR_VAR_2} de\n{STR_VAR_1} caiu.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2Fell[] = _("{STR_VAR_1} ficou amigável.\nO atributo {STR_VAR_2} caiu!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAdoresBaseVar2Fell[] = _("{STR_VAR_1} te adora!\nO atributo {STR_VAR_2} caiu!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2CantFall[] = _("{STR_VAR_1} ficou amigável.\nO atributo {STR_VAR_2} não cai!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnSnappedOutOfConfusion[] = _("{STR_VAR_1} saiu da\nconfusão.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGotOverInfatuation[] = _("{STR_VAR_1} superou a\npaixão.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnTransformed[] = _("{STR_VAR_1} se transformou!{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowAwayItem[] = _("Jogar fora este\n{STR_VAR_1}?");
const u8 gText_ItemThrownAway[] = _("{STR_VAR_1}\nfoi jogado fora.{PAUSE_UNTIL_PRESS}");
const u8 gText_ItemCantBeTossed[] = _("Esse item não pode\nser jogado fora!");
const u8 gText_TeachWhichPokemon2[] = _("Teach which Pokémon?"); // Unused
const u8 gText_ChoosePokemon[] = _("Choose a Pokémon.");
const u8 gText_MoveToWhere[] = _("Mover para onde?");
const u8 gText_TeachWhichPokemon[] = _("Teach which Pokémon?");
const u8 gText_UseOnWhichPokemon[] = _("Use on which Pokémon?");
const u8 gText_GiveToWhichPokemon[] = _("Give to which Pokémon?");
const u8 gText_DoWhatWithPokemon[] = _("O que fazer com este {PKMN}?");
const u8 gText_NothingToCut[] = _("Não há nada para cortar.");
const u8 gText_CantSurfHere[] = _("Não dá para surfar aqui.");
const u8 gText_AlreadySurfing[] = _("Você já está surfando.");
const u8 gText_CantUseHere[] = _("Não dá para usar isso aqui.");
const u8 gText_RestoreWhichMove[] = _("Restaurar qual golpe?");
const u8 gText_BoostPp[] = _("Aumentar PP de qual golpe?");
const u8 gText_DoWhatWithItem[] = _("O que fazer com o item?");
const u8 gText_NoPokemonForBattle[] = _("No Pokémon for battle!");
const u8 gText_ChoosePokemon2[] = _("Choose a Pokémon.");
const u8 gText_NotEnoughHp[] = _("PS insuficientes…");
const u8 gText_PokemonAreNeeded[] = _("{STR_VAR_1} Pokémon are needed.");
const u8 gText_PokemonCantBeSame[] = _("Pokémon can't be the same.");
const u8 gText_NoIdenticalHoldItems[] = _("Sem itens iguais na mão.");
const u8 gText_CurrentIsTooFast[] = _("A correnteza é forte demais!");
const u8 gText_DoWhatWithMail[] = _("O que fazer com a Carta?");
const u8 gText_ChoosePokemonCancel[] = _("Choose Pokémon or Cancel.");
const u8 gText_ChoosePokemonConfirm[] = _("Choose Pokémon and confirm.");
const u8 gText_SendWhichMonToPC[] = _("Send which Pokémon to the PC?");
const u8 gText_EnjoyCycling[] = _("Vamos pedalar!");
const u8 gText_InUseAlready_PM[] = _("Isso já está em uso.");
const u8 gText_AlreadyHoldingOne[] = _("{STR_VAR_1} já segura\num {STR_VAR_2}.");
const u8 gText_WhichAppliance[] = _("Ordenar qual\naparelho?");
const u8 gText_NoUse[] = _("Sem uso.");
const u8 gText_Able[] = _("Capaz");
const u8 gText_First_PM[] = _("Primeiro");
const u8 gText_Second_PM[] = _("Segundo");
const u8 gText_Third_PM[] = _("Terceiro");
const u8 gText_Able2[] = _("Capaz");
const u8 gText_NotAble[] = _("Incapaz");
const u8 gText_Able3[] = _("Capaz!");
const u8 gText_NotAble2[] = _("Incapaz!");
const u8 gText_Learned[] = _("Aprendido");
const u8 gText_Have[] = _("Tem");
const u8 gText_DontHave[] = _("Não tem");
const u8 gText_Fourth[] = _("Quarto");
const u8 gText_PkmnCantParticipate[] = _("That Pokémon can't participate.{PAUSE_UNTIL_PRESS}");
const u8 gText_CancelParticipation[] = _("Cancelar a participação?");
const u8 gText_CancelBattle[] = _("Cancelar a batalha?");
const u8 gText_ReturnToWaitingRoom[] = _("Voltar à Sala de Espera?");
const u8 gText_CancelChallenge[] = _("Cancelar o desafio?");
const u8 gText_EscapeFromHere[] = _("Quer sair daqui e voltar\npara {STR_VAR_1}?");
const u8 gText_ReturnToHealingSpot[] = _("Quer voltar ao último ponto\nde cura usado em {STR_VAR_1}?");
const u8 gText_PauseUntilPress[] = _("{PAUSE_UNTIL_PRESS}");
const u8 gJPText_AreYouSureYouWantToSpinTradeMon[] = _("{STR_VAR_1}を ぐるぐるこうかんに\nだして よろしいですか？");
ALIGNED(4) const u8 gText_OnlyPkmnForBattle[] = _("That's your only\nPokémon for battle.");
ALIGNED(4) const u8 gText_PkmnCantBeTradedNow[] = _("That Pokémon can't be traded\nnow.");
ALIGNED(4) const u8 gText_PkmnCantBeTraded[] = _("That Pokémon can't be traded.");
ALIGNED(4) const u8 gText_EggCantBeTradedNow[] = _("Um Ovo não pode ser\ntrocado agora.");
ALIGNED(4) const u8 gText_OtherTrainersPkmnCantBeTraded[] = _("The other Trainer's Pokémon\ncan't be traded now.");
ALIGNED(4) const u8 gText_OtherTrainerCantAcceptPkmn[] = _("The other Trainer can't accept\nthat Pokémon now.");
ALIGNED(4) const u8 gText_CantTradeWithTrainer[] = _("Não dá para trocar com esse\ntreinador agora.");
ALIGNED(4) const u8 gText_NotPkmnOtherTrainerWants[] = _("That isn't the type of Pokémon\nthat the other Trainer wants.");
ALIGNED(4) const u8 gText_ThatIsntAnEgg[] = _("Isso não é um Ovo.");
const u8 gText_Register[] = _("Registrar");
const u8 gText_Attack3[] = _("Ataque");
const u8 gText_Defense3[] = _("Defesa");
const u8 gText_SpAtk4[] = _("Atq. Esp.");
const u8 gText_SpDef4[] = _("Def. Esp.");
const u8 gText_Speed2[] = _("Velocidade");
const u8 gText_HP4[] = _("PS");
const u8 gText_EmptyString8[] = _(""); // Unused
const u8 gText_OTSlash[] = _("Ot/");
const u8 gText_RentalPkmn[] = _("Rental Pokémon");
const u8 gText_TypeSlash[] = _("Tipo/");
const u8 gText_Power[] = _("Poder");
const u8 gText_Accuracy2[] = _("Precisão");
const u8 gText_Appeal[] = _("Atrativo");
const u8 gText_Jam[] = _("Prejuízo");
const u8 gText_Status[] = _("Estado");
const u8 gText_ExpPoints[] = _("Pontos EXP");
const u8 gText_NextLv[] = _("Próx. Nv.");
const u8 gText_RibbonsVar1[] = _("Fitas: {STR_VAR_1}");
const u8 gText_EmptyString5[] = _("");
const u8 gText_Events[] = _("Eventos"); // Unused
const u8 gText_Switch[] = _("Trocar");
const u8 gText_PkmnInfo[] = _("Pokémon Info");
const u8 gText_PkmnSkills[] = _("Pokémon Skills");
const u8 gText_BattleMoves[] = _("Golpes de luta");
const u8 gText_ContestMoves[] = _("Golpes de concurso");
const u8 gText_Info[] = _("Info");
const u8 gText_EggWillTakeALongTime[] = _("Parece que este Ovo vai\ndemorar para chocar.");
const u8 gText_EggWillTakeSomeTime[] = _("O que vai nascer daqui?\nVai levar um tempo.");
const u8 gText_EggWillHatchSoon[] = _("Ele se mexe às vezes.\nDeve chocar em breve.");
const u8 gText_EggAboutToHatch[] = _("Está fazendo sons.\nVai chocar!");
const u8 gText_HMMovesCantBeForgotten2[] = _("Golpes de HM não podem\nser esquecidos agora.");
const u8 gText_XNatureMetAtYZ[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nconhecido em {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNatureHatchedAtYZ[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nchocado em {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNatureObtainedInTrade[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nobtida em uma troca.");
const u8 gText_XNatureFatefulEncounter[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nobtida em um encontro\ndecisivo em {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_XNatureProbablyMetAt[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nprovavelmente conhecido em {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNature[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5}");
const u8 gText_XNatureMetSomewhereAt[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nconhecido em algum lugar em {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_XNatureHatchedSomewhereAt[] = _("Natureza {DYNAMIC 0}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5},\nchocado em algum lugar em {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_OddEggFoundByCouple[] = _("An odd Pokémon Egg found\nby the Day Care couple.");
const u8 gText_PeculiarEggNicePlace[] = _("A peculiar Pokémon Egg\nobtained at the nice place.");
const u8 gText_PeculiarEggTrade[] = _("A peculiar Pokémon Egg\nobtained in a trade.");
const u8 gText_EggFromHotSprings[] = _("A Pokémon Egg obtained\nduring your travels.");
const u8 gText_EggFromTraveler[] = _("An odd Pokémon Egg\nobtained from a traveler.");
const u8 gText_ApostropheSBase[] = _(" Base");
const u8 gText_OkayToDeleteFromRegistry[] = _("Tudo bem apagar {STR_VAR_1}\ndo Registro?");
const u8 gText_RegisteredDataDeleted[] = _("O dado registrado foi\napagado.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoRegistry[] = _("Não há Registro.{PAUSE_UNTIL_PRESS}");
const u8 gText_DelRegist[] = _("Apagar reg.");
const u8 gText_Var3Var1SlashVar2[] = _("{STR_VAR_3}{STR_VAR_1}/{STR_VAR_2}"); // Unused
const u8 gText_Decorate[] = _("Decorar");
const u8 gText_PutAway[] = _("Guardar");
const u8 gText_Toss2[] = _("Jogar fora");
const u8 gText_Color161Shadow161[] = _("{COLOR 161}{SHADOW 161}");
const u8 gText_PutOutSelectedDecorItem[] = _("Colocar o enfeite escolhido.");
const u8 gText_StoreChosenDecorInPC[] = _("Guardar o enfeite no PC.");
const u8 gText_ThrowAwayUnwantedDecors[] = _("Jogar fora enfeites indesejados.");
const u8 gText_NoDecorations[] = _("Não há enfeites.{PAUSE_UNTIL_PRESS}");
const u8 gText_Desk[] = _("Mesa");
const u8 gText_Chair[] = _("Cadeira");
const u8 gText_Plant[] = _("Planta");
const u8 gText_Ornament[] = _("Ornamento");
const u8 gText_Mat[] = _("Tapete");
const u8 gText_Poster[] = _("Pôster");
const u8 gText_Doll[] = _("Boneco");
const u8 gText_Cushion[] = _("Almofada");
const u8 gText_Gold[] = _("Ouro");
const u8 gText_Silver[] = _("Prata");
const u8 gText_PlaceItHere[] = _("Colocar aqui?");
const u8 gText_CantBePlacedHere[] = _("Não dá para colocar aqui.");
const u8 gText_CancelDecorating[] = _("Cancelar a decoração?");
const u8 gText_InUseAlready[] = _("Isso já está em uso.");
const u8 gText_NoMoreDecorations[] = _("Não cabe mais enfeite.\nO máximo é {STR_VAR_1}.");
const u8 gText_NoMoreDecorations2[] = _("Não cabe mais enfeite.\nO máximo é {STR_VAR_1}.");
const u8 gText_MustBePlacedOnDesk[] = _("Não pode ficar aqui.\nPrecisa de uma Mesa etc."); // Unused
const u8 gText_CantPlaceInRoom[] = _("Este enfeite não pode ficar\nno seu quarto.");
const u8 gText_CantThrowAwayInUse[] = _("Este enfeite está em uso.\nNão pode ser jogado fora.");
const u8 gText_DecorationWillBeDiscarded[] = _("{STR_VAR_1} será descartado.\nTudo bem?");
const u8 gText_DecorationThrownAway[] = _("O enfeite foi jogado fora.");
const u8 gText_StopPuttingAwayDecorations[] = _("Parar de guardar enfeites?");
const u8 gText_NoDecorationHere[] = _("Não há enfeite aqui.");
const u8 gText_ReturnDecorationToPC[] = _("Devolver o enfeite ao PC?");
const u8 gText_DecorationReturnedToPC[] = _("O enfeite voltou para o PC.");
const u8 gText_NoDecorationsInUse[] = _("Não há enfeites em uso.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoItems[] = _("Não há itens.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMailHere[] = _("Não há Cartas aqui.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhatToDoWithVar1sMail[] = _("O que fazer com a Carta\nde {STR_VAR_1}?");
const u8 gText_MessageWillBeLost[] = _("A mensagem será perdida.\nTudo bem?");
const u8 gText_BagIsFull[] = _("A Bolsa está cheia.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailToBagMessageErased[] = _("A Carta voltou à Bolsa\nsem a mensagem.{PAUSE_UNTIL_PRESS}");
const u8 gText_Dad[] = _("Papai");
const u8 gText_Mom[] = _("Mamãe");
const u8 gText_Info2[] = _("Info");
const u8 gText_CoolnessContest[] = _("Concurso de Estilo");
const u8 gText_BeautyContest[] = _("Concurso de Beleza");
const u8 gText_CutenessContest[] = _("Concurso de Fofura");
const u8 gText_SmartnessContest[] = _("Concurso de Astúcia");
const u8 gText_ToughnessContest[] = _("Concurso de Dureza");
const u8 gText_Decoration2[] = _("Decoração");
const u8 gText_PackUp[] = _("Recolher");
const u8 gText_Registry[] = _("Registro");
const u8 gText_Information[] = _("Informação");
const u8 gText_Yes[] = _("Sim");
const u8 gText_No[] = _("Não");
const u8 gText_Lv50[] = _("Clássico");
const u8 gText_OpenLevel[] = _("Caos");
const u8 gText_RedShard[] = _("Fragmento Vermelho");
const u8 gText_YellowShard[] = _("Fragmento Amarelo");
const u8 gText_BlueShard[] = _("Fragmento Azul");
const u8 gText_GreenShard[] = _("Fragmento Verde");
const u8 gText_BattleFrontier[] = _("Fronteira de Batalha");
const u8 gText_Cool[] = _("Estilo");
const u8 gText_Beauty[] = _("Beleza");
const u8 gText_Cute[] = _("Fofura");
const u8 gText_Smart[] = _("Astúcia");
const u8 gText_Tough[] = _("Dureza");
const u8 gText_Normal[] = _("Normal");
const u8 gText_Super[] = _("Super");
const u8 gText_Hyper[] = _("Hiper");
const u8 gText_Master[] = _("Master");
const u8 gText_Cool2[] = _("Estilo");
const u8 gText_Beauty2[] = _("Beleza");
const u8 gText_Cute2[] = _("Fofura");
const u8 gText_Smart2[] = _("Astúcia");
const u8 gText_Tough2[] = _("Dureza");
const u8 gText_Items[] = _("Itens");
const u8 gText_Medicine[] = _("Remédios");
const u8 gText_Key_Items[] = _("Chave");
const u8 gText_Poke_Balls[] = _("Poké Balls");
const u8 gText_TMs_Hms[] = _("TMs e HMs");
const u8 gText_Berries2[] = _("Berries");
const u8 gText_MegaStones[] = _("Mega");
const u8 gText_BattleItems[] = _("Batalha");
const u8 gText_SomeonesPC[] = _("Pokémon Boxes");
const u8 gText_LanettesPC[] = _("Pokémon Boxes");
const u8 gText_PlayersPC[] = _("Itens");
const u8 gText_HallOfFame[] = _("Hall da Fama");
const u8 gText_LogOff[] = _("Desligar");
const u8 gText_Opponent[] = _("Oponente");
const u8 gText_Tourney_Tree[] = _("Chave do torneio");
const u8 gText_ReadyToStart[] = _("Pronto p/ começar");
const u8 gText_Single2[] = _("Simples");
const u8 gText_Double2[] = _("Duplas");
const u8 gText_Multi[] = _("Multi");
const u8 gText_MultiLink[] = _("Multi-Link");
const u8 gText_MenuOptionPokedex[] = _("Pokédex");
const u8 gText_MenuOptionPokemon[] = _("Pokémon");
const u8 gText_MenuOptionBag[] = _("Bolsa");
const u8 gText_MenuOptionPokenav[] = _("Pokégear");
const u8 gText_Blank[] = _("");
const u8 gText_MenuOptionSave[] = _("Salvar");
const u8 gText_MenuOptionOption[] = _("Opções");
const u8 gText_MenuOptionExit[] = _("Sair");
const u8 gText_SouthernIsland[] = _("Ilha do Sul");
const u8 gText_BirthIsland[] = _("Ilha do Nascimento");
const u8 gText_FarawayIsland[] = _("Ilha Distante");
const u8 gText_NavelRock[] = _("Rocha Umbigo");
const u8 gText_NormalTagMatch[] = _("Luta Tag Normal");
const u8 gText_VarietyTagMatch[] = _("Luta Tag Variada");
const u8 gText_UniqueTagMatch[] = _("Luta Tag Única");
const u8 gText_ExpertTagMatch[] = _("Luta Tag Expert");
const u8 gText_TradeCenter[] = _("Centro de Trocas");
const u8 gText_Colosseum[] = _("Coliseu");
const u8 gText_RecordCorner[] = _("Canto dos Registros");
const u8 gText_BerryCrush3[] = _("Tritura-Fruta");
const u8 gText_BattleRules[] = _("Regras de luta");
const u8 gText_JudgeMind[] = _("Juiz: Mente");
const u8 gText_JudgeSkill[] = _("Juiz: Técnica");
const u8 gText_JudgeBody[] = _("Juiz: Corpo");
const u8 gText_BasicRules[] = _("Regras básicas");
const u8 gText_SwapPartners[] = _("Troca: Parceiro");
const u8 gText_SwapNumber[] = _("Troca: Número");
const u8 gText_SwapNotes[] = _("Troca: Notas");
const u8 gText_BattleBasics[] = _("Noções de luta");
const u8 gText_PokemonNature[] = _("Pokémon Nature");
const u8 gText_PokemonMoves[] = _("Pokémon Moves");
const u8 gText_Underpowered[] = _("Fraco demais");
const u8 gText_WhenInDanger[] = _("Em perigo");
const u8 gText_BattlePokemon[] = _("Battle Pokémon");
const u8 gText_BattleTrainers[] = _("Treinadores de luta");
const u8 gText_GoOn[] = _("Continuar");
const u8 gText_Record2[] = _("Recorde");
const u8 gText_Rest[] = _("Rest");
const u8 gText_Retire[] = _("Retire");
const u8 gText_Break[] = _("Pausa");
const u8 gText_1F[] = _("1F");
const u8 gText_2F[] = _("2F");
const u8 gText_3F[] = _("3F");
const u8 gText_4F[] = _("4F");
const u8 gText_5F[] = _("5F");
const u8 gText_6F[] = _("6F");
const u8 gText_7F[] = _("7F");
const u8 gText_8F[] = _("8F");
const u8 gText_9F[] = _("9F");
const u8 gText_10F[] = _("10F");
const u8 gText_11F[] = _("11F");
const u8 gText_B1F[] = _("B1F");
const u8 gText_B2F[] = _("B2F");
const u8 gText_B3F[] = _("B3F");
const u8 gText_B4F[] = _("B4F");
const u8 gText_Rooftop[] = _("Cobertura");
const u8 gText_ElevatorNowOn[] = _("Agora:");
const u8 gText_BP[] = _("BP");
const u8 gText_RankingHall[] = _("Hall do Ranking");
const u8 gText_ExchangeService[] = _("Serviço de troca");
const u8 gText_LilycoveCity[] = _("Cidade Lilycove");
const u8 gText_SlateportCity[] = _("Cidade Slateport");
const u8 gText_Exit[] = _("Sair");
const u8 gText_YourPartysFull[] = _("Sua equipe está cheia!{PAUSE_UNTIL_PRESS}");
const u8 gText_InParty[] = _("Na equipe");

const u8 gText_YoureHoldingAPkmn[] = _("You're holding a Pokémon!");
const u8 gText_WhichOneWillYouTake[] = _("Qual você vai levar?");
const u8 gText_YouCantReleaseAnEgg[] = _("Não dá para soltar um OVO.");
const u8 gText_ContinueBoxOperations[] = _("Continuar as operações da Caixa?");
const u8 gText_PkmnCameBack[] = _("{DYNAMIC 0} voltou!");
const u8 gText_WasItWorriedAboutYou[] = _("Estava preocupado com você?");
const u8 gText_FourEllipsesExclamation[] = _("… … … … !");
const u8 gText_PleaseRemoveTheMail[] = _("Remova a CARTA, por favor.");
const u8 gText_GiveToAPkmn[] = _("GIVE to a Pokémon?");
const u8 gText_PlacedItemInBag[] = _("Item guardado na BOLSA.");
const u8 gText_BagIsFull2[] = _("A BOLSA está cheia.");
const u8 gText_PutItemInBag[] = _("Guardar este item na BOLSA?");
const u8 gText_ItemIsNowHeld[] = _("Agora segura {DYNAMIC 0}.");
const u8 gText_ChangedToNewItem[] = _("Trocado por {DYNAMIC 0}.");
const u8 gText_MailCantBeStored[] = _("Não dá para guardar CARTA!");
const u8 gPCText_Cancel[] = _("Cancelar");
const u8 gPCText_Store[] = _("Guardar");
const u8 gPCText_Withdraw[] = _("Retirar");
const u8 gPCText_Shift[] = _("Mover");
const u8 gPCText_Move[] = _("Mover");
const u8 gPCText_Place[] = _("Colocar");
const u8 gPCText_Summary[] = _("Resumo");
const u8 gPCText_Release[] = _("Soltar");
const u8 gPCText_Mark[] = _("Marcar");
const u8 gPCText_Name[] = _("Nome");
const u8 gPCText_Jump[] = _("Ir para");
const u8 gPCText_Wallpaper[] = _("Papel de parede");
const u8 gPCText_Take[] = _("Pegar");
const u8 gPCText_Give[] = _("Dar");
const u8 gPCText_Switch[] = _("Trocar");
const u8 gPCText_Bag[] = _("Bolsa");
const u8 gPCText_Info[] = _("Info");
const u8 gPCText_Scenery1[] = _("CENÁRIO 1");
const u8 gPCText_Scenery2[] = _("CENÁRIO 2");
const u8 gPCText_Etcetera1[] = _("DIVERSOS 1");
const u8 gPCText_Etcetera2[] = _("DIVERSOS 2");
const u8 gPCText_Etcetera3[] = _("DIVERSOS 3");
const u8 gPCText_Etcetera4[] = _("DIVERSOS 4");
const u8 gPCText_Friends[] = _("AMIGOS");
const u8 gPCText_Forest[] = _("FLORESTA");
const u8 gPCText_City[] = _("CIDADE");
const u8 gPCText_Desert[] = _("DESERTO");
const u8 gPCText_Savanna[] = _("SAVANA");
const u8 gPCText_Crag[] = _("PENHASCO");
const u8 gPCText_Volcano[] = _("VULCÃO");
const u8 gPCText_Snow[] = _("NEVE");
const u8 gPCText_Cave[] = _("CAVERNA");
const u8 gPCText_Beach[] = _("PRAIA");
const u8 gPCText_Seafloor[] = _("FUNDO DO MAR");
const u8 gPCText_River[] = _("RIO");
const u8 gPCText_Sky[] = _("CÉU");
const u8 gPCText_PolkaDot[] = _("BOLINHAS");
const u8 gPCText_Pokecenter[] = _("POKéCENTER");
const u8 gPCText_Machine[] = _("MÁQUINA");
const u8 gPCText_Simple[] = _("SIMPLES");
const u8 gPCText_Space[] = _("ESPAÇO");
const u8 gPCText_Backyard[] = _("QUINTAL");
const u8 gPCText_Nostalgic1[] = _("NOSTÁLGICO 1");
const u8 gPCText_Torchic[] = _("TORCHIC");
const u8 gPCText_Trio1[] = _("TRIO 1");
const u8 gPCText_PikaPika1[] = _("PIKAPIKA 1");
const u8 gPCText_TimeAndSpace[] = _("TEMPO E ESPAÇO");
const u8 gPCText_Galactic1[] = _("GALÁTICO 1");
const u8 gPCText_Distortion[] = _("DISTORÇÃO");
const u8 gPCText_Contest[] = _("CONCURSO");
const u8 gPCText_Nostalgic2[] = _("NOSTÁLGICO 2");
const u8 gPCText_Croagunk[] = _("CROAGUNK");
const u8 gPCText_Trio2[] = _("TRIO 2");
const u8 gPCText_PikaPika2[] = _("PIKAPIKA 2");
const u8 gPCText_Renegade[] = _("RENEGADO");
const u8 gPCText_Galactic2[] = _("GALÁTICO 2");
const u8 gPCText_Heart[] = _("CORAÇÃO");
const u8 gPCText_Soul[] = _("ALMA");
const u8 gPCText_BigBrother[] = _("IRMÃOZÃO");
const u8 gPCText_Pokeathlon[] = _("POKéATHLON");
const u8 gPCText_Trio3[] = _("TRIO 3");
const u8 gPCText_SpikyPika[] = _("PIKA ESPINHO");
const u8 gPCText_KimonoGirl[] = _("MENINA QUIMONO");
const u8 gPCText_Revival[] = _("RENASCER");
const u8 gText_PokemonMaleLv[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_RED GREEN WHITE}♂{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonFemaleLv[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_GREEN BLUE WHITE}♀{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonNoGenderLv[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonMaleLv2[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_RED GREEN WHITE}♂{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonFemaleLv2[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_GREEN BLUE WHITE}♀{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonNoGenderLv2[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_CombineFourWordsOrPhrases[] = _("Combine quatro palavras ou frases");
const u8 gText_AndMakeYourProfile[] = _("e crie seu perfil.");
const u8 gText_CombineSixWordsOrPhrases[] = _("Combine seis palavras ou frases");
const u8 gText_AndMakeAMessage[] = _("e crie uma mensagem.");
const u8 gText_FindWordsThatDescribeYour[] = _("Ache palavras que descrevam");
const u8 gText_FeelingsRightNow[] = _("o que você sente agora.");
const u8 gText_WithFourPhrases[] = _("Com quatro frases,"); // Unused
const u8 gText_CombineNineWordsOrPhrases[] = _("Combine nove palavras ou frases");
const u8 gText_AndMakeAMessage2[] = _("e crie uma mensagem.");
const u8 gText_ChangeJustOneWordOrPhrase[] = _("Troque só uma palavra ou frase");
const u8 gText_AndImproveTheBardsSong[] = _("e melhore a canção do Bardo.");
const u8 gText_YourProfile[] = _("Seu perfil");
const u8 gText_YourFeelingAtTheBattlesStart[] = _("Seu sentimento no início da luta");
const u8 gText_WhatYouSayIfYouWin[] = _("O que dizer se ganhar uma luta");
const u8 gText_WhatYouSayIfYouLose[] = _("O que dizer se perder uma luta");
const u8 gText_TheAnswer[] = _("A resposta");
const u8 gText_TheMailMessage[] = _("A mensagem da Carta");
const u8 gText_TheMailSalutation[] = _("A saudação da Carta"); // Unused
const u8 gText_TheBardsSong2[] = _("A nova canção");
const u8 gText_CombineTwoWordsOrPhrases[] = _("Combine duas palavras ou frases");
const u8 gText_AndMakeATrendySaying[] = _("e crie um bordão da moda.");
const u8 gText_TheTrendySaying[] = _("O bordão da moda");
const u8 gText_IsAsShownOkay[] = _("está assim. Ok?");
const u8 gText_CombineTwoWordsOrPhrases2[] = _("Combine duas palavras ou frases");
const u8 gText_ToTeachHerAGoodSaying[] = _("para ensinar um bom bordão a ela.");
const u8 gText_FindWordsWhichFit[] = _("Ache palavras que combinem");
const u8 gText_TheTrainersImage[] = _("com a imagem do Treinador.");
const u8 gText_TheImage[] = _("A imagem:");
const u8 gText_OutOfTheListedChoices[] = _("Entre as opções listadas,");
const u8 gText_SelectTheAnswerToTheQuiz[] = _("escolha a resposta do quiz!");
const u8 gText_AndCreateAQuiz[] = _("e crie um quiz!");
const u8 gText_PickAWordOrPhraseAnd[] = _("Escolha uma palavra ou frase e");
const u8 gText_SetTheQuizAnswer[] = _("defina a resposta do quiz.");
const u8 gText_TheAnswerColon[] = _("A resposta:");
const u8 gText_TheQuizColon[] = _("O quiz:"); // Unused
const u8 gText_ApprenticePhrase[] = _("Frase do aprendiz:");
const u8 gText_QuitEditing[] = _("Sair da edição?");
const u8 gText_StopGivingPkmnMail[] = _("Stop giving the Pokémon Mail?");
const u8 gText_AndFillOutTheQuestionnaire[] = _("e preencha o questionário.");
const u8 gText_LetsReplyToTheInterview[] = _("Vamos responder a entrevista!");
const u8 gText_AllTextBeingEditedWill[] = _("Todo o texto em edição será");
const u8 gText_BeDeletedThatOkay[] = _("apagado. Tudo bem?");
const u8 gText_QuitEditing2[] = _("Sair da edição?"); // Unused
const u8 gText_EditedTextWillNotBeSaved[] = _("O texto editado não será salvo."); // Unused
const u8 gText_IsThatOkay[] = _("Tudo bem?"); // Unused
const u8 gText_PleaseEnterPhraseOrWord[] = _("Digite uma frase ou palavra."); // Unused
const u8 gText_EntireTextCantBeDeleted[] = _("Não dá para apagar todo o texto.");
const u8 gText_OnlyOnePhrase[] = _("Só uma frase pode ser mudada.");
const u8 gText_OriginalSongWillBeUsed[] = _("Será usada a canção original.");
const u8 gText_ThatsTrendyAlready[] = _("Isso já está na moda!"); // Unused
const u8 gText_CombineTwoWordsOrPhrases3[] = _("Combine duas palavras ou frases.");
const u8 gText_QuitGivingInfo[] = _("Parar de dar informações?"); // Unused
const u8 gText_StopGivingPkmnMail2[] = _("Stop giving the Pokémon Mail?"); // Unused
const u8 gText_CreateAQuiz2[] = _("Criar um quiz!"); // Unused
const u8 gText_SetTheAnswer[] = _("Definir a resposta!"); // Unused
const u8 gText_CancelSelection[] = _("Cancelar a seleção?"); // Unused
const u8 gText_Profile[] = _("Perfil");
const u8 gText_AtTheBattlesStart[] = _("No início da luta:");
const u8 gText_UponWinningABattle[] = _("Ao ganhar uma luta:");
const u8 gText_UponLosingABattle[] = _("Ao perder uma luta:");
const u8 gText_TheBardsSong[] = _("A Canção do Bardo");
const u8 gText_WhatsHipAndHappening[] = _("O que está na moda?");
const u8 gText_Interview[] = _("Entrevista");
const u8 gText_GoodSaying[] = _("Bom bordão");
const u8 gText_FansQuestion[] = _("Pergunta do fã");
const u8 gJPText_WhatIsTheQuizAnswer[] = _("クイズの こたえは？"); // Unused
const u8 gText_ApprenticesPhrase[] = _("Frase do aprendiz");
const u8 gText_Questionnaire[] = _("Questionário");
const u8 gText_YouCannotQuitHere[] = _("Você não pode sair aqui.");
const u8 gText_SectionMustBeCompleted[] = _("Esta parte precisa ser preenchida.");
const u8 gText_F700sQuiz[] = _("Quiz de {DYNAMIC 0}");
const u8 gText_Lady[] = _("Moça");
const u8 gText_AfterYouHaveReadTheQuiz[] = _("Depois de ler a pergunta");
const u8 gText_QuestionPressTheAButton[] = _("do quiz, aperte o botão A.");
const u8 gText_TheQuizAnswerIs[] = _("A resposta do quiz é?");
const u8 gText_LikeToQuitQuiz[] = _("Quer desistir do");
const u8 gText_ChallengeQuestionMark[] = _("desafio do quiz?");
const u8 gText_IsThisQuizOK[] = _("Este quiz está Ok?");
const u8 gText_CreateAQuiz[] = _("Criar um quiz!");
const u8 gText_SelectTheAnswer[] = _("Escolha a resposta!");
const u8 gText_LyricsCantBeDeleted[] = _("A letra não pode ser apagada.");
const u8 gText_PokemonLeague[] = _("Pokémon League");
const u8 gText_PokemonCenter[] = _("Pokémon Center");
const u8 gText_Coolness[] = _("Estilo ");
const u8 gText_Beauty3[] = _("Beleza ");
const u8 gText_Cuteness[] = _("Fofura ");
const u8 gText_Smartness[] = _("Astúcia ");
const u8 gText_Toughness[] = _("Dureza ");
const u8 gText_SaveFailedCheckingBackup[] = _("Falha ao salvar. Verificando a\nmemória de backup… Aguarde.\n{COLOR RED}“Tempo: cerca de 1 minuto”");
const u8 gText_BackupMemoryDamaged[] = _("A memória de backup está danificada\nou a bateria interna acabou.\nDá para jogar, mas não salvar.");
const u8 gText_GamePlayCannotBeContinued[] = _("{COLOR RED}“Não dá para continuar o jogo.\nVoltando à tela de título…”");
const u8 gText_CheckCompleted[] = _("Verificação concluída.\nTentando salvar de novo.\nAguarde.");
const u8 gText_SaveCompleteGameCannotContinue[] = _("Salvamento concluído.\n{COLOR RED}“Não dá para continuar o jogo.\nVoltando à tela de título.”");
const u8 gText_SaveCompletePressA[] = _("Salvamento concluído.\n{COLOR RED}“Aperte o botão A.”");
const u8 gText_Ferry[] = _("Balsa");
const u8 gText_SecretBase[] = _("Base Secreta");
const u8 gText_Hideout[] = _("Esconderijo");
const u8 gText_ResetRTCConfirmCancel[] = _("Ajustar o relógio?\nA: Sim, B: Não");
const u8 gText_PresentTime[] = _("Hora atual no jogo");
const u8 gText_PreviousTime[] = _("Hora anterior no jogo");
const u8 gText_PleaseResetTime[] = _("Ajuste o relógio, por favor.");
const u8 gText_ClockHasBeenReset[] = _("O relógio foi ajustado.\nOs dados serão salvos. Aguarde.");
const u8 gText_SaveCompleted[] = _("Salvamento concluído.");
const u8 gText_SaveFailed[] = _("Falha ao salvar…");
const u8 gText_NoSaveFileCantSetTime[] = _("Não há arquivo de save, então\nnão dá para ajustar a hora.");
const u8 gText_InGameClockUsable[] = _("O ajuste de relógio do jogo\nestá liberado.");
const u8 gText_Spicy2[] = _("picante");
const u8 gText_Dry2[] = _("seco");
const u8 gText_Sweet2[] = _("doce");
const u8 gText_Bitter2[] = _("amargo");
const u8 gText_Sour2[] = _("azedo");
const u8 gText_Single[] = _("Simples");
const u8 gText_Double[] = _("Duplas");
const u8 gText_First[] = _("primeiro");
const u8 gText_Second[] = _("segundo");
const u8 gText_Third[] = _("terceiro");
#if OW_POISON_DAMAGE < GEN_4
const u8 gText_PkmnFainted_FldPsn[] = _("{STR_VAR_1} desmaiou…\p\n");
#else
const u8 gText_PkmnFainted_FldPsn[] = _("{STR_VAR_1} resistiu ao veneno.\nO veneno passou!\p");
#endif
const u8 gText_Marco[] = _("Marco");
const u8 gText_TrainerCardName[] = _("Nome: ");
const u8 gText_TrainerCardIDNo[] = _("ID n.");
const u8 gText_TrainerCardMoney[] = _("Dinheiro");
const u8 gText_PokeDollar[] = _("¥"); // Unused
const u8 gText_TrainerCardPokedex[] = _("Pokédex");
const u8 gText_EmptyString6[] = _("");
const u8 gText_Colon2[] = _(":");
const u8 gText_Points[] = _(" pontos"); // Unused
const u8 gText_TrainerCardTime[] = _("Tempo");
const u8 gJPText_BattlePoints[] = _("ゲ-ムポイント"); // Unused. Name presumed, translation is Game Points
const u8 gText_Var1sTrainerCard[] = _("Ficha de Treinador de {STR_VAR_1}");
const u8 gText_HallOfFameDebut[] = _("Estreia no Hall da Fama  ");
const u8 gText_LinkBattles[] = _("Lutas Link");
const u8 gText_LinkCableBattles[] = _("Lutas por Cabo Link");
const u8 gText_WinsLosses[] = _("W:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}  L:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_PokemonTrades[] = _("Pokémon Trades");
const u8 gText_UnionTradesAndBattles[] = _("Trocas e Lutas na União");
const u8 gText_BerryCrush[] = _("Tritura-Fruta");
const u8 gText_WaitingTrainerFinishReading[] = _("Aguardando o outro Treinador\nler sua Ficha de Treinador.");
const u8 gText_PokeblocksWithFriends[] = _("{POKEBLOCK}S com amigos");
const u8 gText_NumPokeblocks[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_WonContestsWFriends[] = _("Concursos com amigos");
const u8 gText_BattlePtsWon[] = _("Pontos de Batalha");
const u8 gText_NumBP[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}BP");
const u8 gText_BattleTower[] = _("Torre de Batalha");
const u8 gText_WinsStraight[] = _("W/{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}  Straight/{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}");
const u8 gText_BattleTower2[] = _("Torre de Batalha");
const u8 gText_BattleDome[] = _("Domo de Batalha");
const u8 gText_BattlePalace[] = _("Palácio de Batalha");
const u8 gText_BattleFactory[] = _("Fábrica de Batalha");
const u8 gText_BattleArena[] = _("Arena de Batalha");
const u8 gText_BattlePike[] = _("Pico de Batalha");
const u8 gText_BattlePyramid[] = _("Pirâmide de Batalha");

ALIGNED(4) const u8 gText_FacilitySingle[] = _("{STR_VAR_1} Simples");
ALIGNED(4) const u8 gText_FacilityDouble[] = _("{STR_VAR_1} Duplas");
ALIGNED(4) const u8 gText_FacilityMulti[] = _("{STR_VAR_1} Multi");
ALIGNED(4) const u8 gText_FacilityLink[] = _("{STR_VAR_1} Link");
ALIGNED(4) const u8 gText_Facility[] = _("{STR_VAR_1}");

const u8 gText_Give[] = _("Dar");
const u8 gText_NoNeed[] = _("Não precisa");
const u8 gText_AnnouncingResults[] = _("Anunciando os resultados!");
const u8 gText_PreliminaryResults[] = _("Os resultados preliminares!");
const u8 gText_Round2Results[] = _("Resultados da rodada 2!");
const u8 gText_ContestantsMonWon[] = _("{STR_VAR_2} de {STR_VAR_1} venceu!");
const u8 gText_CommunicationStandby[] = _("Aguardando comunicação…");
const u8 gText_ColorDarkGray[] = _("{COLOR DARK_GRAY}");
const u8 gText_ColorDynamic6WhiteDynamic5[] = _("{BACKGROUND WHITE}{TEXT_COLORS DYNAMIC_COLOR6 DYNAMIC_COLOR5 WHITE}"); // Unused
const u8 gText_HealthboxNickname[] = _("{BACKGROUND DARK_GRAY}{ACCENT DARK_GRAY}");
const u8 gText_EmptySpace2[] = _(" "); // Unused
const u8 gText_HealthboxGender_Male[] = _("{COLOR DYNAMIC_COLOR2}♂");
const u8 gText_HealthboxGender_Female[] = _("{COLOR DYNAMIC_COLOR1}♀");
const u8 gText_HealthboxGender_None[] = _("{COLOR DYNAMIC_COLOR2}");
const u8 gText_Upper[] = _("Maiúsc.");
const u8 gText_Lower[] = _("minúsc.");
const u8 gText_Others[] = _("Outros");
const u8 gText_Symbols[] = _("Símbolos");
const u8 gText_Register2[] = _("Registrar");
const u8 gText_Exit2[] = _("Sair");
const u8 gText_QuitChatting[] = _("Sair do chat?");
const u8 gText_RegisterTextWhere[] = _("Registrar o texto onde?");
const u8 gText_RegisterTextHere[] = _("Registrar o texto aqui?");
const u8 gText_InputText[] = _("Digite o texto.");
const u8 gText_F700JoinedChat[] = _("{DYNAMIC 0} entrou no chat!");
const u8 gText_F700LeftChat[] = _("{DYNAMIC 0} saiu do chat.");
const u8 gJPText_PlayersXPokemon[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめ:"); // Unused
const u8 gJPText_PlayersXPokmonDoesNotExist[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめは いません"); // Unused
const u8 gText_ExitingChat[] = _("Saindo do chat…");
const u8 gText_LeaderLeftEndingChat[] = _("O Líder, {DYNAMIC 0},\nsaiu e encerrou o chat.");
const u8 gText_RegisteredTextChangedOKToSave[] = _("O texto registrado foi alterado.\nPode salvar o jogo?");
const u8 gText_AlreadySavedFile_Chat[] = _("Já existe um arquivo salvo.\nPode sobrescrever?");
const u8 gText_SavingDontTurnOff_Chat[] = _("Salvando…\nNão desligue o aparelho.");
const u8 gText_PlayerSavedGame_Chat[] = _("{DYNAMIC 0} salvou o jogo.");
const u8 gText_IfLeaderLeavesChatEnds[] = _("Se o Líder sair, o chat\nacaba. Tudo bem?");
const u8 gText_Hello[] = _("Olá");
const u8 gText_Pokemon2[] = _("Pokémon");
const u8 gText_Trade[] = _("Trocar");
const u8 gText_Battle[] = _("Lutar");
const u8 gText_Lets[] = _("Vamos");
const u8 gText_Ok[] = _("Ok!");
const u8 gText_Sorry[] = _("Desculpa");
const u8 gText_YaySmileEmoji[] = _("EBA{EMOJI_BIGSMILE}");
const u8 gText_ThankYou[] = _("Obrigado");
const u8 gText_ByeBye[] = _("Tchau!");
const u8 gText_HatchedFromEgg[] = _("{STR_VAR_1} nasceu do Ovo!");
const u8 gText_NicknameHatchPrompt[] = _("Quer dar um apelido ao\n{STR_VAR_1} recém-nascido?");
ALIGNED(4) const u8 gText_ReadyPickBerry[] = _("Pronto para o Tritura-Fruta?\nEscolha uma Berry para usar.\p");
ALIGNED(4) const u8 gText_WaitForAllChooseBerry[] = _("Aguarde enquanto cada membro\nescolhe uma Berry.");
ALIGNED(4) const u8 gText_EndedWithXUnitsPowder[] = _("{PAUSE_MUSIC}{PLAY_BGM MUS_HG_LEVEL_UP}Você conseguiu {STR_VAR_1} unidades\nde Pó de Berry bem fininho.{RESUME_MUSIC}\pSeu total de Pó de Berry\né {STR_VAR_2}.\p");
ALIGNED(4) const u8 gText_RecordingGameResults[] = _("Gravando seus resultados no\narquivo de save.\lAguarde.");
ALIGNED(4) const u8 gText_PlayBerryCrushAgain[] = _("Quer jogar Tritura-Fruta de novo?");
ALIGNED(4) const u8 gText_YouHaveNoBerries[] = _("Você não tem Berries.\nO jogo será cancelado.");
ALIGNED(4) const u8 gText_MemberDroppedOut[] = _("Um membro saiu.\nO jogo será cancelado.");
ALIGNED(4) const u8 gText_TimesUpNoGoodPowder[] = _("Acabou o tempo.\pNão foi possível fazer um\nbom Pó de Berry…\p");
ALIGNED(4) const u8 gText_CommunicationStandby2[] = _("Aguardando comunicação…");
ALIGNED(4) const u8 gText_1DotBlueF700[] = _("1. {COLOR BLUE}{SHADOW LIGHT_BLUE}{DYNAMIC 0}");
ALIGNED(4) const u8 gText_1DotF700[] = _("1. {DYNAMIC 0}");
ALIGNED(4) const u8 gText_SpaceTimes2[] = _(" vez(es)");
ALIGNED(4) const u8 gText_XDotY[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_Var1Berry[] = _("{STR_VAR_1} Berry");
ALIGNED(4) const u8 gText_TimeColon[] = _("Tempo:");
ALIGNED(4) const u8 gText_PressingSpeed[] = _("Velocidade:");
ALIGNED(4) const u8 gText_Silkiness[] = _("Maciez:");
ALIGNED(4) const u8 gText_StrVar1[] = _("{STR_VAR_1}");
ALIGNED(4) const u8 gText_SpaceMin[] = _(" min. ");
ALIGNED(4) const u8 gText_XDotY2[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_SpaceSec[] = _(" seg.");
ALIGNED(4) const u8 gText_XDotY3[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_TimesPerSec[] = _(" vezes/seg.");
ALIGNED(4) const u8 gText_Var1Percent[] = _("{STR_VAR_1}%");
ALIGNED(4) const u8 gText_PressesRankings[] = _("Ranking de apertos");
ALIGNED(4) const u8 gText_CrushingResults[] = _("Resultados do Tritura");
ALIGNED(4) const u8 gText_NeatnessRankings[] = _("Ranking de capricho");
ALIGNED(4) const u8 gText_CoopRankings[] = _("Ranking de cooperação");
ALIGNED(4) const u8 gText_PressingPowerRankings[] = _("Ranking de força");
const u8 gText_BerryCrush2[] = _("Berry Crush");
const u8 gText_PressingSpeedRankings[] = _("Ranking de velocidade");
const u8 gText_Var1Players[] = _("{STR_VAR_1} jogadores");
const u8 gText_SymbolsEarned[] = _("Símbolos ganhos");
const u8 gText_BattleRecord[] = _("Registro de Batalha");
const u8 gText_BattlePoints[] = _("Pontos de Batalha");
const u8 gText_UnusedCancel[] = _("Cancelar"); // Unused
const u8 gText_EmptyString7[] = _("");
const u8 gText_CheckFrontierMap[] = _("Ver o mapa da Fronteira.");
const u8 gText_CheckTrainerCard[] = _("Ver a Ficha de Treinador.");
const u8 gText_ViewRecordedBattle[] = _("Ver batalha gravada.");
const u8 gText_PutAwayFrontierPass[] = _("Guardar o Passe da Fronteira.");
const u8 gText_CurrentBattlePoints[] = _("Seus Pontos de Batalha atuais.");
const u8 gText_CollectedSymbols[] = _("Seus Símbolos conquistados.");
const u8 gText_BattleTowerAbilitySymbol[] = _("Torre - Símbolo da Habilidade");
const u8 gText_BattleDomeTacticsSymbol[] = _("Domo - Símbolo da Tática");
const u8 gText_BattlePalaceSpiritsSymbol[] = _("Palácio - Símbolo do Ânimo");
const u8 gText_BattleArenaGutsSymbol[] = _("Arena - Símbolo da Garra");
const u8 gText_BattleFactoryKnowledgeSymbol[] = _("Fábrica - Símbolo do Saber");
const u8 gText_BattlePikeLuckSymbol[] = _("Pico - Símbolo da Sorte");
const u8 gText_BattlePyramidBraveSymbol[] = _("Pirâmide - Símbolo da Bravura");
const u8 gText_ThereIsNoBattleRecord[] = _("Não há Registro de Batalha.");
const u8 gText_BattleTower3[] = _("Torre de Batalha");
const u8 gText_BattleDome2[] = _("Domo de Batalha");
const u8 gText_BattlePalace2[] = _("Palácio de Batalha");
const u8 gText_BattleArena2[] = _("Arena de Batalha");
const u8 gText_BattleFactory2[] = _("Fábrica de Batalha");
const u8 gText_BattlePike2[] = _("Pico de Batalha");
const u8 gText_BattlePyramid2[] = _("Pirâmide de Batalha");
const u8 gText_BattleTowerDesc[] = _("Nocauteie rivais e busque o topo!\nSua habilidade será testada.");
const u8 gText_BattleDomeDesc[] = _("Vença sem parar no torneio!\nSua tática será testada.");
const u8 gText_BattlePalaceDesc[] = _("Watch your Pokémon battle!\nYour spirit will be tested.");
const u8 gText_BattleArenaDesc[] = _("Win battles with teamed-up Pokémon!\nYour guts will be tested.");
const u8 gText_BattleFactoryDesc[] = _("Aim for victory using rental Pokémon!\nYour knowledge will be tested.");
const u8 gText_BattlePikeDesc[] = _("Escolha um de três caminhos!\nSua sorte será testada.");
const u8 gText_BattlePyramidDesc[] = _("Explorando, busque o topo!\nSua coragem será testada.");
const u8 gText_Powder[] = _("Pó");
const u8 gText_BerryPickingRecords[] = _("Recordes de colheita do Dodrio");
const u8 gText_BerriesPicked[] = _("Berries colhidas:");
const u8 gText_BestScore[] = _("Melhor marca:");
const u8 gText_BerriesInRowFivePlayers[] = _("Berries colhidas seguidas\ncom cinco jogadores:");
const u8 gText_BerryPickingResults[] = _("Anunciando os resultados!");
const u8 gText_10P30P50P50P[] = _("{CLEAR_TO 0x03}10P{CLEAR_TO 0x2B}30P{CLEAR_TO 0x53}50P{CLEAR_TO 0x77}{EMOJI_MINUS}50P");
const u8 gText_AnnouncingRankings[] = _("Anunciando o ranking!");
const u8 gText_AnnouncingPrizes[] = _("Anunciando os prêmios!");
const u8 gText_1Colon[] = _("1:");
const u8 gText_2Colon[] = _("2:");
const u8 gText_3Colon[] = _("3:");
const u8 gText_4Colon[] = _("4:");
const u8 gText_5Colon[] = _("5:");
const u8 gText_FirstPlacePrize[] = _("O primeiro colocado ganha\n{DYNAMIC 0}!");
const u8 gText_CantHoldAnyMore[] = _("Não cabe mais nada!");
const u8 gText_FilledStorageSpace[] = _("O espaço de guarda encheu.");
const u8 gText_WantToPlayAgain[] = _("Quer jogar de novo?");
const u8 gText_SomeoneDroppedOut[] = _("Alguém saiu.\nA conexão será cancelada.");
const u8 gText_SpacePoints[] = _(" points");
const u8 gText_CommunicationStandby3[] = _("Aguardando comunicação…");
const u8 gText_SpacePoints2[] = _(" points");
const u8 gText_SpaceTimes3[] = _(" vez(es)");
const u8 gText_PkmnJumpRecords[] = _("Pokémon Jump Records");
const u8 gText_JumpsInARow[] = _("Saltos seguidos:");
const u8 gText_BestScore2[] = _("Melhor marca:");
const u8 gText_ExcellentsInARow[] = _("Perfeitos seguidos:");
const u8 gText_AwesomeWonF701F700[] = _("Que pontuação! Você\nganhou {DYNAMIC 1} {DYNAMIC 0}!");
const u8 gText_FilledStorageSpace2[] = _("O espaço de guarda encheu.");
const u8 gText_CantHoldMore[] = _("Não cabe mais nada!");
const u8 gText_WantToPlayAgain2[] = _("Quer jogar de novo?");
const u8 gText_SomeoneDroppedOut2[] = _("Alguém saiu.\nA conexão será cancelada.");
const u8 gText_CommunicationStandby4[] = _("Aguardando comunicação…");
const u8 gText_LinkContestResults[] = _("Resultados de Concurso Link de {PLAYER}");
const u8 gText_1st[] = _("1o");
const u8 gText_2nd[] = _("2o");
const u8 gText_3rd[] = _("3o");
const u8 gText_4th[] = _("4o");
const u8 gText_Friend[] = _("Amigo");
const u8 gText_Pokemon3[] = _("Pokémon"); // Unused
const u8 gJPText_MysteryGift[] = _("ふしぎなもらいもの");
const u8 gJPText_DecideStop[] = _("{A_BUTTON}けってい {B_BUTTON}やめる");
const u8 gJPText_ReceiveMysteryGiftWithEReader[] = _("カードeリーダー{PLUS}　で\nふしぎなもらいものを　よみこみます");
const u8 gJPText_SelectConnectFromEReaderMenu[] = _("カードeリーダー{PLUS}の　メニューから\n‘つうしん'を　えらび");
const u8 gJPText_SelectConnectWithGBA[] = _("‘ゲームボーイアドバンスとつうしん'\nを　せんたく　してください");
const u8 gJPText_SelectConnectAndPressA[] = _("カードeリーダー{PLUS}の　‘つうしん'を\nえらんで　Aボタンを　おしてください"); // Unused
const u8 gJPText_LinkIsIncorrect[] = _("せつぞくが　まちがっています");
const u8 gJPText_CardReadingHasBeenHalted[] = _("カードの　よみこみを\nちゅうし　しました");
const u8 gJPText_UnableConnectWithEReader[] = _("カードeリーダー{PLUS}と\nつうしん　できません"); // Unused
const u8 gJPText_Connecting[] = _("つうしん　ちゅう　です");
const u8 gJPText_ConnectionErrorCheckLink[] = _("つうしん　エラーです\nせつぞくを　たしかめて　ください");
const u8 gJPText_ConnectionErrorTryAgain[] = _("つうしん　エラーです\nはじめから　やりなおして　ください"); // Link error
const u8 gJPText_AllowEReaderToLoadCard[] = _("カードeリーダー{PLUS}　に\nカードを　よみこませて　ください");
const u8 gJPText_ConnectionComplete[] = _("つうしん　しゅうりょう！");
const u8 gJPText_NewTrainerHasComeToHoenn[] = _("あらたな　トレーナーが\nホウエンに　やってきた！");
const u8 gJPText_PleaseWaitAMoment[] = _("しばらく　おまちください");
const u8 gJPText_WriteErrorUnableToSaveData[] = _("かきこみ　エラー　です\nデータが　ほぞん　できませんでした");
const u8 gText_SingleBattleRoomResults[] = _("Resultados de {PLAYER}: Sala Simples");
const u8 gText_DoubleBattleRoomResults[] = _("Resultados de {PLAYER}: Sala Duplas");
const u8 gText_MultiBattleRoomResults[] = _("Resultados de {PLAYER}: Sala Multi");
const u8 gText_LinkMultiBattleRoomResults[] = _("Resultados de {PLAYER}: Sala Multi Link");
const u8 gText_SingleBattleTourneyResults[] = _("Resultados de {PLAYER}: Torneio Simples");
const u8 gText_DoubleBattleTourneyResults[] = _("Resultados de {PLAYER}: Torneio Duplas");
const u8 gText_SingleBattleHallResults[] = _("Resultados de {PLAYER}: Hall Simples");
const u8 gText_DoubleBattleHallResults[] = _("Resultados de {PLAYER}: Hall Duplas");
const u8 gText_BattleChoiceResults[] = _("Resultados de {PLAYER}: Escolha");
const u8 gText_SetKOTourneyResults[] = _("Resultados de {PLAYER}: Torneio Nocaute");
const u8 gText_BattleSwapSingleResults[] = _("Resultados de {PLAYER}: Troca Simples");
const u8 gText_BattleSwapDoubleResults[] = _("Resultados de {PLAYER}: Troca Duplas");
const u8 gText_BattleQuestResults[] = _("Resultados de {PLAYER}: Jornada");
const u8 gText_Lv502[] = _("Clássico");
const u8 gText_OpenLv[] = _("Caos");
const u8 gText_WinStreak[] = _("Sequência: {STR_VAR_1}");
const u8 gText_Current[] = _("Atual");
const u8 gText_Record[] = _("Recorde");
const u8 gText_Prev[] = _("Ant.");
const u8 gText_RentalSwap[] = _("Aluguel/Troca");
const u8 gText_Total[] = _("Total");
const u8 gText_ClearStreak[] = _("Sequência limpa: {STR_VAR_1}");
const u8 gText_Championships[] = _("Títulos: {STR_VAR_1}");
const u8 gText_RoomsCleared[] = _("Salas: {STR_VAR_1}");
const u8 gText_TimesCleared[] = _("Vezes:{CLEAR 0x05}{STR_VAR_1}");
const u8 gText_KOsInARow[] = _("Nocautes seguidos: {STR_VAR_1}");
const u8 gText_TimesVar1[] = _("Vezes: {STR_VAR_1}");
const u8 gText_FloorsCleared[] = _("Andares: {STR_VAR_1}");

ALIGNED(4) const u8 gText_RecordsLv50[] = _("Clássico");
ALIGNED(4) const u8 gText_RecordsOpenLevel[] = _("Caos");
ALIGNED(4) const u8 gText_FrontierFacilityWinStreak[] = _("Sequência: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityClearStreak[] = _("Sequência limpa: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityRoomsCleared[] = _("Salas: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityKOsStreak[] = _("Nocautes seguidos: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityFloorsCleared[] = _("Andares: {STR_VAR_2}");
ALIGNED(4) const u8 gText_123Dot[][3] = {_("1."), _("2."), _("3.")};
const u8 gText_FrontierFacilityTotalCaughtSpeciesBanned[] = _(" and {STR_VAR_2} of the Pokémon species\nyou caught are inelegible");
const u8 gText_FrontierFacilityIncluding[] = _(".\pIncluem ");
const u8 gText_FrontierFacilityAreInelegible[] = _(" não são elegíveis");

const u8 gText_YesNo[] = _("Sim\nNão");
const u8 gText_SelectorArrow3[] = _("▶");
const u8 gText_Peekaboo[] = _("Achou!");
const u8 gText_CommErrorCheckConnections[] = _("Erro de comunicação…\nVerifique as conexões e\ndesligue e ligue o aparelho.");
const u8 gText_CommErrorEllipsis[] = _("Erro de comunicação…");
const u8 gText_MoveCloserToLinkPartner[] = _("Chegue mais perto dos parceiros.\nEvite obstáculos entre vocês.");
const u8 gText_ABtnRegistrationCounter[] = _("Botão A: Balcão de Registro");
const u8 gText_ABtnTitleScreen[] = _("Botão A: Tela de título");
const u8 gText_Option[] = _("Opção");
const u8 gText_SmallDot[] = _("·");
const u8 gText_LargeDot[] = _("{EMOJI_CIRCLE}");
const u8 gText_PageNav[] = _("{L_BUTTON}{R_BUTTON} Página {SELECT_BUTTON} Ajuda");
const u8 gText_TextSpeed[] = _("Velocid. do texto");
const u8 gText_BattleScene[] = _("Cena de luta");
const u8 gText_BattleStyle[] = _("Estilo de luta");
const u8 gText_Sound[] = _("Som");
const u8 gText_Frame[] = _("Moldura");
const u8 gText_NumPlayerLink[] = _("{STR_VAR_1}P Link");
const u8 gText_BronzeCard[] = _("Bronze");
const u8 gText_CopperCard[] = _("Cobre");
const u8 gText_SilverCard[] = _("Prata");
const u8 gText_GoldCard[] = _("Ouro");
const u8 gText_Day[] = _("Dia");
const u8 gText_Colon3[] = _(":");
const u8 gText_Confirm2[] = _("Confirmar");
const u8 gText_Days[] = _("Dias"); // Unused
const u8 gText_TimeColon2[] = _("Tempo:"); // Unused
const u8 gText_GameTime[] = _("Tempo de jogo"); // Unused
const u8 gText_RTCTime[] = _("Hora do RTC"); // Unused
const u8 gText_UpdatedTime[] = _("Hora atualizada"); // Unused
const u8 gText_MenuPokedex[] = _("Pokédex");
const u8 gText_MenuPokemon[] = _("Pokémon");
const u8 gText_MenuBag[] = _("Bolsa");
const u8 gText_MenuPokenav[] = _("Pokégear");
const u8 gText_MenuPlayer[] = _("{PLAYER}");
const u8 gText_MenuSave[] = _("Salvar");
const u8 gText_MenuOption[] = _("Opções");
const u8 gText_MenuExit[] = _("Sair");
const u8 gText_MenuRetire[] = _("Aposentar");
const u8 gText_MenuRest[] = _("Descansar");
const u8 gText_MenuDexNav[] = _("DexNav");
const u8 gText_SafariBallStock[] = _("Safari Balls\nEstoque: {STR_VAR_1}");
const u8 gText_MenuSafariStats[] = _("{STR_VAR_1}/{STR_VAR_2}\nBOLAS  {STR_VAR_3}");
const u8 gText_BattlePyramidFloor[] = _("Pirâmide de Batalha\n{STR_VAR_1}");
const u8 gText_Floor1[] = _("Andar 1");
const u8 gText_Floor2[] = _("Andar 2");
const u8 gText_Floor3[] = _("Andar 3");
const u8 gText_Floor4[] = _("Andar 4");
const u8 gText_Floor5[] = _("Andar 5");
const u8 gText_Floor6[] = _("Andar 6");
const u8 gText_Floor7[] = _("Andar 7");
const u8 gText_Peak[] = _("Topo");
const u8 gText_LinkStandby2[] = _("Aguardando link…\n… … Botão B: Cancelar");
const u8 gText_PressAToLoadEvent[] = _("Aperte A para carregar o evento.\n… … Botão B: Cancelar");
const u8 gText_LoadingEvent[] = _("Carregando evento…");
const u8 gText_DontRemoveCableTurnOff[] = _("Não remova o cabo Game Link.\nNão desligue o aparelho.");
const u8 gText_EventSafelyLoaded[] = _("O evento foi carregado.");
const u8 gText_LoadErrorEndingSession[] = _("Erro ao carregar.\nEncerrando a sessão.");
const u8 gJPText_Player[] = _("プレイヤー"); // Unused
const u8 gJPText_Sama[] = _("さま"); // Unused
const u8 gText_DexHoenn[] = _("Johto");
const u8 gText_DexNational[] = _("Nacional");
const u8 gText_PokedexDiploma[] = _("Player: {CLEAR 0x10}{COLOR RED}{SHADOW LIGHT_RED}{PLAYER}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}\n\nThis document certifies\nthat you have successfully\ncompleted your\n{STR_VAR_1} Pokédex.\n\n{CLEAR_TO 0x42}{COLOR RED}{SHADOW LIGHT_RED}GAME Freak");
const u8 gJPText_GameFreak[] = _("{COLOR RED}{SHADOW LIGHT_RED}ゲ-ムフリ-ク"); // Unused
const u8 gText_DiplomaEmpty[] = _("{COLOR RED}{SHADOW LIGHT_RED}"); // Unused
const u8 gText_Hoenn[] = _("Johto");
const u8 gText_Map[] = _("Mapa");
const u8 gText_XWillBeSentToY[] = _("{STR_VAR_2} será\nenviado a {STR_VAR_1}.");
const u8 gText_ByeByeVar1[] = _("Tchau, {STR_VAR_2}!");
const u8 gText_XSentOverY[] = _("{STR_VAR_1} enviou {STR_VAR_3}.");
const u8 gText_TakeGoodCareOfX[] = _("Cuide bem de {STR_VAR_3}!");

const u8 gText_ThreeQuestionMarks[] = _("???");
const u8 gText_MaxHP[] = _("PS Máx.");
const u8 gText_Attack[] = _("Ataque");
const u8 gText_Defense[] = _("Defesa");
const u8 gText_Speed[] = _("Velocidade");
const u8 gText_SpAtk[] = _("Atq. Esp.");
const u8 gText_SpDef[] = _("Def. Esp.");
const u8 gText_Plus[] = _("{PLUS}");
const u8 gText_Dash[] = _("-");
const u8 gText_MixingRecords[] = _("Misturando registros…");
const u8 gText_RecordMixingComplete[] = _("Mistura de registros concluída.\nObrigado por esperar.");
const u8 gText_RentalPkmn2[] = _("Rental Pokémon");
const u8 gText_SelectFirstPkmn[] = _("Select the first Pokémon.");
const u8 gText_SelectSecondPkmn[] = _("Select the second Pokémon.");
const u8 gText_SelectThirdPkmn[] = _("Select the third Pokémon.");
const u8 gText_Rent[] = _("Alugar");
const u8 gText_Summary[] = _("Resumo");
const u8 gText_Others2[] = _("Outros");
const u8 gText_Deselect[] = _("Desmarcar");
const u8 gText_TheseThreePkmnOkay[] = _("Are these three Pokémon Ok?");
const u8 gText_Yes2[] = _("Sim");
const u8 gText_No2[] = _("Não");
const u8 gText_CantSelectSamePkmn[] = _("Não dá para escolher o mesmo {PKMN}.");
const u8 gText_PkmnSwap[] = _("Pokémon Swap");
const u8 gText_SelectPkmnToSwap[] = _("Select Pokémon to swap.");
const u8 gText_SelectPkmnToAccept[] = _("Select Pokémon to accept.");
const u8 gText_Swap[] = _("Trocar");
const u8 gText_Summary2[] = _("Resumo");
const u8 gText_Rechoose[] = _("Reescolher");
const u8 gText_QuitSwapping[] = _("Sair da troca?");
const u8 gText_Yes3[] = _("Sim");
const u8 gText_No3[] = _("Não");
const u8 gText_PkmnForSwap[] = _("{PKMN} para Troca");
const u8 gText_Cancel3[] = _("Cancelar");
const u8 gText_Swap2[] = _("Trocar"); // Unused
const u8 gText_Accept[] = _("Aceitar"); // Unused
const u8 gText_AcceptThisPkmn[] = _("Accept this Pokémon?");
const u8 gText_4Spaces[] = _("    "); // Unused
const u8 gText_SamePkmnInPartyAlready[] = _("Esse {PKMN} já está na equipe.");
const u8 gText_DecimalPoint[] = _(".");
const u8 gText_SavingPlayer[] = _("Jogador");
const u8 gText_SavingBadges[] = _("Insígnias");
const u8 gText_SavingPokedex[] = _("Pokédex");
const u8 gText_SavingTime[] = _("Tempo");
const u8 gText_WirelessCommStatus[] = _("Status da Comunicação Sem Fio");
const u8 gText_PeopleTrading[] = _("Trocando:");
const u8 gText_PeopleBattling[] = _("Lutando:");
const u8 gText_PeopleInUnionRoom[] = _("Pessoas na Sala União:");
const u8 gText_PeopleCommunicating[] = _("Conectados:");
const u8 gText_F700Players[] = _("{DYNAMIC 0} jogadores");
const u8 gText_F701Players[] = _("{DYNAMIC 1} jogadores");
const u8 gText_F702Players[] = _("{DYNAMIC 2} jogadores");
const u8 gText_F703Players[] = _("{DYNAMIC 3} jogadores");

const u8 *const gTextTable_Players[] = {
    gText_F700Players,
    gText_F701Players,
    gText_F702Players,
    gText_F703Players
};

ALIGNED(4) const u8 gText_WonderCards[] = _("Cartões Mágicos");
ALIGNED(4) const u8 gText_WonderNews[] = _("Notícias Mágicas");
ALIGNED(4) const u8 gText_WirelessCommunication[] = _("Comunicação Sem Fio");
ALIGNED(4) const u8 gText_Friend2[] = _("Amigo");
ALIGNED(4) const u8 gText_Exit3[] = _("Sair");
ALIGNED(4) const u8 gText_Receive[] = _("Receber");
ALIGNED(4) const u8 gText_Send[] = _("Enviar");
ALIGNED(4) const u8 gText_Toss[] = _("Jogar fora");
ALIGNED(4) const u8 gText_VarietyOfEventsImportedWireless[] = _("Vários eventos serão recebidos\npor Comunicação Sem Fio.");
ALIGNED(4) const u8 gText_WonderCardsInPossession[] = _("Ler os Cartões Mágicos que\nvocê tem.");
ALIGNED(4) const u8 gText_ReadNewsThatArrived[] = _("Ler as Notícias recebidas.");
ALIGNED(4) const u8 gText_ReturnToTitle[] = _("Voltar à tela de título.");
ALIGNED(4) const u8 gText_DontHaveCardNewOneInput[] = _("Você não tem Cartão Mágico,\nentão um novo será criado.");
ALIGNED(4) const u8 gText_DontHaveNewsNewOneInput[] = _("Você não tem Notícias Mágicas,\nentão novas serão criadas.");
ALIGNED(4) const u8 gText_WhereShouldCardBeAccessed[] = _("Onde o Cartão Mágico\ndeve ser acessado?");
ALIGNED(4) const u8 gText_WhereShouldNewsBeAccessed[] = _("Onde as Notícias Mágicas\ndevem ser acessadas?");
ALIGNED(4) const u8 gText_CommunicationStandbyBButtonCancel[] = _("Aguardando…\nBotão B: Cancelar"); // Unused
ALIGNED(4) const u8 gText_Communicating[] = _("Comunicando…");
ALIGNED(4) const u8 gText_CommunicationCompleted[] = _("Comunicação concluída.");
ALIGNED(4) const u8 gText_CommunicationError[] = _("Erro de comunicação.");
ALIGNED(4) const u8 gText_CommunicationCanceled[] = _("A comunicação foi cancelada.");
ALIGNED(4) const u8 gText_ThrowAwayWonderCard[] = _("Jogar fora o Cartão Mágico\ne criar um novo?");
ALIGNED(4) const u8 gText_HaventReceivedCardsGift[] = _("Você ainda não recebeu o\npresente. Criar um novo Cartão?");
ALIGNED(4) const u8 gText_WonderCardReceivedFrom[] = _("Um Cartão Mágico foi recebido\nde {STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderNewsReceivedFrom[] = _("Uma Notícia Mágica foi\nrecebida de {STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderCardReceived[] = _("Um novo Cartão Mágico\nfoi recebido.");
ALIGNED(4) const u8 gText_WonderNewsReceived[] = _("Uma nova Notícia Mágica\nfoi recebida.");
ALIGNED(4) const u8 gText_NewStampReceived[] = _("Um novo Selo foi recebido.");
ALIGNED(4) const u8 gText_NewTrainerReceived[] = _("Um novo Treinador chegou.");
ALIGNED(4) const u8 gText_AlreadyHadCard[] = _("Você já tinha esse\nCartão Mágico.");
ALIGNED(4) const u8 gText_AlreadyHadNews[] = _("Você já tinha essa\nNotícia Mágica.");
ALIGNED(4) const u8 gText_AlreadyHadStamp[] = _("Você já tinha esse\nSELO.");
ALIGNED(4) const u8 gText_NoMoreRoomForStamps[] = _("Não há espaço para mais\nSELOS.");
ALIGNED(4) const u8 gText_RecordUploadedViaWireless[] = _("Seu registro foi enviado por\nComunicação SEM FIO.");
ALIGNED(4) const u8 gText_CantAcceptCardFromTrainer[] = _("Você não pode aceitar um Cartão\nMágico deste Treinador.");
ALIGNED(4) const u8 gText_CantAcceptNewsFromTrainer[] = _("Você não pode aceitar Notícias\nMágicas deste Treinador.");
ALIGNED(4) const u8 gText_NothingSentOver[] = _("Nada foi enviado…");
ALIGNED(4) const u8 gText_WhatToDoWithCards[] = _("O que fazer com os\nCartões Mágicos?");
ALIGNED(4) const u8 gText_WhatToDoWithNews[] = _("O que fazer com as\nNotícias Mágicas?");
ALIGNED(4) const u8 gText_SendingWonderCard[] = _("Enviando seu Cartão Mágico…");
ALIGNED(4) const u8 gText_SendingWonderNews[] = _("Enviando sua Notícia Mágica…");
ALIGNED(4) const u8 gText_WonderCardSentTo[] = _("Seu Cartão Mágico foi enviado\na {STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderNewsSentTo[] = _("Sua Notícia Mágica foi\nenviada a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_StampSentTo[] = _("Um Selo foi enviado a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_GiftSentTo[] = _("Um Presente foi enviado a {STR_VAR_1}.");
ALIGNED(4) const u8 gText_OtherTrainerHasCard[] = _("O outro Treinador já tem\nesse Cartão Mágico.");
ALIGNED(4) const u8 gText_OtherTrainerHasNews[] = _("O outro Treinador já tem\nessa Notícia Mágica.");
ALIGNED(4) const u8 gText_OtherTrainerHasStamp[] = _("O outro Treinador já tem\nesse SELO.");
ALIGNED(4) const u8 gText_OtherTrainerCanceled[] = _("O outro Treinador cancelou\na comunicação.");
ALIGNED(4) const u8 gText_CantSendGiftToTrainer[] = _("Não dá para enviar um Presente\nMisterioso a este Treinador.");
ALIGNED(4) const u8 gText_IfThrowAwayCardEventWontHappen[] = _("Se jogar o Cartão fora, o\nevento não vai ocorrer. Ok?");
ALIGNED(4) const u8 gText_OkayToDiscardNews[] = _("Tudo bem descartar esta\nNOTÍCIA?");
ALIGNED(4) const u8 gText_HaventReceivedGiftOkayToDiscard[] = _("Você não recebeu o\nPRESENTE. Descartar?");
ALIGNED(4) const u8 gText_DataWillBeSaved[] = _("Os dados serão salvos.\nAguarde.");
ALIGNED(4) const u8 gText_SaveCompletedPressA[] = _("Salvamento concluído.\nAperte o botão A.");
ALIGNED(4) const u8 gText_WonderCardThrownAway[] = _("O Cartão Mágico foi jogado fora.");
ALIGNED(4) const u8 gText_WonderNewsThrownAway[] = _("A Notícia Mágica foi jogada fora.");
ALIGNED(4) const u8 gText_MysteryGift[] = _("Presente Misterioso");
ALIGNED(4) const u8 gText_PickOKExit[] = _("{DPAD_UPDOWN}Escolher {A_BUTTON}OK {B_BUTTON}Sair");
ALIGNED(4) const u8 gText_PickOKCancel[] = _("{DPAD_UPDOWN}Escolher {A_BUTTON}OK {B_BUTTON}Cancelar");
const u8 gText_PlayersBattleResults[] = _("Resultados de {PLAYER}");
const u8 gText_TotalRecordWLD[] = _("Total V:{STR_VAR_1} D:{STR_VAR_2} E:{STR_VAR_3}");
const u8 gText_WinLoseDraw[] = _("{CLEAR_TO 0x53}VITÓRIA{CLEAR_TO 0x80}DERROTA{CLEAR_TO 0xB0}EMPATE");
const u8 gText_CommunicationStandby5[] = _("Aguardando comunicação…");
const u8 gDaycareText_GetAlongVeryWell[] = _("Os dois parecem se dar\nmuito bem.");
const u8 gDaycareText_GetAlong[] = _("Os dois parecem se dar bem.");
const u8 gDaycareText_DontLikeOther[] = _("Os dois não parecem se\ngostar muito.");
const u8 gDaycareText_PlayOther[] = _("The two prefer to play with other\nPokémon than each other.");
const u8 gText_NewLine2[] = _("\n");
const u8 gText_Exit4[] = _("Sair");
const u8 gText_Lv[] = _("{LV}");
const u8 gText_TimeBoard[] = _("Quadro de tempo");
const u8 gText_TimeCleared[] = _("Tempo ");
const u8 gText_XMinYDotZSec[] = _("{STR_VAR_1} min. {STR_VAR_2},{STR_VAR_3} seg.");
const u8 gText_TrainerHill1F[] = _("1F");
const u8 gText_TrainerHill2F[] = _("2F");
const u8 gText_TrainerHill3F[] = _("3F");
const u8 gText_TrainerHill4F[] = _("4F");
const u8 gText_TeachWhichMoveToPkmn[] = _("Ensinar qual {STR_VAR_3} a\n{STR_VAR_1}?");
const u8 gText_MoveRelearnerTeachMoveConfirm[] = _("Ensinar {STR_VAR_2}?");
const u8 gText_MoveRelearnerPkmnLearnedMove[] = _("{STR_VAR_1} aprendeu\n{STR_VAR_2}!");
const u8 gText_MoveRelearnerPkmnTryingToLearnMove[] = _("{STR_VAR_1} está tentando aprender\n{STR_VAR_2}.\pMas {STR_VAR_1} não pode aprender\nmais de quatro golpes.\pApagar um golpe antigo para\nabrir espaço para {STR_VAR_2}?");
const u8 gText_MoveRelearnerStopTryingToTeachMove[] = _("Desistir de ensinar\n{STR_VAR_2}?");
const u8 gText_MoveRelearnerAndPoof[] = _("{PAUSE 32}1, {PAUSE 15}2, e {PAUSE 15}… {PAUSE 15}… {PAUSE 15}… {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}Pronto!\p");
const u8 gText_MoveRelearnerPkmnForgotMoveAndLearnedNew[] = _("{STR_VAR_1} esqueceu {STR_VAR_3}.\pE…\p{STR_VAR_1} aprendeu {STR_VAR_2}.");
const u8 gText_MoveRelearnedPkmnDidNotLearnMove[] = _("{STR_VAR_1} não aprendeu\no golpe {STR_VAR_2}."); // Unused
const u8 gText_MoveRelearnerGiveUp[] = _("Desistir de ensinar um novo\ngolpe a {STR_VAR_1}?");
const u8 gText_MoveRelearnerWhichMoveToForget[] = _("Qual golpe deve ser\nesquecido?\p");
const u8 gText_MoveRelearnerBattleMoves[] = _("Golpes de luta");
const u8 gText_MoveRelearnerLevelUpMoves[] = _("Golpes por nível");
const u8 gText_MoveRelearnerEggMoves[] = _("Golpes de Ovo");
const u8 gText_MoveRelearnerTMMoves[] = _("Golpes de TM");
const u8 gText_MoveRelearnerTutorMoves[] = _("Golpes de tutor");
const u8 gText_MoveRelearnerContestMovesTitle[] = _("Golpes de concurso");
const u8 gText_MoveRelearnerType[] = _("Tipo/"); // Unused
const u8 gText_MoveRelearnerPP[] = _("PP/");
const u8 gText_MoveRelearnerPower[] = _("Poder/");
const u8 gText_MoveRelearnerAccuracy[] = _("Precisão/");
const u8 gText_MoveRelearnerAppeal[] = _("Atrativo");
const u8 gText_MoveRelearnerJam[] = _("Prejuízo");
const u8 gText_ClearAllSaveData[] = _("Apagar todos os dados salvos?");
const u8 gText_ClearingData[] = _("Apagando os dados…\nAguarde.");
const u8 gText_IsThisTheCorrectTime[] = _("O horário está correto?");
const u8 gText_Confirm3[] = _("Confirmar");
const u8 gText_Cancel4[] = _("Cancelar");
const u8 gText_CommStandbyAwaitingOtherPlayer[] = _("Em espera…\nAguardando outro jogador.");
const u8 gText_BattleWasRefused[] = _("A batalha foi recusada.{PAUSE 60}");
const u8 gText_RefusedBattle[] = _("Batalha recusada.{PAUSE 60}");
const u8 gText_NoWeather[] = _("Sem clima"); // Below are unused debug names for weather types
const u8 gText_Sunny[] = _("Sol"); // Unused
const u8 gText_Sunny2[] = _("SOL2"); // Unused
const u8 gText_Rain[] = _("Chuva"); // Unused
const u8 gText_Snow[] = _("Neve"); // Unused
const u8 gText_Lightning[] = _("Raio"); // Unused
const u8 gText_Fog[] = _("Névoa"); // Unused
const u8 gText_VolcanoAsh[] = _("Cinza vulcânica"); // Unused
const u8 gText_Sandstorm[] = _("Temp. de areia"); // Unused
const u8 gText_Fog2[] = _("NÉVOA2"); // Unused
const u8 gText_Seafloor[] = _("Fundo do mar"); // Unused
const u8 gText_Cloudy[] = _("Nublado"); // Unused
const u8 gText_Sunny3[] = _("SOL3"); // Unused
const u8 gText_HeavyRain[] = _("Chuva forte"); // Unused
const u8 gText_Seafloor2[] = _("FUNDO MAR2"); // Unused
const u8 gText_DelAll[] = _("Apagar tudo");
const u8 gText_Cancel5[] = _("Cancelar");
const u8 gText_Ok2[] = _("Ok");
const u8 gText_Quiz[] = _("Quiz");
const u8 gText_Answer[] = _("Resposta");
const u8 gText_PokeBalls[] = _("Poké Balls");
const u8 gText_Berry[] = _("Berry");
const u8 gText_Berries[] = _("Berries");
const u8 gText_ExpShareOn[] = _("O Compart. de EXP foi ligado.{PAUSE_UNTIL_PRESS}");
const u8 gText_ExpShareOff[] = _("O Compart. de EXP foi desligado.{PAUSE_UNTIL_PRESS}");
const u8 gText_BasePointsResetToZero[] = _("Os pontos base de {STR_VAR_1}\nforam zerados!{PAUSE_UNTIL_PRESS}");
const u8 gText_AM[] = _("AM");
const u8 gText_PM[] = _("PM");
const u8 gText_Relearn[] = _("{START_BUTTON} Reaprender"); // future note: don't decap this, because it mimics the summary screen BG graphics which will not get decapped
const u8 gText_Relearn_LevelUp[] = _("{START_BUTTON} Reaprender Nível");
const u8 gText_Relearn_Egg[] = _("{START_BUTTON} Reaprender Ovo");
const u8 gText_Relearn_TM[] = _("{START_BUTTON} Reaprender TM");
const u8 gText_Relearn_Tutor[] = _("{START_BUTTON} Reaprender Tutor");
const u8 gText_Rename[] = _("Renomear");
const u8 gText_CannotSendMonToBoxHM[] = _("Não dá para mandar esse mon\npara a caixa: ele sabe um HM.{PAUSE_UNTIL_PRESS}");
const u8 gText_CannotSendMonToBoxActive[] = _("Não dá para mandar um lutador\nativo para a caixa.{PAUSE_UNTIL_PRESS}");
const u8 gText_CannotSendMonToBoxPartner[] = _("Não dá para mandar um mon\nque não é seu para a caixa.{PAUSE_UNTIL_PRESS}");
const u8 gText_Vermilion[] = _("Vermilion");
const u8 gText_Olivine[] = _("Olivine");
//HnS texts
const u8 gText_Sunday[] = _("Domingo");
const u8 gText_Monday[] = _("Segunda");
const u8 gText_Tuesday[] = _("Terça");
const u8 gText_Wednesday[] = _("Quarta");
const u8 gText_Thursday[] = _("Quinta");
const u8 gText_Friday[] = _("Sexta");
const u8 gText_Saturday[] = _("Sábado");

const u8 gText_LoveBall[] =     _("Love    / Pecha  / (Fry/Psy)");
const u8 gText_Lure[] =         _("Lure    / Rawst  / (Wtr/Drg)");
const u8 gText_FriendBall[] =   _("Friend / Cheri  / (Bug/Grs)");
const u8 gText_Heavy[] =        _("Heavy   / Oran   / (Rck/Gnd/Stl)");
const u8 gText_Moon[] =         _("Moon    / Chesto / (Drk/Gst/Psn)");
const u8 gText_Fast[] =         _("Fast    / Aspear / (Elc/Fig/Fir)");
const u8 gText_LevelBall[] =    _("Level  / Persim / (Nrm/Fly/Ice)");

const u8 gText_Pawniard[] = _("Pawniard{CLEAR_TO 0x40}250 Fichas");
const u8 gText_Munchlax[] = _("Munchlax{CLEAR_TO 0x40}500 Fichas");
const u8 gText_Sneasel[] =  _("H-Sneasel{CLEAR_TO 0x40}1.200 Fichas");
const u8 gText_Deino[] =    _("Deino{CLEAR_TO 0x40}2.400 Fichas");
const u8 gText_Porygon[] =  _("Porygon{CLEAR_TO 0x40}3.000 Fichas");

const u8 gText_Pal[] = _("Pal");
const u8 gText_Underling[] = _("Subordinado");

const u8 gText_Strategy[] = _("Estratégia");
const u8 gText_Training[] = _("Treino");
const u8 gText_Cheating[] = _("Trapaça");

const u8 gText_WeakPerson[] = _("Pessoa fraca");
const u8 gText_ToughPerson[] = _("Pessoa forte");
const u8 gText_Anybody[] = _("Qualquer um");

const u8 gText_Love2[] = _("Amor");
const u8 gText_Violence[] = _("Violência");
const u8 gText_Knowledge[] = _("Conhecimento");

const u8 gText_Tough3[] = _("Duro");
const u8 gText_Weak[] = _("Fraco");
const u8 gText_Both[] = _("Ambos");

const u8 gText_BlueStone[] = _("Pedra Azul");
const u8 gText_GreenStone[] = _("Pedra Verde");
const u8 gText_RedStone[] = _("Pedra Vermelha");
const u8 gText_Floor0[] = _("Andar 0");
const u8 gText_RegirockDollAndPrice[] = _("Boneco Regirock   9.000 F.");
const u8 gText_RegiceDollAndPrice[] = _("Boneco Regice      9.000 F.");
const u8 gText_RegisteelDollAndPrice[] = _("Boneco Registeel   9.000 F.");
const u8 gText_FollowerEnable[] = _("Seguidor {PKMN}");  //tx_optionsPlus
const u8 gText_AutorunEnable[] = _("Correr auto");  //tx_optionsPlus
const u8 gText_OptionMatchCalls[] = _("Chamadas iguais");  //tx_optionsPlus
const u8 gText_OptionMenuSave[] = _("Salvar");  //tx_optionsPlus
const u8 gText_OptionStyle[] = _("Fís/Esp");  //tx_optionsPlus
const u8 gText_OptionDifficulty[] = _("Dificuldade");  //tx_optionsPlus
const u8 gText_Easy[] = _("Fácil");
const u8 gText_Hard[] = _("Difícil");
const u8 gText_Modern[] = _("Moderno");
const u8 gText_OakTalk_Clefairy[] = _(
    "Mary: Tonight on Pokémon Talk,\n"
    "a rare moonlight moment!\l"
    "Oak: We're spotlighting the\l"
    "mystical Clefairy!\l"
    "Trainers say they gather at\l"
    "Mt. Moon under full moons.\l"
    "Mary: They Dance in circles!\l"
    "So adorably weird!\l"
    "Oak: A timeless mystery\l"
    "and a sight to behold!\l"
    "Mary: Don't miss the chance!\l"
    "Bring a camera!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_Lapras[] = _(
    "Mary: A gentle giant takes the\n"
    "stage on today's show!\l"
    "Oak: It's the ocean ferry,\l"
    "our beloved Lapras!\l"
    "Seen in Union Cave, but only\l"
    "on Evenings. How curious!\l"
    "Mary: So rare and peaceful!\l"
    "And it sings, too!\l"
    "Oak: Some say its songs calm\l"
    "the soul of the sea.\l"
    "Mary: We love you, Lapras!\l"
    "Don't ever change!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_Ampharos[] = _(
    "Mary: Welcome back, everyone!\n"
    "Time for Pokémon Talk!\l"
    "Oak: Let's shine a light on\l"
    "our friend Ampharos!\l"
    "Its bright tail glows through\l"
    "fog to guide lost folks.\l"
    "Mary: It's powerful, elegant,\l"
    "and undeniably friendly!\l"
    "Oak: And it's a key part of\l"
    "many lighthouse stories!\l"
    "Mary: More tales soon!\l"
    "Don't touch that dial!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_Sudowoodo[] = _(
    "Mary: Up next is a real oddball\n"
    "on Route 36...\l"
    "Oak: Sudowoodo! Looks like a\l"
    "tree, but isn't one!\l"
    "It blocks the road and won't\l"
    "budge without water.\l"
    "Mary: Trainers report it reacts\l"
    "only to a Squirtbottle!\l"
    "Oak: That's no bush it's a\l"
    "rock - type in disguise!\l"
    "Mary: Don't be fooled!\l"
    "Give it a splash!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_RedGyarados[] = _(
    "Mary: Today's story is a\n"
    "shocking one from Johto!\l"
    "Oak: Trainers spotted a Red\l"
    "Gyarados at Lake Of Rage!\l"
    "Unlike the usual blue ones,\l"
    "this one's bright crimson!\l"
    "Mary: People say it's linked to\l"
    "some strange radio waves!\l"
    "Oak: A mysterious evolution...\l"
    "Possibly unnatural.\l"
    "Mary: Whatever the cause,\l"
    "it's making waves!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_Unown[] = _(
    "Mary: Ever visited the Ruins\n"
    "Of Alph? Spooky stuff!\l"
    "Oak: Strange symbols line the\l"
    "walls - like ancient runes.\l"
    "Inside, you'll find Unown...\l"
    "each shaped like letters!\l"
    "Mary: They spell things, maybe?\l"
    "Or just freak us out!\l"
    "Oak: A true puzzle of nature,\l"
    "still unsolved to this day.\l"
    "Mary: Let us know what you\l"
    "think they mean!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_Snubbull[] = _(
    "Mary: Goldenrod residents are\n"
    "searching high and low!\l"
    "Oak: A Snubbull has gone rogue\l"
    "and is on the run!\l"
    "Usually shy and fussy, it's\l"
    "been seen near the station.\l"
    "Mary: Maybe it's chasing love...\l"
    "or just adventure!\l"
    "Oak: Either way, keep your eyes\l"
    "peeled - and your leash ready.\l"
    "Mary: Snubbull, come home!\l"
    "We miss you!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_Slowpoke[] = _(
    "Mary: Big news from Azalea\n"
    "Town this week!\l"
    "Oak: Slowpoke have returned to\l"
    "their well after a crisis!\l"
    "Team Rocket had been cutting\l"
    "off their tails - horrible!\l"
    "Mary: But a brave young trainer\l"
    "shut them down!\l"
    "Oak: The Slowpoke are safe now\l"
    "and happily dozing again.\l"
    "Mary: Justice served and nap\l"
    "time restored!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_LavenderTower[] = _(
    "Mary: Lavender Town's tower\n"
    "has changed tunes!\l"
    "Oak: The old ghost tower is\l"
    "now a Radio Station!\l"
    "Some locals say it still\l"
    "feels... spooky.\l"
    "Mary: I swear I saw a Gastly\l"
    "near the mic booth!\l"
    "Oak: Might be static... or\l"
    "specters!\l"
    "Mary: Either way, great music!\l"
    "Probably. Eep!{PAUSE_UNTIL_PRESS}");

const u8 gText_OakTalk_TentacruelWhirl[] = _(
    "Mary: Weird news from the\n"
    "Whirl Islands today!\l"
    "Oak: Tentacruel have been seen\l"
    "surrounding cave entrances!\l"
    "They're massive - and acting\l"
    "almost territorial.\l"
    "Mary: Trainers say they block\l"
    "the way without attacking...\l"
    "Oak: As if guarding something\l"
    "deep beneath the waves.\l"
    "Mary: What are they hiding?\l"
    "Or protecting?{PAUSE_UNTIL_PRESS}");


const u8 gText_RocketRadio[] = _("... ... Hmm, nós somos\no Team Rocket!\lDepois de três anos de preparo,\lressurgimos das cinzas!\lGiovanni! Está nos ouvindo?\lConseguimos!\lCadê nosso chefe?\lEle está escutando?{PAUSE_UNTIL_PRESS}");
const u8 gText_RadioNoSignal[] = _("Não há sinal aqui, tente\n outro lugar.{PAUSE_UNTIL_PRESS}");
const u8 gText_UnownMessage[] = _("??????????????????????????????????\l??????????????????????????????????\l??????????????????????????????????\l??????????????????????????????????{PAUSE_UNTIL_PRESS}");
const u8 gText_RadioKantoPokeFlute[] = _("POKé Flute Radio.{PAUSE_UNTIL_PRESS}");

const u8 gText_TerrainModern[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Moderno");
const u8 gText_TerrainGeneric[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Padrão");
const u8 gText_RunOptionDisabled[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Padrão");
const u8 gText_RunOptionEnabled1[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}L+A");
const u8 gText_RunOptionEnabled2[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}(B)");
const u8 gText_OptionFontEmerald[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Emerald");
const u8 gText_OptionFontFireRed[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Fire Red");
const u8 gText_Followers[] = _("Seguidores");
const u8 gText_RunType[] = _("Tipo de corrida");
const u8 gText_Difficulty[] = _("Dificuldade");
const u8 gText_Music[] = _("Música");
const u8 gText_NormalOption[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Normal");
const u8 gText_EasyOption[]= _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Fácil");
const u8 gText_HardOption[]= _("{COLOR GREEN}{SHADOW LIGHT_GREEN}Difícil");
const u8 gText_HnS[]= _("Soulgold");
const u8 gText_ExpandedPlaceholder_Silver[]= _("Silver");
//New Summary Screen Pages
const u8 gText_PkmnTraits[] = _("TRAÇOS");
