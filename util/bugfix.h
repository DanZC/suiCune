#pragma once

// Optional compiler switch for fixing bugs in Pokemon Crystal.
// By default, all logic bugs from the original game have been carried over.
// You can pass -DBUGFIX=1 to add bug fixes to the game.

#if BUGFIX
    // BUG: AI discourages Conversion2 when the opponent has used a move,
    //      instead of when the opponent hasn't used a move (where it would fail).
    #define BUGFIX_CONVERSION2 1

    // BUG: AI has an 80% chance to greatly encourage Mean Look if the opponent is badly poisoned,
    //      but checks its own status instead of the opponent's.
    #define BUGFIX_MEANLOOK 1

    // BUG: Overflow prevention in v_YesNoBox is coded incorrectly.
    #define BUGFIX_YESNO_OVERFLOW 1

    // BUG: BattleAnimCmd_ClearObjs only clears the first 6⅔ objects
    #define BUGFIX_ANIMCMDCLEAROBJ 1

    // BUG: Bellydrum command is buggy because it raises the user's attack
    //      before checking that it has enough HP to use the move.
    #define BUGFIX_BELLYDRUM 1

    // BUG: Beat Up checks the current battle mon index against the high byte of the mon's HP instead of the
    //      current Beat Up user index. This can desynchronize link battles.
    #define BUGFIX_BEATUP_DESYNC 1

    // BUG: Beat Up doesn't set wAttackMissed even when Beat Up fails to hit at least once.
    //      This can allow King's Rock to trigger when it shouldn't.
    #define BUGFIX_BEAT_UP_FAIL_TEXT 1

    // BUG: Sketch is not intended to be used by transformed Pokemon, but the wrong
    //      variable is checked.
    #define BUGFIX_TRANSFORM_SKETCH 1

    // BUG: The DefenseDown effect runs EffectChance twice instead of once.
    #define BUGFIX_DEFENSE_DOWN_DUP_EFFECTCHANCE 1

    // BUG: 1/256 chance for an effect to fail even for a 100% effect chance.
    //      This is due to using the wrong condition (< instead of <=) when
    //      checking if the random number is below the effect chance.
    #define BUGFIX_EFFECTCHANCE 1

    // BUG: CheckHiddenOpponent is completely redundant and introduces a bug, since BattleCommand_CheckHit does these checks properly.
    #define BUGFIX_CHECKHIDDENOPPONENT 1

    // BUG: CheckPlayerHasUsableMoves does not take into account PP-Ups.
    #define BUGFIX_CHECK_PLAYER_USABLE_MOVES 1

    // BUG: Swimming NPCs aren't limited by their movement radius
    #define BUGFIX_NOCLIP_SWIM 1

    // BUG: Subtracting $ff from $ff fails to set c.
    //      This can result in overflow into the next data array.
    //      In the case of getting a grooming from Daisy, we bleed
    //      into CopyPokemonName_Buffer1_Buffer3, which passes
    //      $d0 to ChangeHappiness and returns $73 to the script.
    //      The end result is that there is a 0.4% chance your
    //      Pokemon's happiness will not change at all.
    #define BUGFIX_HAIRCUT_PCT_FAIL 1

    // BUG: Credits do not preserve the value of hram.hInMenu.
    #define BUGFIX_CREDITS_HINMENU_NOT_PRESERVED 1

    // BUG: When checking OT trainer name, it only checks five characters, which is fine for the Japanese version,
    //      but in the English version the player name is 7 characters, so this is wrong.
    #define BUGFIX_OWN_MON_OT_CHECK_NAME_LENGTH 1
    
    // BUG: Displays "HOF Master!" after HOF_MASTER_COUNT + 1 hall of fame wins,
    //      instead of HOF_MASTER_COUNT wins.
    #define BUGFIX_HOFPC_DISPLAY_WIN_COUNT 1

    // BUG: Copies 4-bytes from sTrainerRankingHealings, which is only a 3-byte value.
    //      One extraneous byte is copied from sTrainerRankingMysteryGift.
    #define BUGFIX_HALLOFFAME_RANKING_HEALINGS 1

    // BUG: The status checking in PokeBallEffect is buggy.
    //      It was intended that SLP and FRZ provide a higher
    //      catch rate than BRN/PSN/PAR, which in turn provide a higher catch rate than
    //      no status effect at all. But instead, it makes BRN/PSN/PAR provide no
    //      benefit.
    #define BUGFIX_BRN_PSN_PAR_CATCH_RATE 1

    // BUG: Doesn't use the proper variable when checking the item for
    //      its held item catch chance.
    #define BUGFIX_HELD_ITEM_CATCH_CHANCE 1

    // BUG: Sets wTempEnemyMonSpecies to DITTO when catching a transformed Pokemon.
    //      This results in any transformed Pokemon becoming Ditto when caught.
    #define BUGFIX_CAUGHT_TRANSFORMED_MON_BECOMES_DITTO 1
    
    // BUG: MoonBallMultiplier uses the Moon Stone's constant from Pokémon Red
    //      instead of the updated item constant from this game.
    //      The old constant corresponds to the Burn Heal in this game.
    //      No Pokémon evolve with Burn Heal, so Moon Balls always have a catch rate of 1×.
    #define BUGFIX_MOON_BALL_WRONG_ITEM 1
    
    // BUG: Love Ball multiplies the catch rate when the Pokemon
    //      is the same species and same gender of the player's
    //      Pokemon, instead of same species, opposite gender.
    #define BUGFIX_LOVE_BALL_SAME_GENDER 1

    // BUG: FastBallMultiplier multiplies the catch rate of the enemy mon by 4, but only checks the first
    //      three entries of the FleeMons tables.
    #define BUGFIX_FAST_BALL_INCOMPLETE_CHECK 1

    // BUG: AI_HealStatus does not reset SUBSTATUS_NIGHTMARE and SUBSTATUS_CONFUSED like it should.
    #define BUGFIX_AI_HEAL_STATUS 1

    // BUG: v_AnimateHPBar unintentionally throws away the result of
    //      ComputeHPBarPixels. This causes the HP animation to last
    //      significantly longer than it should for Pokemon with a large
    //      amount of HP.
    #define BUGFIX_HP_BAR_LONG_ANIM 1

    // BUG: Loop in ShortHPBar_CalcPixelFrame runs one extra time than
    //      it should.
    #define BUGFIX_SHORT_CALC_PIXEL_FRAME 1

    // BUG: Roof pals for MapGroup_Dungeon use ugly colors at night. Most noticable
    //      in the Ruins of Alph. This bugfix replaces those colors with the unused 
    //      Cinnabar Island roof palette colors, which look much better.
    #define BUGFIX_BETTER_DUNGEON_ROOF_PALS 1

    // BUG: v_Option does not call ClearJoypad.
    #define BUGFIX_OPTIONS_MENU_JOYPAD 1

    // BUG: SlotsAction_PayoutAnim plays its sound effect on 7 out of every 8 frames,
    //      instead of once every 8 frames.
    #define BUGFIX_SLOT_DELAY_SFX 1

    // BUG: Instead of loading the Trainer Class, this routine
    //      loads the 6th character in the Trainer's name, then
    //      uses it to get the gender of the trainer.
    //      As a consequence, the enemy trainer's dialog will
    //      always be sampled from the female array.
    #define BUGFIX_BATTLE_TOWER_DIALOGUE 1

    // BUG: Clair can give the Dragonbreath TM twice, because her event is never unset properly.
    #define BUGFIX_CLAIR_DUPLICATE_TM_DRAGONBREATH 1
#else
    #define BUGFIX_HP_BAR_LONG_ANIM 1
    #define BUGFIX_SHORT_CALC_PIXEL_FRAME 1
    #define BUGFIX_BETTER_DUNGEON_ROOF_PALS 1
    #define BUGFIX_OPTIONS_MENU_JOYPAD 1
#endif
