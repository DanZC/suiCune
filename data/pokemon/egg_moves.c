#include "../../constants.h"


// SECTION "Egg Moves", ROMX

// All instances of Charm, Steel Wing, Sweet Scent, and Lovely Kiss were
// removed from egg move lists in Crystal.
// Sweet Scent and Steel Wing were redundant since they're TMs, and
// Charm and Lovely Kiss were unobtainable.

// Staryu's egg moves were removed in Crystal, because Staryu is genderless
// and can only breed with Ditto.

static const move_t BulbasaurEggMoves[] = {
    LIGHT_SCREEN,
    SKULL_BASH,
    SAFEGUARD,
    RAZOR_WIND,
    PETAL_DANCE,
    MOVE_NULL, // end
};

static const move_t CharmanderEggMoves[] = {
    BELLY_DRUM,
    ANCIENTPOWER,
    ROCK_SLIDE,
    BITE,
    OUTRAGE,
    BEAT_UP,
    MOVE_NULL, // end
};

static const move_t SquirtleEggMoves[] = {
    MIRROR_COAT,
    HAZE,
    MIST,
    CONFUSION,
    FORESIGHT,
    FLAIL,
    MOVE_NULL, // end
};

static const move_t PidgeyEggMoves[] = {
    PURSUIT,
    FAINT_ATTACK,
    FORESIGHT,
    MOVE_NULL, // end
};

static const move_t RattataEggMoves[] = {
    SCREECH,
    FLAME_WHEEL,
    FURY_SWIPES,
    BITE,
    COUNTER,
    REVERSAL,
	MOVE_NULL, // end
};

static const move_t SpearowEggMoves[] = {
    FAINT_ATTACK,
    FALSE_SWIPE,
    SCARY_FACE,
    QUICK_ATTACK,
    TRI_ATTACK,
	MOVE_NULL, // end
};

static const move_t EkansEggMoves[] = {
    PURSUIT,
    SLAM,
    SPITE,
    BEAT_UP,
    CRUNCH,
	MOVE_NULL, // end
};

static const move_t SandshrewEggMoves[] = {
    FLAIL,
    SAFEGUARD,
    COUNTER,
    RAPID_SPIN,
    METAL_CLAW,
	MOVE_NULL, // end
};

