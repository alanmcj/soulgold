extern const u8 EventScript_FollowerIsShivering[];
extern const u8 EventScript_FollowerNostalgia[];
extern const u8 EventScript_FollowerHopping[];
extern const u8 EventScript_FollowerJumpOnPlayer[];
extern const u8 EventScript_FollowerCuddling[];
extern const u8 EventScript_FollowerShiverCuddling[];
extern const u8 EventScript_FollowerGetCloser[];
extern const u8 EventScript_FollowerPokingPlayer[];
extern const u8 EventScript_FollowerLookAround[];
extern const u8 EventScript_FollowerLookAway[];
extern const u8 EventScript_FollowerLookAwayBark[];
extern const u8 EventScript_FollowerLookAwayPoke[];
extern const u8 EventScript_FollowerPokeGround[];
extern const u8 EventScript_FollowerStartled[];
extern const u8 EventScript_FollowerFastHopping[];
extern const u8 EventScript_FollowerDizzy[];
extern const u8 EventScript_FollowerLookAroundScared[];
extern const u8 EventScript_FollowerDance[];
extern const u8 EventScript_FollowerLookUp[];

// 'Generic', unconditional happy messages
static const u8 sHappyMsg00[] = _("{STR_VAR_1} começou a cutucar\nsua barriga.");
static const u8 sHappyMsg01[] = _("{STR_VAR_1} está feliz, mas\ntímido.");
static const u8 sHappyMsg02[] = _("{STR_VAR_1} vem te acompanhando,\nfeliz.");
static const u8 sHappyMsg03[] = _("{STR_VAR_1} está tranquilo.");
static const u8 sHappyMsg04[] = _("{STR_VAR_1} parece adorar\nandar com você!");
static const u8 sHappyMsg05[] = _("{STR_VAR_1} está radiante\nde saúde.");
static const u8 sHappyMsg06[] = _("{STR_VAR_1} parece muito feliz.");
static const u8 sHappyMsg07[] = _("{STR_VAR_1} se esforçou ainda mais.");
static const u8 sHappyMsg08[] = _("{STR_VAR_1} está farejando\no ar ao redor.");
static const u8 sHappyMsg09[] = _("{STR_VAR_1} está pulando de alegria!");
static const u8 sHappyMsg10[] = _("{STR_VAR_1} continua se sentindo\nótimo!");
static const u8 sHappyMsg11[] = _("Seu Pokémon sentiu cheiro\nde fumaça.");
static const u8 sHappyMsg12[] = _("{STR_VAR_1} está cutucando\nsua barriga.");
static const u8 sHappyMsg13[] = _("Seu Pokémon se espreguiçou\ne está relaxando.");
static const u8 sHappyMsg14[] = _("{STR_VAR_1} parece querer\nir na frente!");
static const u8 sHappyMsg15[] = _("{STR_VAR_1} faz o possível\npara te acompanhar.");
static const u8 sHappyMsg16[] = _("{STR_VAR_1} se aconchega em\nvocê, todo feliz!");
static const u8 sHappyMsg17[] = _("{STR_VAR_1} está cheio de vida!");
static const u8 sHappyMsg18[] = _("{STR_VAR_1} parece estar muito\nfeliz!");
static const u8 sHappyMsg19[] = _("{STR_VAR_1} está tão feliz que\nnão para quieto!");
static const u8 sHappyMsg20[] = _("{STR_VAR_1} assentiu devagar.");
static const u8 sHappyMsg21[] = _("{STR_VAR_1} está muito animado!");
static const u8 sHappyMsg22[] = _("{STR_VAR_1} passeia ouvindo\nos diferentes sons.");
static const u8 sHappyMsg23[] = _("{STR_VAR_1} parece muito\ninteressado.");
static const u8 sHappyMsg24[] = _("{STR_VAR_1} se esforça para\nnão parar.");
static const u8 sHappyMsg25[] = _("{STR_VAR_1} te deu um olhar\nradiante!");
static const u8 sHappyMsg26[] = _("{STR_VAR_1} te olha com\num sorriso feliz.");
static const u8 sHappyMsg27[] = _("Seu Pokémon está sentindo\ncheiro de flores.");
static const u8 sHappyMsg28[] = _("{STR_VAR_1} parece muito feliz\nem te ver!");
static const u8 sHappyMsg29[] = _("{STR_VAR_1} virou para você\ne sorriu.");
static const u8 sHappyMsg30[] = _("{STR_VAR_1} se aconchegou em\nvocê, todo feliz!");
// Conditional messages begin here, index 31
static const u8 sHappyMsg31[] = _("Seu Pokémon parece feliz\ncom o tempo bom.");
static const u8 sHappyMsg32[] = _("{STR_VAR_1} está bem tranquilo\ne confiante!");

