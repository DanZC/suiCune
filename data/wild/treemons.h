#pragma once

struct TreeMon {
    uint8_t chance;
    species_t species;
    uint8_t level;
};
struct TreeMonSet {
    size_t common_size;
    struct TreeMon *common;
    size_t rare_size;
    struct TreeMon *rare;
};
extern struct TreeMonSet TreeMons[];
