#include "../../constants.h"
#include "treemons.h"

static struct TreeMon TreeMonSet_City_Common[] = {
// common
	{50, SPEAROW,    10},
	{15, SPEAROW,    10},
	{15, SPEAROW,    10},
	{10, AIPOM,      10},
	{ 5, AIPOM,      10},
	{ 5, AIPOM,      10},
};
static struct TreeMon TreeMonSet_City_Rare[] = {
// rare
	{50, SPEAROW,    10},
	{15, HERACROSS,  10},
	{15, HERACROSS,  10},
	{10, AIPOM,      10},
	{ 5, AIPOM,      10},
	{ 5, AIPOM,      10},
};

static struct TreeMon TreeMonSet_Town_Common[] = {
// common
    {50, SPEAROW,    10},
    {15, EKANS,      10},
    {15, SPEAROW,    10},
    {10, AIPOM,      10},
    { 5, AIPOM,      10},
    { 5, AIPOM,      10},
};
static struct TreeMon TreeMonSet_Town_Rare[] = {
// rare
    {50, SPEAROW,    10},
    {15, HERACROSS,  10},
    {15, HERACROSS,  10},
    {10, AIPOM,      10},
    { 5, AIPOM,      10},
    { 5, AIPOM,      10},
};

static struct TreeMon TreeMonSet_Route_Common[] = {
// common
    {50, HOOTHOOT,   10},
    {15, SPINARAK,   10},
    {15, LEDYBA,     10},
    {10, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
};
static struct TreeMon TreeMonSet_Route_Rare[] = {
// rare
    {50, HOOTHOOT,   10},
    {15, PINECO,     10},
    {15, PINECO,     10},
    {10, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
};

static struct TreeMon TreeMonSet_Kanto_Common[] = {
// common
	{50, HOOTHOOT,   10},
	{15, EKANS,      10},
	{15, HOOTHOOT,   10},
	{10, EXEGGCUTE,  10},
	{ 5, EXEGGCUTE,  10},
	{ 5, EXEGGCUTE,  10},
};
static struct TreeMon TreeMonSet_Kanto_Rare[] = {
// rare
	{50, HOOTHOOT,   10},
	{15, PINECO,     10},
	{15, PINECO,     10},
	{10, EXEGGCUTE,  10},
	{ 5, EXEGGCUTE,  10},
	{ 5, EXEGGCUTE,  10},
};

static struct TreeMon TreeMonSet_Lake_Common[] = {
// common
    {50, HOOTHOOT,   10},
    {15, VENONAT,    10},
    {15, HOOTHOOT,   10},
    {10, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
};
static struct TreeMon TreeMonSet_Lake_Rare[] = {
// rare
    {50, HOOTHOOT,   10},
    {15, PINECO,     10},
    {15, PINECO,     10},
    {10, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
    { 5, EXEGGCUTE,  10},
};

static struct TreeMon TreeMonSet_Forest_Common[] = {
// common
    {50, HOOTHOOT,   10},
    {15, PINECO,     10},
    {15, PINECO,     10},
    {10, NOCTOWL,    10},
    { 5, BUTTERFREE, 10},
    { 5, BEEDRILL,   10},
};
static struct TreeMon TreeMonSet_Forest_Rare[] = {
// rare
    {50, HOOTHOOT,   10},
    {15, CATERPIE,   10},
    {15, WEEDLE,     10},
    {10, HOOTHOOT,   10},
    { 5, METAPOD,    10},
    { 5, KAKUNA,     10},
};

static struct TreeMon TreeMonSet_Rock[] = {
    {90, KRABBY,     15},
    {10, SHUCKLE,    15},
};

#define TREEMONSET(_set, _common) [_set] = {.common=_common##_Common, .common_size=lengthof(_common##_Common), .rare=_common##_Rare, .rare_size=lengthof(_common##_Rare)}
#define ROCKMONSET(_set, _common) [_set] = {.common=_common, .common_size=lengthof(_common), .rare=_common, .rare_size=lengthof(_common)}

struct TreeMonSet TreeMons[] = {
// entries correspond to TREEMON_SET_* constants
    TREEMONSET(TREEMON_SET_CITY,   TreeMonSet_City),
    TREEMONSET(TREEMON_SET_CANYON, TreeMonSet_City),
    TREEMONSET(TREEMON_SET_TOWN,   TreeMonSet_Town),
    TREEMONSET(TREEMON_SET_ROUTE,  TreeMonSet_Route),
    TREEMONSET(TREEMON_SET_KANTO,  TreeMonSet_Kanto),
    TREEMONSET(TREEMON_SET_LAKE,   TreeMonSet_Lake),
    TREEMONSET(TREEMON_SET_FOREST, TreeMonSet_Forest),
    ROCKMONSET(TREEMON_SET_ROCK,   TreeMonSet_Rock),
};