const struct FollowerMsgInfo gFollowerHappyMessages[] = {
    {sHappyMsg00, EventScript_FollowerPokingPlayer},
    {sHappyMsg01}, {sHappyMsg02}, {sHappyMsg03}, {sHappyMsg04}, {sHappyMsg05}, {sHappyMsg06}, {sHappyMsg07},
    {sHappyMsg08, EventScript_FollowerLookAround},
    {sHappyMsg09, EventScript_FollowerHopping},
    {sHappyMsg10}, {sHappyMsg11},
    {sHappyMsg12, EventScript_FollowerPokingPlayer},
    {sHappyMsg13, EventScript_FollowerLookAround},
    {sHappyMsg14}, {sHappyMsg15},
    {sHappyMsg16, EventScript_FollowerCuddling},
    {sHappyMsg17}, {sHappyMsg18},
    {sHappyMsg19, EventScript_FollowerFastHopping},
    {sHappyMsg20}, {sHappyMsg21}, {sHappyMsg22}, {sHappyMsg23}, {sHappyMsg24}, {sHappyMsg25}, {sHappyMsg26}, {sHappyMsg27}, {sHappyMsg28}, {sHappyMsg29},
    {sHappyMsg30, EventScript_FollowerCuddling},
    {sHappyMsg31}, {sHappyMsg32},
};

// Unconditional neutral messages
static const u8 sNeutralMsg00[] = _("{STR_VAR_1} está cutucando\no chão sem parar.");
static const u8 sNeutralMsg01[] = _("{STR_VAR_1} está de guarda.");
static const u8 sNeutralMsg02[] = _("{STR_VAR_1} olha o nada,\npacientemente.");
static const u8 sNeutralMsg03[] = _("{STR_VAR_1} está passeando.");
static const u8 sNeutralMsg04[] = _("Seu Pokémon bocejou bem alto!");
static const u8 sNeutralMsg05[] = _("Seu Pokémon olha em volta,\ninquieto.");
static const u8 sNeutralMsg06[] = _("{STR_VAR_1} olha para você\ne sorri.");
static const u8 sNeutralMsg07[] = _("{STR_VAR_1} observa tudo,\ninquieto.");
static const u8 sNeutralMsg08[] = _("{STR_VAR_1} soltou um grito\nde batalha.");
static const u8 sNeutralMsg09[] = _("{STR_VAR_1} fez uma dança\nmaravilhosa!");
static const u8 sNeutralMsg10[] = _("{STR_VAR_1} está muito animado.");
static const u8 sNeutralMsg11[] = _("{STR_VAR_1} encara o horizonte\nfixamente.");
static const u8 sNeutralMsg12[] = _("{STR_VAR_1} está de vigia!");
static const u8 sNeutralMsg13[] = _("{STR_VAR_1} olhou ao longe\ne latiu!");