static const move_t NidoranFEggMoves[] = {
    SUPERSONIC,
    DISABLE,
    TAKE_DOWN,
    FOCUS_ENERGY,
    CHARM,
    COUNTER,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t NidoranMEggMoves[] = {
    SUPERSONIC,
    DISABLE,
    TAKE_DOWN,
    CONFUSION,
    AMNESIA,
    COUNTER,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t VulpixEggMoves[] = {
    FAINT_ATTACK,
    HYPNOSIS,
    FLAIL,
    SPITE,
    DISABLE,
	MOVE_NULL, // end
};

static const move_t ZubatEggMoves[] = {
    QUICK_ATTACK,
    PURSUIT,
    FAINT_ATTACK,
    GUST,
    WHIRLWIND,
	MOVE_NULL, // end
};

static const move_t OddishEggMoves[] = {
    SWORDS_DANCE,
    RAZOR_LEAF,
    FLAIL,
    SYNTHESIS,
	MOVE_NULL, // end
};

static const move_t ParasEggMoves[] = {
    FALSE_SWIPE,
    SCREECH,
    COUNTER,
    PSYBEAM,
    FLAIL,
    LIGHT_SCREEN,
    PURSUIT,
	MOVE_NULL, // end
};

static const move_t VenonatEggMoves[] = {
    BATON_PASS,
    SCREECH,
    GIGA_DRAIN,
	MOVE_NULL, // end
};

static const move_t DiglettEggMoves[] = {
    FAINT_ATTACK,
    SCREECH,
    ANCIENTPOWER,
    PURSUIT,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t MeowthEggMoves[] = {
    SPITE,
    CHARM,
    HYPNOSIS,
    AMNESIA,
	MOVE_NULL, // end
};

static const move_t PsyduckEggMoves[] = {
    ICE_BEAM,
    HYPNOSIS,
    PSYBEAM,
    FORESIGHT,
    LIGHT_SCREEN,
    FUTURE_SIGHT,
    PSYCHIC_M,
    CROSS_CHOP,
	MOVE_NULL, // end
};

static const move_t MankeyEggMoves[] = {
    ROCK_SLIDE,
    FORESIGHT,
    MEDITATE,
    COUNTER,
    REVERSAL,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t GrowlitheEggMoves[] = {
    BODY_SLAM,
    SAFEGUARD,
    CRUNCH,
    THRASH,
    FIRE_SPIN,
	MOVE_NULL, // end
};

static const move_t PoliwagEggMoves[] = {
    MIST,
    SPLASH,
    BUBBLEBEAM,
    HAZE,
    MIND_READER,
	MOVE_NULL, // end
};

static const move_t AbraEggMoves[] = {
    LIGHT_SCREEN,
    ENCORE,
    BARRIER,
	MOVE_NULL, // end
};

static const move_t MachopEggMoves[] = {
    LIGHT_SCREEN,
    MEDITATE,
    ROLLING_KICK,
    ENCORE,
	MOVE_NULL, // end
};

static const move_t BellsproutEggMoves[] = {
    SWORDS_DANCE,
    ENCORE,
    REFLECT,
    SYNTHESIS,
    LEECH_LIFE,
	MOVE_NULL, // end
};

static const move_t TentacoolEggMoves[] = {
    AURORA_BEAM,
    MIRROR_COAT,
    RAPID_SPIN,
    HAZE,
    SAFEGUARD,
	MOVE_NULL, // end
};

static const move_t GeodudeEggMoves[] = {
    MEGA_PUNCH,
    ROCK_SLIDE,
	MOVE_NULL, // end
};

static const move_t PonytaEggMoves[] = {
    FLAME_WHEEL,
    THRASH,
    DOUBLE_KICK,
    HYPNOSIS,
    CHARM,
    QUICK_ATTACK,
	MOVE_NULL, // end
};

static const move_t SlowpokeEggMoves[] = {
    SAFEGUARD,
    BELLY_DRUM,
    FUTURE_SIGHT,
    STOMP,
	MOVE_NULL, // end
};

static const move_t FarfetchDEggMoves[] = {
    FORESIGHT,
    MIRROR_MOVE,
    GUST,
    QUICK_ATTACK,
    FLAIL,
	MOVE_NULL, // end
};

static const move_t DoduoEggMoves[] = {
    QUICK_ATTACK,
    SUPERSONIC,
    HAZE,
    FAINT_ATTACK,
    FLAIL,
	MOVE_NULL, // end
};

static const move_t SeelEggMoves[] = {
    LICK,
    PERISH_SONG,
    DISABLE,
    PECK,
    SLAM,
    ENCORE,
	MOVE_NULL, // end
};

static const move_t GrimerEggMoves[] = {
    HAZE,
    MEAN_LOOK,
    LICK,
	MOVE_NULL, // end
};

static const move_t ShellderEggMoves[] = {
    BUBBLEBEAM,
    TAKE_DOWN,
    BARRIER,
    RAPID_SPIN,
    SCREECH,
	MOVE_NULL, // end
};

static const move_t GastlyEggMoves[] = {
    PSYWAVE,
    PERISH_SONG,
    HAZE,
	MOVE_NULL, // end
};

static const move_t OnixEggMoves[] = {
    ROCK_SLIDE,
    FLAIL,
	MOVE_NULL, // end
};

static const move_t DrowzeeEggMoves[] = {
    LIGHT_SCREEN,
    BARRIER,
	MOVE_NULL, // end
};

static const move_t KrabbyEggMoves[] = {
    DIG,
    HAZE,
    AMNESIA,
    FLAIL,
    SLAM,
	MOVE_NULL, // end
};

static const move_t ExeggcuteEggMoves[] = {
    SYNTHESIS,
    MOONLIGHT,
    REFLECT,
    MEGA_DRAIN,
    ANCIENTPOWER,
	MOVE_NULL, // end
};

static const move_t CuboneEggMoves[] = {
    ROCK_SLIDE,
    ANCIENTPOWER,
    BELLY_DRUM,
    SCREECH,
    SKULL_BASH,
    PERISH_SONG,
    SWORDS_DANCE,
	MOVE_NULL, // end
};

static const move_t LickitungEggMoves[] = {
    BELLY_DRUM,
    MAGNITUDE,
    BODY_SLAM,
	MOVE_NULL, // end
};

static const move_t KoffingEggMoves[] = {
    SCREECH,
    PSYWAVE,
    PSYBEAM,
    DESTINY_BOND,
    PAIN_SPLIT,
	MOVE_NULL, // end
};

static const move_t RhyhornEggMoves[] = {
    CRUNCH,
    REVERSAL,
    ROCK_SLIDE,
    THRASH,
    PURSUIT,
    COUNTER,
    MAGNITUDE,
	MOVE_NULL, // end
};

static const move_t ChanseyEggMoves[] = {
    PRESENT,
    METRONOME,
    HEAL_BELL,
	MOVE_NULL, // end
};

static const move_t TangelaEggMoves[] = {
    FLAIL,
    CONFUSION,
    MEGA_DRAIN,
    REFLECT,
    AMNESIA,
	MOVE_NULL, // end
};

static const move_t KangaskhanEggMoves[] = {
    STOMP,
    FORESIGHT,
    FOCUS_ENERGY,
    SAFEGUARD,
    DISABLE,
	MOVE_NULL, // end
};

static const move_t HorseaEggMoves[] = {
    FLAIL,
    AURORA_BEAM,
    OCTAZOOKA,
    DISABLE,
    SPLASH,
    DRAGON_RAGE,
	MOVE_NULL, // end
};

static const move_t GoldeenEggMoves[] = {
    PSYBEAM,
    HAZE,
    HYDRO_PUMP,
	MOVE_NULL, // end
};

static const move_t MrMimeEggMoves[] = {
    FUTURE_SIGHT,
    HYPNOSIS,
    MIMIC,
	MOVE_NULL, // end
};

static const move_t ScytherEggMoves[] = {
    COUNTER,
    SAFEGUARD,
    BATON_PASS,
    RAZOR_WIND,
    REVERSAL,
    LIGHT_SCREEN,
	MOVE_NULL, // end
};

static const move_t PinsirEggMoves[] = {
    FURY_ATTACK,
    FLAIL,
	MOVE_NULL, // end
};

static const move_t LaprasEggMoves[] = {
    AURORA_BEAM,
    FORESIGHT,
	MOVE_NULL, // end
};

static const move_t EeveeEggMoves[] = {
    FLAIL,
    CHARM,
	MOVE_NULL, // end
};

static const move_t OmanyteEggMoves[] = {
    BUBBLEBEAM,
    AURORA_BEAM,
    SLAM,
    SUPERSONIC,
    HAZE,
	MOVE_NULL, // end
};

static const move_t KabutoEggMoves[] = {
    BUBBLEBEAM,
    AURORA_BEAM,
    RAPID_SPIN,
    DIG,
    FLAIL,
	MOVE_NULL, // end
};

static const move_t AerodactylEggMoves[] = {
    WHIRLWIND,
    PURSUIT,
    FORESIGHT,
	MOVE_NULL, // end
};

static const move_t SnorlaxEggMoves[] = {
    LICK,
	MOVE_NULL, // end
};

static const move_t DratiniEggMoves[] = {
    LIGHT_SCREEN,
    MIST,
    HAZE,
    SUPERSONIC,
	MOVE_NULL, // end
};

static const move_t ChikoritaEggMoves[] = {
    VINE_WHIP,
    LEECH_SEED,
    COUNTER,
    ANCIENTPOWER,
    FLAIL,
    SWORDS_DANCE,
	MOVE_NULL, // end
};

static const move_t CyndaquilEggMoves[] = {
    FURY_SWIPES,
    QUICK_ATTACK,
    REVERSAL,
    THRASH,
    FORESIGHT,
    SUBMISSION,
	MOVE_NULL, // end
};

static const move_t TotodileEggMoves[] = {
    CRUNCH,
    THRASH,
    HYDRO_PUMP,
    ANCIENTPOWER,
    RAZOR_WIND,
    ROCK_SLIDE,
	MOVE_NULL, // end
};

static const move_t SentretEggMoves[] = {
    DOUBLE_EDGE,
    PURSUIT,
    SLASH,
    FOCUS_ENERGY,
    REVERSAL,
	MOVE_NULL, // end
};

static const move_t HoothootEggMoves[] = {
    MIRROR_MOVE,
    SUPERSONIC,
    FAINT_ATTACK,
    WING_ATTACK,
    WHIRLWIND,
    SKY_ATTACK,
	MOVE_NULL, // end
};

static const move_t LedybaEggMoves[] = {
    PSYBEAM,
    BIDE,
    LIGHT_SCREEN,
	MOVE_NULL, // end
};

static const move_t SpinarakEggMoves[] = {
    PSYBEAM,
    DISABLE,
    SONICBOOM,
    BATON_PASS,
    PURSUIT,
	MOVE_NULL, // end
};

static const move_t ChinchouEggMoves[] = {
    FLAIL,
    SUPERSONIC,
    SCREECH,
	MOVE_NULL, // end
};

static const move_t PichuEggMoves[] = {
    REVERSAL,
    BIDE,
    PRESENT,
    ENCORE,
    DOUBLESLAP,
	MOVE_NULL, // end
};

static const move_t CleffaEggMoves[] = {
    PRESENT,
    METRONOME,
    AMNESIA,
    BELLY_DRUM,
    SPLASH,
    MIMIC,
	MOVE_NULL, // end
};

static const move_t IgglybuffEggMoves[] = {
    PERISH_SONG,
    PRESENT,
    FAINT_ATTACK,
	MOVE_NULL, // end
};

static const move_t TogepiEggMoves[] = {
    PRESENT,
    MIRROR_MOVE,
    PECK,
    FORESIGHT,
    FUTURE_SIGHT,
	MOVE_NULL, // end
};

static const move_t NatuEggMoves[] = {
    HAZE,
    DRILL_PECK,
    QUICK_ATTACK,
    FAINT_ATTACK,
    STEEL_WING,
	MOVE_NULL, // end
};

static const move_t MareepEggMoves[] = {
    THUNDERBOLT,
    TAKE_DOWN,
    BODY_SLAM,
    SAFEGUARD,
    SCREECH,
    REFLECT,
	MOVE_NULL, // end
};

static const move_t MarillEggMoves[] = {
    LIGHT_SCREEN,
    PRESENT,
    AMNESIA,
    FUTURE_SIGHT,
    BELLY_DRUM,
    PERISH_SONG,
    SUPERSONIC,
    FORESIGHT,
	MOVE_NULL, // end
};

static const move_t SudowoodoEggMoves[] = {
    SELFDESTRUCT,
	MOVE_NULL, // end
};

static const move_t HoppipEggMoves[] = {
    CONFUSION,
    GROWL,
    ENCORE,
    DOUBLE_EDGE,
    REFLECT,
    AMNESIA,
    PAY_DAY,
	MOVE_NULL, // end
};

static const move_t AipomEggMoves[] = {
    COUNTER,
    SCREECH,
    PURSUIT,
    AGILITY,
    SPITE,
    SLAM,
    DOUBLESLAP,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t YanmaEggMoves[] = {
    WHIRLWIND,
    REVERSAL,
    LEECH_LIFE,
	MOVE_NULL, // end
};

static const move_t WooperEggMoves[] = {
    BODY_SLAM,
    ANCIENTPOWER,
    SAFEGUARD,
	MOVE_NULL, // end
};

static const move_t MurkrowEggMoves[] = {
    WHIRLWIND,
    DRILL_PECK,
    QUICK_ATTACK,
    MIRROR_MOVE,
    WING_ATTACK,
    SKY_ATTACK,
	MOVE_NULL, // end
};

static const move_t MisdreavusEggMoves[] = {
    SCREECH,
    DESTINY_BOND,
	MOVE_NULL, // end
};

static const move_t GirafarigEggMoves[] = {
    TAKE_DOWN,
    AMNESIA,
    FORESIGHT,
    FUTURE_SIGHT,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t PinecoEggMoves[] = {
    REFLECT,
    PIN_MISSILE,
    FLAIL,
    SWIFT,
	MOVE_NULL, // end
};

static const move_t DunsparceEggMoves[] = {
    BIDE,
    ANCIENTPOWER,
    ROCK_SLIDE,
    BITE,
    RAGE,
	MOVE_NULL, // end
};

static const move_t GligarEggMoves[] = {
    METAL_CLAW,
    WING_ATTACK,
    RAZOR_WIND,
    COUNTER,
	MOVE_NULL, // end
};

static const move_t SnubbullEggMoves[] = {
    METRONOME,
    FAINT_ATTACK,
    REFLECT,
    PRESENT,
    CRUNCH,
    HEAL_BELL,
    LICK,
    LEER,
	MOVE_NULL, // end
};

static const move_t QwilfishEggMoves[] = {
    FLAIL,
    HAZE,
    BUBBLEBEAM,
    SUPERSONIC,
	MOVE_NULL, // end
};

static const move_t ShuckleEggMoves[] = {
    SWEET_SCENT,
	MOVE_NULL, // end
};

static const move_t HeracrossEggMoves[] = {
    HARDEN,
    BIDE,
    FLAIL,
	MOVE_NULL, // end
};

static const move_t SneaselEggMoves[] = {
    COUNTER,
    SPITE,
    FORESIGHT,
    REFLECT,
    BITE,
	MOVE_NULL, // end
};

static const move_t TeddiursaEggMoves[] = {
    CRUNCH,
    TAKE_DOWN,
    SEISMIC_TOSS,
    FOCUS_ENERGY,
    COUNTER,
    METAL_CLAW,
	MOVE_NULL, // end
};

static const move_t SlugmaEggMoves[] = {
    ACID_ARMOR,
	MOVE_NULL, // end
};

static const move_t SwinubEggMoves[] = {
    TAKE_DOWN,
    BITE,
    BODY_SLAM,
    ROCK_SLIDE,
    ANCIENTPOWER,
	MOVE_NULL, // end
};

static const move_t CorsolaEggMoves[] = {
    ROCK_SLIDE,
    SAFEGUARD,
    SCREECH,
    MIST,
    AMNESIA,
	MOVE_NULL, // end
};

static const move_t RemoraidEggMoves[] = {
    AURORA_BEAM,
    OCTAZOOKA,
    SUPERSONIC,
    HAZE,
    SCREECH,
	MOVE_NULL, // end
};

static const move_t DelibirdEggMoves[] = {
    AURORA_BEAM,
    QUICK_ATTACK,
    FUTURE_SIGHT,
    SPLASH,
    RAPID_SPIN,
	MOVE_NULL, // end
};

static const move_t MantineEggMoves[] = {
    TWISTER,
    HYDRO_PUMP,
    HAZE,
    SLAM,
	MOVE_NULL, // end
};

static const move_t SkarmoryEggMoves[] = {
    DRILL_PECK,
    PURSUIT,
    WHIRLWIND,
    SKY_ATTACK,
	MOVE_NULL, // end
};

static const move_t HoundourEggMoves[] = {
    FIRE_SPIN,
    RAGE,
    PURSUIT,
    COUNTER,
    SPITE,
    REVERSAL,
    BEAT_UP,
	MOVE_NULL, // end
};

static const move_t PhanpyEggMoves[] = {
    FOCUS_ENERGY,
    BODY_SLAM,
    ANCIENTPOWER,
    WATER_GUN,
	MOVE_NULL, // end
};

static const move_t StantlerEggMoves[] = {
    REFLECT,
    SPITE,
    DISABLE,
    LIGHT_SCREEN,
    BITE,
	MOVE_NULL, // end
};

static const move_t TyrogueEggMoves[] = {
    RAPID_SPIN,
    HI_JUMP_KICK,
    MACH_PUNCH,
    MIND_READER,
	MOVE_NULL, // end
};

static const move_t SmoochumEggMoves[] = {
    MEDITATE,
	MOVE_NULL, // end
};

static const move_t ElekidEggMoves[] = {
    KARATE_CHOP,
    BARRIER,
    ROLLING_KICK,
    MEDITATE,
    CROSS_CHOP,
	MOVE_NULL, // end
};

static const move_t MagbyEggMoves[] = {
    KARATE_CHOP,
    MEGA_PUNCH,
    BARRIER,
    SCREECH,
    CROSS_CHOP,
	MOVE_NULL, // end
};

static const move_t MiltankEggMoves[] = {
    PRESENT,
    REVERSAL,
    SEISMIC_TOSS,
	MOVE_NULL, // end
};

static const move_t LarvitarEggMoves[] = {
    PURSUIT,
    STOMP,
    OUTRAGE,
    FOCUS_ENERGY,
    ANCIENTPOWER,
	MOVE_NULL, // end
};

static const move_t NoEggMoves[] = {
	MOVE_NULL, // end
};

const move_t* EggMovePointers[] = {
// table_width 2, EggMovePointers
    BulbasaurEggMoves,
    NoEggMoves,
    NoEggMoves,
    CharmanderEggMoves,
    NoEggMoves,
    NoEggMoves,
    SquirtleEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    PidgeyEggMoves,
    NoEggMoves,
    NoEggMoves,
    RattataEggMoves,
    NoEggMoves,
    SpearowEggMoves,
    NoEggMoves,
    EkansEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    SandshrewEggMoves,
    NoEggMoves,
    NidoranFEggMoves,
    NoEggMoves,
    NoEggMoves,
    NidoranMEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    VulpixEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    ZubatEggMoves,
    NoEggMoves,
    OddishEggMoves,
    NoEggMoves,
    NoEggMoves,
    ParasEggMoves,
    NoEggMoves,
    VenonatEggMoves,
    NoEggMoves,
    DiglettEggMoves,
    NoEggMoves,
    MeowthEggMoves,
    NoEggMoves,
    PsyduckEggMoves,
    NoEggMoves,
    MankeyEggMoves,
    NoEggMoves,
    GrowlitheEggMoves,
    NoEggMoves,
    PoliwagEggMoves,
    NoEggMoves,
    NoEggMoves,
    AbraEggMoves,
    NoEggMoves,
    NoEggMoves,
    MachopEggMoves,
    NoEggMoves,
    NoEggMoves,
    BellsproutEggMoves,
    NoEggMoves,
    NoEggMoves,
    TentacoolEggMoves,
    NoEggMoves,
    GeodudeEggMoves,
    NoEggMoves,
    NoEggMoves,
    PonytaEggMoves,
    NoEggMoves,
    SlowpokeEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    FarfetchDEggMoves,
    DoduoEggMoves,
    NoEggMoves,
    SeelEggMoves,
    NoEggMoves,
    GrimerEggMoves,
    NoEggMoves,
    ShellderEggMoves,
    NoEggMoves,
    GastlyEggMoves,
    NoEggMoves,
    NoEggMoves,
    OnixEggMoves,
    DrowzeeEggMoves,
    NoEggMoves,
    KrabbyEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    ExeggcuteEggMoves,
    NoEggMoves,
    CuboneEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    LickitungEggMoves,
    KoffingEggMoves,
    NoEggMoves,
    RhyhornEggMoves,
    NoEggMoves,
    ChanseyEggMoves,
    TangelaEggMoves,
    KangaskhanEggMoves,
    HorseaEggMoves,
    NoEggMoves,
    GoldeenEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    MrMimeEggMoves,
    ScytherEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    PinsirEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    LaprasEggMoves,
    NoEggMoves,
    EeveeEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    OmanyteEggMoves,
    NoEggMoves,
    KabutoEggMoves,
    NoEggMoves,
    AerodactylEggMoves,
    SnorlaxEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    DratiniEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    ChikoritaEggMoves,
    NoEggMoves,
    NoEggMoves,
    CyndaquilEggMoves,
    NoEggMoves,
    NoEggMoves,
    TotodileEggMoves,
    NoEggMoves,
    NoEggMoves,
    SentretEggMoves,
    NoEggMoves,
    HoothootEggMoves,
    NoEggMoves,
    LedybaEggMoves,
    NoEggMoves,
    SpinarakEggMoves,
    NoEggMoves,
    NoEggMoves,
    ChinchouEggMoves,
    NoEggMoves,
    PichuEggMoves,
    CleffaEggMoves,
    IgglybuffEggMoves,
    TogepiEggMoves,
    NoEggMoves,
    NatuEggMoves,
    NoEggMoves,
    MareepEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    MarillEggMoves,
    NoEggMoves,
    SudowoodoEggMoves,
    NoEggMoves,
    HoppipEggMoves,
    NoEggMoves,
    NoEggMoves,
    AipomEggMoves,
    NoEggMoves,
    NoEggMoves,
    YanmaEggMoves,
    WooperEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    MurkrowEggMoves,
    NoEggMoves,
    MisdreavusEggMoves,
    NoEggMoves,
    NoEggMoves,
    GirafarigEggMoves,
    PinecoEggMoves,
    NoEggMoves,
    DunsparceEggMoves,
    GligarEggMoves,
    NoEggMoves,
    SnubbullEggMoves,
    NoEggMoves,
    QwilfishEggMoves,
    NoEggMoves,
    ShuckleEggMoves,
    HeracrossEggMoves,
    SneaselEggMoves,
    TeddiursaEggMoves,
    NoEggMoves,
    SlugmaEggMoves,
    NoEggMoves,
    SwinubEggMoves,
    NoEggMoves,
    CorsolaEggMoves,
    RemoraidEggMoves,
    NoEggMoves,
    DelibirdEggMoves,
    MantineEggMoves,
    SkarmoryEggMoves,
    HoundourEggMoves,
    NoEggMoves,
    NoEggMoves,
    PhanpyEggMoves,
    NoEggMoves,
    NoEggMoves,
    StantlerEggMoves,
    NoEggMoves,
    TyrogueEggMoves,
    NoEggMoves,
    SmoochumEggMoves,
    ElekidEggMoves,
    MagbyEggMoves,
    MiltankEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    LarvitarEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
    NoEggMoves,
};
static_assert(lengthof(EggMovePointers) == NUM_POKEMON, "");

