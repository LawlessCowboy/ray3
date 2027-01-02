/* Shared 2D menu enums (GAM/GameMenu2D). */
#ifndef R3_MENU2D_H
#define R3_MENU2D_H

/* The value names of the next two enums are from the debug record; their type names are not. */
typedef enum tdeMenu2DPageType_ {
    eSaveFileTypePage = 0,
    eLoadFileTypePage = 1,
    eLevelTypePage = 2,
    eGameTypePage = 3,
    eOptionsTypePage = 4,
    eControlOptionTypePage = 5,
    eAudioOptionTypePage = 6,
    eVideoOptionTypePage = 7,
    eBonusTypePage = 8,
    eArcadeTypePage = 9,
    eCinematicTypePage = 10,
    eXTraTypePage = 11,
    eAlbumTypePage = 12,
    eHallOfFameTypePage = 13,
    eStartMenuTypePage = 14,
    eCenterScreenTypePage = 15,
    ePal60_1_TypePage = 16,
    ePal60_2_TypePage = 17,
    ePal60_3_TypePage = 18,
    eProgressive_1_TypePage = 19,
    eProgressive_2_TypePage = 20,
    eProgressive_3_TypePage = 21,
    eEndOfGamePage = 22,
} tdeMenu2DPageType_;

typedef enum tdeMenu2DAction_ {
    eActionNothing = 0,
    eActionWait = 1,
    eActionEndOfPage = 2,
    eActionBeginOfPage = 3,
    eActionAnimeStamp = 4,
    eActionShakeCamera = 5,
    eActionValidateSelection = 6,
    eActionAreYouSure = 7,
    eActionHelp = 8,
} tdeMenu2DAction_;

/* Values of g_2DMenuID. The debug record has it as a plain int, so these names are not original. */
typedef enum tdeMenu2DID_ {
    eMenuInGame = 0,
    eMenuStart = 1,
    eMenuPhoto = 2,
    eMenuBonus = 3,
    eMenuRecap = 4,
} tdeMenu2DID_;

#endif