const struct FollowerMsgInfo gFollowerNeutralMessages[] = {
    {sNeutralMsg00, EventScript_FollowerPokeGround},
    {sNeutralMsg01},
    {sNeutralMsg02, EventScript_FollowerLookAway},
    {sNeutralMsg03, EventScript_FollowerLookAround},
    {sNeutralMsg04},
    {sNeutralMsg05, EventScript_FollowerLookAround},
    {sNeutralMsg06}, {sNeutralMsg07}, {sNeutralMsg08},
    {sNeutralMsg09, EventScript_FollowerDance},
    {sNeutralMsg10},
    {sNeutralMsg11, EventScript_FollowerLookAway},
    {sNeutralMsg12},
    {sNeutralMsg13, EventScript_FollowerLookAwayBark},
};

// Unconditional sad messages
static const u8 sSadMsg00[] = _("{STR_VAR_1} está tonto.");
static const u8 sSadMsg01[] = _("{STR_VAR_1} está pisando\nno seu pé!");
static const u8 sSadMsg02[] = _("{STR_VAR_1} parece um\npouco cansado.");
// Conditional messages begin, index 3
static const u8 sSadMsg03[] = _("{STR_VAR_1} não está feliz.");
static const u8 sSadMsg04[] = _("{STR_VAR_1} vai acabar\ncaindo!\n");
static const u8 sSadMsg05[] = _("{STR_VAR_1} parece que vai\ndesabar!");
static const u8 sSadMsg06[] = _("{STR_VAR_1} se esforça muito\npara te acompanhar…");
static const u8 sSadMsg07[] = _("{STR_VAR_1} está nervoso.");

const struct FollowerMsgInfo gFollowerSadMessages[] = {
    {sSadMsg00, EventScript_FollowerDizzy},
    {sSadMsg01}, {sSadMsg02},
    {sSadMsg03}, {sSadMsg04}, {sSadMsg05}, {sSadMsg06}, {sSadMsg07},
};

// Unconditional upset messages
static const u8 sUpsetMsg00[] = _("{STR_VAR_1} parece infeliz,\nsei lá por quê…");
static const u8 sUpsetMsg01[] = _("{STR_VAR_1} está fazendo cara\nde desgosto.");
static const u8 sUpsetMsg02[] = _("…Seu Pokémon parece estar\num pouco com frio.");
// Conditional messages, index 3
static const u8 sUpsetMsg03[] = _("{STR_VAR_1} se abriga na\ngrama, fugindo da chuva.");

const struct FollowerMsgInfo gFollowerUpsetMessages[] = {
    {sUpsetMsg00}, {sUpsetMsg01},
    {sUpsetMsg02, EventScript_FollowerIsShivering},
    {sUpsetMsg03},
};

// Unconditional angry messages
static const u8 sAngryMsg00[] = _("{STR_VAR_1} soltou um rugido!");
static const u8 sAngryMsg01[] = _("{STR_VAR_1} está fazendo uma cara\nde bravo!");
static const u8 sAngryMsg02[] = _("{STR_VAR_1} parece bravo\npor algum motivo.");
static const u8 sAngryMsg03[] = _("Seu Pokémon virou o rosto,\nnuma cara de desafio.");
static const u8 sAngryMsg04[] = _("{STR_VAR_1} soltou um grito.");

const struct FollowerMsgInfo gFollowerAngryMessages[] = {
    {sAngryMsg00}, {sAngryMsg01}, {sAngryMsg02},
    {sAngryMsg03, EventScript_FollowerLookAway},
    {sAngryMsg04},
};

// Unconditional pensive messages
static const u8 sPensiveMsg00[] = _("{STR_VAR_1} está olhando\npara baixo.");
static const u8 sPensiveMsg01[] = _("{STR_VAR_1} observa a área.");
static const u8 sPensiveMsg02[] = _("{STR_VAR_1} espia para baixo.");
static const u8 sPensiveMsg03[] = _("{STR_VAR_1} está lutando\ncontra o sono…");
static const u8 sPensiveMsg04[] = _("{STR_VAR_1} parece estar\nvagueando.");
static const u8 sPensiveMsg05[] = _("{STR_VAR_1} olha em volta,\ndistraído.");
static const u8 sPensiveMsg06[] = _("{STR_VAR_1} bocejou bem alto!");
static const u8 sPensiveMsg07[] = _("{STR_VAR_1} relaxa, confortável.");
static const u8 sPensiveMsg08[] = _("{STR_VAR_1} encara o seu\nrosto sem piscar.");
static const u8 sPensiveMsg09[] = _("{STR_VAR_1} olha fixamente\npara o seu rosto.");
static const u8 sPensiveMsg10[] = _("{STR_VAR_1} concentra a\natenção em você.");
static const u8 sPensiveMsg11[] = _("{STR_VAR_1} encara as\nprofundezas.");
static const u8 sPensiveMsg12[] = _("{STR_VAR_1} está farejando\no chão.");
static const u8 sPensiveMsg13[] = _("Seu Pokémon encara o nada\nfixamente.");
static const u8 sPensiveMsg14[] = _("{STR_VAR_1} se concentrou com\num olhar afiado!");
static const u8 sPensiveMsg15[] = _("{STR_VAR_1} está se concentrando.");
static const u8 sPensiveMsg16[] = _("{STR_VAR_1} virou para você\ne assentiu.");
static const u8 sPensiveMsg17[] = _("{STR_VAR_1} parece um pouco\nnervoso…");
static const u8 sPensiveMsg18[] = _("{STR_VAR_1} olha as suas\npegadas.");
static const u8 sPensiveMsg19[] = _("{STR_VAR_1} encara os seus\nolhos.");

const struct FollowerMsgInfo gFollowerPensiveMessages[] = {
    {sPensiveMsg00},
    {sPensiveMsg01, EventScript_FollowerLookAround},
    {sPensiveMsg02}, {sPensiveMsg03}, {sPensiveMsg04},
    {sPensiveMsg05, EventScript_FollowerLookAround},
    {sPensiveMsg06}, {sPensiveMsg07}, {sPensiveMsg08}, {sPensiveMsg09}, {sPensiveMsg10},
    {sPensiveMsg11, EventScript_FollowerLookAway},
    {sPensiveMsg12, EventScript_FollowerPokeGround},
    {sPensiveMsg13, EventScript_FollowerLookAway},
    {sPensiveMsg14}, {sPensiveMsg15}, {sPensiveMsg16}, {sPensiveMsg17}, {sPensiveMsg18}, {sPensiveMsg19},
};

// All 'love' messages are unconditional
static const u8 sLoveMsg00[] = _("{STR_VAR_1} de repente\nse aproximou!");
static const u8 sLoveMsg01[] = _("As bochechas de {STR_VAR_1}\nestão corando!");
static const u8 sLoveMsg02[] = _("Uau! {STR_VAR_1} te deu um\nabraço de repente!");
static const u8 sLoveMsg03[] = _("Uau! {STR_VAR_1} ficou todo\nbrincalhão!");
static const u8 sLoveMsg04[] = _("{STR_VAR_1} se esfrega nas\nsuas pernas!");
static const u8 sLoveMsg05[] = _("{STR_VAR_1} corou.");
static const u8 sLoveMsg06[] = _("Ah! {STR_VAR_1} se aconchega\nem você!");
static const u8 sLoveMsg07[] = _("{STR_VAR_1} te olha com\nadoração!");
static const u8 sLoveMsg08[] = _("{STR_VAR_1} chegou mais\nperto de você.");
static const u8 sLoveMsg09[] = _("{STR_VAR_1} fica junto aos\nseus pés.");

const struct FollowerMsgInfo gFollowerLoveMessages[] = {
    {sLoveMsg00, EventScript_FollowerGetCloser},
    {sLoveMsg01},
    {sLoveMsg02, EventScript_FollowerCuddling},
    {sLoveMsg03},
    {sLoveMsg04, EventScript_FollowerCuddling},
    {sLoveMsg05},
    {sLoveMsg06, EventScript_FollowerCuddling},
    {sLoveMsg07},
    {sLoveMsg08, EventScript_FollowerGetCloser},
    {sLoveMsg09},
};

// Unconditional surprised messages
static const u8 sSurpriseMsg00[] = _("{STR_VAR_1} corre o risco\nde cair!");
static const u8 sSurpriseMsg01[] = _("{STR_VAR_1} esbarrou em você!");
static const u8 sSurpriseMsg02[] = _("{STR_VAR_1} ainda não se\nacostumou com o nome.");
static const u8 sSurpriseMsg03[] = _("{STR_VAR_1} espia para baixo.");
static const u8 sSurpriseMsg04[] = _("Seu Pokémon tropeçou e\nquase caiu!");
static const u8 sSurpriseMsg05[] = _("{STR_VAR_1} sentiu algo e\nestá uivando!");
static const u8 sSurpriseMsg06[] = _("{STR_VAR_1} parece revigorado!");
static const u8 sSurpriseMsg07[] = _("{STR_VAR_1} virou de repente\ne começou a latir!");
static const u8 sSurpriseMsg08[] = _("{STR_VAR_1} virou de repente!");
static const u8 sSurpriseMsg09[] = _("Seu Pokémon se assustou\nquando você falou!");
static const u8 sSurpriseMsg10[] = _("Snif, snif, tem algo com\num cheiro muito bom!");
static const u8 sSurpriseMsg11[] = _("{STR_VAR_1} se sente revigorado.");
static const u8 sSurpriseMsg12[] = _("{STR_VAR_1} cambaleia e\nquase cai.");
static const u8 sSurpriseMsg13[] = _("{STR_VAR_1} corre o risco\nde cair.");
static const u8 sSurpriseMsg14[] = _("{STR_VAR_1} anda com\ncuidado.");
static const u8 sSurpriseMsg15[] = _("{STR_VAR_1} fica tenso,\ncheio de energia.");
static const u8 sSurpriseMsg16[] = _("{STR_VAR_1} sentiu algo\nestranho e se assustou!");
static const u8 sSurpriseMsg17[] = _("{STR_VAR_1} se assustou e\nse aconchegou em você!");
static const u8 sSurpriseMsg18[] = _("{STR_VAR_1} sente uma\npresença estranha…");
static const u8 sSurpriseMsg19[] = _("{STR_VAR_1} fica tenso,\ncheio de energia.");
// Conditional messages, index 20
static const u8 sSurpriseMsg20[] = _("{STR_VAR_1} parece muito\nsurpreso com a chuva!");

const struct FollowerMsgInfo gFollowerSurpriseMessages[] = {
    {sSurpriseMsg00},
    {sSurpriseMsg01, EventScript_FollowerPokingPlayer},
    {sSurpriseMsg02}, {sSurpriseMsg03}, {sSurpriseMsg04}, {sSurpriseMsg05}, {sSurpriseMsg06},
    {sSurpriseMsg07, EventScript_FollowerLookAwayBark},
    {sSurpriseMsg08, EventScript_FollowerLookAway},
    {sSurpriseMsg09},
    {sSurpriseMsg10, EventScript_FollowerLookAround},
    {sSurpriseMsg11}, {sSurpriseMsg12}, {sSurpriseMsg13}, {sSurpriseMsg14}, {sSurpriseMsg15}, {sSurpriseMsg16},
    {sSurpriseMsg17, EventScript_FollowerCuddling},
    {sSurpriseMsg18},
    {sSurpriseMsg19, EventScript_FollowerLookAround},
    {sSurpriseMsg20},
};

// Unconditional curious messages
static const u8 sCuriousMsg00[] = _("Seu Pokémon procura algo\nem volta, inquieto.");
static const u8 sCuriousMsg01[] = _("Seu Pokémon não viu onde\nandava e esbarrou em você!");
static const u8 sCuriousMsg02[] = _("Snif, snif! Tem algo\npor aqui perto?");
static const u8 sCuriousMsg03[] = _("{STR_VAR_1} brinca rolando\numa pedrinha.");
static const u8 sCuriousMsg04[] = _("{STR_VAR_1} passeia\nprocurando algo.");
static const u8 sCuriousMsg05[] = _("{STR_VAR_1} está te farejando.");
static const u8 sCuriousMsg06[] = _("{STR_VAR_1} parece um\npouco hesitante…");

const struct FollowerMsgInfo gFollowerCuriousMessages[] = {
    {sCuriousMsg00, EventScript_FollowerLookAround},
    {sCuriousMsg01, EventScript_FollowerPokingPlayer},
    {sCuriousMsg02}, {sCuriousMsg03},
    {sCuriousMsg04, EventScript_FollowerLookAround},
    {sCuriousMsg05}, {sCuriousMsg06},
};

// Unconditional music messages
static const u8 sMusicMsg00[] = _("{STR_VAR_1} está mostrando\nsua agilidade!");
static const u8 sMusicMsg01[] = _("{STR_VAR_1} se mexe todo,\nfeliz!");
static const u8 sMusicMsg02[] = _("Uau! {STR_VAR_1} começou a\ndançar de tanta alegria!");
static const u8 sMusicMsg03[] = _("{STR_VAR_1} te acompanha\nno mesmo passo!");
static const u8 sMusicMsg04[] = _("{STR_VAR_1} parece querer\nbrincar com você.");
static const u8 sMusicMsg05[] = _("{STR_VAR_1} pula de alegria.");
static const u8 sMusicMsg06[] = _("{STR_VAR_1} canta e cantarola.");
static const u8 sMusicMsg07[] = _("{STR_VAR_1} está mordiscando\nseus pés!");
static const u8 sMusicMsg08[] = _("{STR_VAR_1} se vira e\nolha para você.");
static const u8 sMusicMsg09[] = _("{STR_VAR_1} se esforça para\nmostrar seu poder!");
static const u8 sMusicMsg10[] = _("Uau! {STR_VAR_1} dançou de\nrepente, de alegria!");
static const u8 sMusicMsg11[] = _("{STR_VAR_1} está alegre!");
static const u8 sMusicMsg12[] = _("{STR_VAR_1} pula por aí,\nsem preocupação!");
static const u8 sMusicMsg13[] = _("Seu Pokémon sente um cheiro\nnostálgico e familiar…");
// Conditional music messages, index 14
static const u8 sMusicMsg14[] = _("{STR_VAR_1} está muito feliz\ncom a chuva.");

const struct FollowerMsgInfo gFollowerMusicMessages[] = {
    {sMusicMsg00, EventScript_FollowerLookAround},
    {sMusicMsg01},
    {sMusicMsg02, EventScript_FollowerDance},
    {sMusicMsg03},
    {sMusicMsg04, EventScript_FollowerHopping},
    {sMusicMsg05, EventScript_FollowerHopping},
    {sMusicMsg06}, {sMusicMsg07}, {sMusicMsg08}, {sMusicMsg09},
    {sMusicMsg10, EventScript_FollowerDance},
    {sMusicMsg11},
    {sMusicMsg12, EventScript_FollowerHopping},
    {sMusicMsg13, EventScript_FollowerNostalgia},
    {sMusicMsg14}
};


static const u8 sPoisonedMsg00[] = _("{STR_VAR_1} treme com os\nefeitos do veneno.");

const struct FollowerMsgInfo gFollowerPoisonedMessages[] = {
    {sPoisonedMsg00, EventScript_FollowerIsShivering},
};
