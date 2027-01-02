/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MC_Messages.cpp */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/PS2MC.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/MC.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct aggregate aggregate;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct C_PS2MC_Message C_PS2MC_Message;
typedef struct PS2MC_stMessage_ PS2MC_stMessage_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum DNM_tdeMechanicsID {
    _eMIC_Error = 1296975103,
    _eCamera = 1296974848,
    _eBase = 1296974849,
} DNM_tdeMechanicsID;

struct stMACDPID {
    float m_xData0; /* +0x0 */
    MTH3D_tdstVector_ m_stData1; /* +0x4 */
    MTH3D_tdstVector_ m_stData2; /* +0x10 */
    MTH3D_tdstVector_ m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    /* aggregate */ int m_stData6; /* +0x34 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x38..0x43 */
    /* aggregate */ int m_stData7; /* +0x44 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x48..0x53 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    MTH3D_tdstVector_ m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    MTH3D_tdstVector_ m_stData12; /* +0x68 */
    float m_xData13; /* +0x74 */
    unsigned char m_bData14; /* +0x78 */
};

struct DNM_stDynamicsComplexBlock {
    float m_xTiltIntensity; /* +0x0 */
    float m_xTiltInertia; /* +0x4 */
    float m_xTiltOrigin; /* +0x8 */
    float m_xTiltAngle; /* +0xc */
    float m_xHangingLimit; /* +0x10 */
    MTH3D_tdstVector_ m_stContact; /* +0x14 */
    MTH3D_tdstVector_ m_stFallTranslation; /* +0x20 */
    stMACDPID m_stExternalDatas; /* +0x2c */
    HIE_tdstSuperObject_* m_hPlatform; /* +0xa8 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0xac..0xaf */
    MAT_tdstTransformation_ m_stAbsolutePreviousMatrix; /* +0xb0 */
    MAT_tdstTransformation_ m_stPrevPreviousMatrix; /* +0x110 */
};

struct C_PS2MC_Message {
    PS2MC_stMessage_* m_pCurrentMessage; /* +0x0 */
    int m_iCurrentChoice; /* +0x4 */
    float m_a2fAnalogStickValues[2]; /* +0x8 */
    float m_a2fPreviousAnalogStickValues[2]; /* +0x10 */
    float m_a3fMessagePosition[3]; /* +0x18 */
    int m_iCurrentMessage; /* +0x24 */
    unsigned int m_uiSaveGameRequiredSize; /* +0x28 */
    C_PS2MC_Message(void)
    {
        m_pCurrentMessage = 0;
        m_iCurrentChoice = 0;
        m_iCurrentMessage = -1;
        m_a2fAnalogStickValues[0] = m_a2fAnalogStickValues[1] = m_a2fPreviousAnalogStickValues[0] = m_a2fPreviousAnalogStickValues[1] = 0.0f;
    }
    ~C_PS2MC_Message(void) {}
    void CalculateMessagePosition(void);
    unsigned int GetAnswer(void);
    void Display(void);
};

struct PS2MC_stMessage_ {
    char* aMessage; /* +0x0 */
    int iNbChoice; /* +0x4 */
    int iDefaultChoice; /* +0x8 */
    char cChoice1; /* +0xc */
    char cChoice2; /* +0xd */
    char cChoice3; /* +0xe */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    DNM_tdeMechanicsID eUsedMechanics; /* +0x8 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

int g_CurrentLanguage;
char* PS2MC_g_Buttons[5][7] =
{
    { "", "OK", "OUI", "NON", "Essayer encore", "Continuer sans sauvegarder", "Retourner \340 la s\351lection du nom" }, /* French */
    { "", "OK", "YES", "NO", "Retry", "Continue without saving", "Go back to name selection" }, /* English */
    { "", "Aceptar", "S\315", "NO", "Volver a intentarlo", "Continuar sin guardar", "Volver a la selecci\363n de nombre" }, /* Spanish */
    { "", "OK", "SI", "NO", "Riprova", "Continua senza salvare", "Torna alla scelta del nome" }, /* Italian */
    { "", "OK", "JA", "NEIN", "Erneut versuchen", "Weiter ohne zu speichern", "Zur\374ck zur Namensauswahl" } /* German */
};

PS2MC_stMessage_ PS2MC_g_MessageTable[5][46] =
{
    /* French */
    {
        { /* MC_eFullMCForSavedGame */
            "\\jcEspace insuffisant sur la\\l"
            "memory card (8MB) (pour PlayStation\2562) ins\351r\351e\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une partie de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace ou\\l"
            "lib\351rez des fichiers \340 l'aide du gestionnaire interne de\\l"
            "la console, sinon, vous ne pourrez\\l"
            "pas sauvegarder votre partie.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotos */
            "\\jcEspace insuffisant sur la\\l"
            "memory card (8MB) (pour PlayStation\2562) ins\351r\351e\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une photo de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace ou\\l"
            "lib\351rez des fichiers \340 l'aide du gestionnaire interne de\\l"
            "la console, sinon, vous ne pourrez pas\\l"
            "sauvegarder de photo\\l"
            "\\l"
            "continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCCancelSave */
            "\\jcEspace insuffisant sur la\\l"
            "memory card (8MB) (pour PlayStation\2562) ins\351r\351e\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une partie de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB)\\l"
            "(pour PlayStation\2562) contenant suffisamment d'espace ou\\l"
            "s\351lectionnez OK pour continuer sans sauvegarder.\\l"
            "\\l"
            "Annuler la sauvegarde et continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCWithSG */
            "\\jcEspace insuffisant sur la\\l"
            "memory card (8MB) (pour PlayStation\2562) ins\351r\351e\\l"
            "dans la fente pour MEMORY CARD N\2601 pour cr\351er\\l"
            "une nouvelle partie.\\l"
            "\\l"
            "Une partie de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Si vous d\351sirez cr\351er une nouvelle partie, ins\351rez une\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace libre ou lib\351rez des\\l"
            "fichiers \340 l'aide du gestionnaire interne de la console\\l"
            "ou s\351lectionnez OK pour continuer une partie existante.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosWithPhotos */
            "\\jcEspace insuffisant sur la\\l"
            "memory card (8MB) (pour PlayStation\2562) ins\351r\351e\\l"
            "dans la fente pour MEMORY CARD N\2601 pour cr\351er\\l"
            "une nouvelle photo.\\l"
            "\\l"
            "Une photo de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Si vous d\351sirez sauvegarder une nouvelle photo,\\l"
            "ins\351rez une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace\\l"
            "libre ou lib\351rez des fichiers \340 l'aide du \\l"
            "gestionnaire interne de la console ou s\351lectionnez OK\\l"
            "pour continuer sans prendre de nouvelle photo.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosCancelSave */
            "\\jcEspace insuffisant sur la\\l"
            "memory card (8MB) (pour PlayStation\2562) ins\351r\351e\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une photo de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB)\\l"
            "(pour PlayStation\2562) contenant suffisamment d'espace ou\\l"
            "s\351lectionnez OK pour annuler la sauvegarde.\\l"
            "\\l"
            "Annuler la sauvegarde ?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMC */
            "\\jcIl n'y a pas de memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une partie de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace ou\\l"
            "vous ne pourrez pas sauvegarder votre partie.\\l"
            "\\l"
            "Continuer sans sauvegarder ?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoGameInMC */
            "\\jcVeuillez ins\351rer une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant une partie de Rayman 3\\l"
            "\\l"
            "Retour ?",
            1, 1, 1, 0, 0 },
        { /* MC_eUnformatted */
            "\\jcLa memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601 n'est\\l"
            "pas format\351e.\\l"
            "\\l"
            "Formater ?",
            2, 2, 2, 3, 0 },
        { /* MC_eFormatting */
            "\\jcFormatage en cours...\\l"
            "\\l"
            "\\l"
            "Veuillez ne pas retirer la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "de la fente pour MEMORY CARD N\2601,\\l"
            "ne pas appuyer sur le bouton \376/RESET,\\l"
            "ni \351teindre la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileFormatting */
            "\\jcErreur pendant le formatage...\\l"
            "\\l"
            "Veuillez v\351rifier la memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eSavingGame */
            "\\jcSauvegarde en cours...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Veuillez ne pas retirer la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "de la fente pour MEMORY CARD N\2601,\\l"
            "ne pas appuyer sur le bouton \376/RESET,\\l"
            "ni \351teindre la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eAutoSaveFailed */
            "\\jc\311chec de la sauvegarde automatique !\\l"
            "\\l"
            "La memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601\\l"
            "a \351t\351 retir\351e.\\l"
            "\\l"
            "La sauvegarde automatique a \351t\351 d\351sactiv\351e.\\l"
            "\\l"
            "Utilisez l'option de sauvegarde dans le menu pour\\l"
            "r\351-activer la sauvegarde automatique.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaving */
            "\\jcSauvegarde automatique en cours...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Veuillez ne pas retirer la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "de la fente pour MEMORY CARD N\2601,\\l"
            "ne pas appuyer sur le bouton \376/RESET,\\l"
            "ni \351teindre la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eNoMCAtBoot */
            "\\jcIl n'y a pas de memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une partie de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace ou\\l"
            "choisissez OK pour continuer sans sauvegarder.\\l"
            "\\l"
            "Continuer sans sauvegarder ?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCAtBootScreenShots */
            "\\jcIl n'y a pas de memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une photo de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Veuillez ins\351rer une memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace ou\\l"
            "choisissez OK pour continuer.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForSave */
            "\\jcIl n'y a pas de memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une partie de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Si vous d\351sirez sauvegarder, veuillez ins\351rer une\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace libre ou\\l"
            "choisissez OK pour annuler la sauvegarde.\\l"
            "\\l"
            "Annuler la sauvegarde ?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForPhotos */
            "\\jcIl n'y a pas de memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Une photo de Rayman 3 n\351cessite \\l"
            "%dKB d'espace libre.\\l"
            "\\l"
            "Si vous d\351sirez sauvegarder, veuillez ins\351rer une\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "contenant suffisamment d'espace libre ou\\l"
            "choisissez OK pour annuler la sauvegarde.\\l"
            "\\l"
            "Annuler la sauvegarde ?",
            1, 1, 1, 0, 0 },
        { /* MC_eCancelSave */
            "\\jcAnnulation de la sauvegarde...\\l\\l\\l",
            3, 2, 6, 4, 5 },
        { /* MC_eCancelSaveYesNo */
            "\\jcAnnulation de la sauvegarde...\\l\\l\\lEtes-vous s\373r ?",
            2, 2, 2, 3, 0 },
        { /* MC_eErrorWhileSaving */
            "\\jc\311chec de la sauvegarde !\\l"
            "\\l"
            "Veuillez v\351rifier la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileSavingMCRemoved */
            "\\jc\311chec de la sauvegarde !\\l"
            "\\l"
            "La memory card (8MB) (pour PlayStation\2562)\\l"
            "a \351t\351 retir\351e de la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Retour ?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaveExplanation */
            "\\jcLorsque cette icone apparait, votre partie\\l"
            "est sauvegard\351e :\\l"
            "\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "\\l"
            "Lorsque vous voyez cette icone,\\l"
            "veuillez ne pas retirer la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "de la fente pour MEMORY CARD N\2601,\\l"
            "ne pas appuyer sur le bouton \376/RESET,\\l"
            "ni \351teindre la console.Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eRemovedMC_AutoSaveDisabled */
            "\\jcLa memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601\\l"
            "a \351t\351 retir\351e.\\l"
            "\\l"
            "La sauvegarde automatique a \351t\351 d\351sactiv\351e.\\l"
            "\\l"
            "Utilisez l'option de sauvegarde dans le menu pour\\l"
            "r\351-activer la sauvegarde automatique.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eChangedMC_AutoSaveDisabled */
            "\\jcLa memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601\\l"
            "a \351t\351 chang\351e.\\l"
            "\\l"
            "La sauvegarde automatique a \351t\351 d\351sactiv\351e.\\l"
            "\\l"
            "Utilisez l'option de sauvegarde dans le menu pour\\l"
            "r\351-activer la sauvegarde automatique.\\l"
            "\\l"
            "Continuer ?",
            1, 1, 1, 0, 0 },
        { /* MC_eOverwriteWarning */
            "\\jcCette partie de Rayman 3 existe d\351j\340\\l"
            "sur la memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Voulez vous \351craser cette partie ?",
            2, 2, 2, 3, 0 },
        { /* MC_eOverwriteWarningPhotos */
            "\\jcCette photo de Rayman 3 existe d\351j\340\\l"
            "sur la memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Voulez vous \351craser cette photo ?",
            2, 2, 2, 3, 0 },
        { /* MC_eCorruptedFile */
            "\\jcErreur de memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD 1 !\\l"
            "\\l"
            "Les donn\351es sont peut-\352tre corrompues.\\l"
            "\\l"
            "Retour ?",
            1, 1, 1, 0, 0 },
        { /* MC_eLoadingData */
            "\\jcChargement en cours...\\l"
            "\\l"
            "\\l"
            "Veuillez ne pas retirer la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "de la fente pour MEMORY CARD N\2601,\\l"
            "ne pas appuyer sur le bouton \376/RESET,\\l"
            "ni \351teindre la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileLoading */
            "\\jc\311chec du chargement...\\l"
            "\\l"
            "Veuillez v\351rifier la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "ins\351r\351e dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Retour ?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemoved */
            "\\jc\311chec du chargement...\\l"
            "\\l"
            "La memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601 a \351t\351 retir\351e.\\l"
            "\\l"
            "Si vous d\351sirez charger une partie, ins\351rez\\l"
            "une memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Retour ?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemovedForPhotos */
            "\\jc\311chec du chargement...\\l"
            "\\l"
            "La memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601 a \351t\351 retir\351e.\\l"
            "\\l"
            "Si vous d\351sirez charger une photo, ins\351rez\\l"
            "une memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601.\\l"
            "\\l"
            "Retour ?",
            1, 1, 1, 0, 0 },
        {
            "\\jcEtes-vous s\373r de vouloir charger cette partie ?\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\\b\274\\c255:255:255:\\l",
            0, 0, 0, 0, 0 },
        {
            "\\jcAcc\350s \340 la memory card (8MB) (pour PlayStation\2562)\\l"
            "en cours...\\l"
            "\\l"
            "\\l"
            "Veuillez ne pas retirer la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "de la fente pour MEMORY CARD N\2601,\\l"
            "ne pas appuyer sur le bouton \376/RESET,\\l"
            "ni \351teindre la console.",
            0, 0, 0, 0, 0 },
        {
            "\\jcEtes-vous s\373r de vouloir formater la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601 ?\\l"
            "\\l"
            "\\bTOUTES LES DONNEES SERONT PERDUES !\\c255:255:255:\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcEtes-vous s\373r de vouloir sauvegarder sur la\\l"
            "memory card (8MB) (pour PlayStation\2562)\\l"
            "dans la fente pour MEMORY CARD N\2601 ?\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcAnnuler la sauvegarde ?\\l",
            2, 2, 5, 6, 0 },
        {
            "\\jcSauvegarde r\351ussie.\\l",
            1, 1, 1, 0, 0 },
        {
            "\\jcChargement r\351ussi.\\l",
            1, 1, 1, 0, 0 },
        {
            "OK",
            0, 0, 0, 0, 0 },
        {
            "OUI",
            0, 0, 0, 0, 0 },
        {
            "NON",
            0, 0, 0, 0, 0 },
        {
            "Retry",
            0, 0, 0, 0, 0 },
        {
            "Continue without saving",
            0, 0, 0, 0, 0 },
        {
            "Go back to name selection",
            0, 0, 0, 0, 0 }
    },
    /* English */
    {
        { /* MC_eFullMCForSavedGame */
            "\\jcInsufficient space on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 saved game requires\\l"
            "%dKB of free space.\\l"
            "\\l"
            "Please insert a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or create some space\\l"
            "using the console's internal browser or you will\\l"
            "not be able to save game data.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotos */
            "\\jcInsufficient space on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 screenshot requires\\l"
            "%dKB of free space.\\l"
            "\\l"
            "Please insert a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or create some space\\l"
            "using the console's internal browser or you will\\l"
            "not be able to save any screenshot.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCCancelSave */
            "\\jcInsufficient space on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 saved game requires\\l"
            "%dKB of free space.\\l"
            "\\l"
            "Please insert a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or select OK\\l"
            "to continue without saving.\\l"
            "\\l"
            "Cancel save and continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCWithSG */
            "\\jcThere is insufficient space on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1 to create a new game.\\l"
            "\\l"
            "A Rayman 3 saved game requires\\l"
            "%dKB of free space.\\l"
            "\\l"
            "If you wish to create a new game, please insert a\\l"
            "memory card (8MB) (for PlayStation\2562) containing\\l"
            "sufficient space, create some space using the console's\\l"
            "internal browser or select OK to continue using \\l"
            "an existing saved game.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosWithPhotos */
            "\\jcThere is insufficient space on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1 to save a new screenshot.\\l"
            "\\l"
            "A Rayman 3 screenshot requires\\l"
            "%dKB of free space.\\l"
            "\\l"
            "If you wish to save a new screenshot, please insert a\\l"
            "memory card (8MB) (for PlayStation\2562) containing\\l"
            "sufficient space or select OK to continue (you will not\\l"
            " be able to save any new screenshot).\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosCancelSave */
            "\\jcInsufficient space on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 screenshot requires\\l"
            "%dKB of free space.\\l"
            "\\l"
            "Please insert a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or select OK\\l"
            "to continue without saving.\\l"
            "\\l"
            "Cancel save?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMC */
            "\\jcNo memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "Rayman 3 requires %dKB of free space.\\l"
            "\\l"
            "Please insert a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or you will not\\l"
            "be able to save game data.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoGameInMC */
            "\\jcPlease insert a memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 that contains Rayman 3 game data.\\l"
            "\\l"
            "Go back?",
            1, 1, 1, 0, 0 },
        { /* MC_eUnformatted */
            "\\jcThe memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 is unformatted.\\l"
            "\\l"
            "Format?",
            2, 2, 2, 3, 0 },
        { /* MC_eFormatting */
            "\\jcFormatting...\\l"
            "\\l"
            "\\l"
            "Please do not remove the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "from MEMORY CARD slot 1, reset or\\l"
            "turn OFF the console.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileFormatting */
            "\\jcError while formatting...\\l"
            "\\l"
            "Please check the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 and try again.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eSavingGame */
            "\\jcSaving data...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Please do not remove the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "from MEMORY CARD slot 1, reset or\\l"
            "turn OFF the console.",
            0, 0, 0, 0, 0 },
        { /* MC_eAutoSaveFailed */
            "\\jcAuto-Save failed !\\l"
            "\\l"
            "The memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 was removed.\\l"
            "\\l"
            "Auto-Save has been disabled.\\l"
            "\\l"
            "Use the SAVE GAME option to manually\\l"
            "save your game and re-enable Auto-Save.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaving */
            "\\jcAuto-Saving data...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Please do not remove the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "from MEMORY CARD slot 1, reset or\\l"
            "turn OFF the console.",
            0, 0, 0, 0, 0 },
        { /* MC_eNoMCAtBoot */
            "\\jcNo memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 saved game requires %dKB\\l"
            "of free space.\\l"
            "\\l"
            "If you wish to save, please insert\\l"
            "a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or\\l"
            "select OK to continue without saving.\\l"
            "\\l"
            "Continue without saving?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCAtBootScreenShots */
            "\\jcNo memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 screenshot requires %dKB\\l"
            "of free space.\\l"
            "\\l"
            "If you wish to save a screenshot, please insert\\l"
            "a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or\\l"
            "select OK to continue.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForSave */
            "\\jcNo memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 saved game requires %dKB\\l"
            "of free space.\\l"
            "\\l"
            "If you wish to save, please insert\\l"
            "a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or\\l"
            "select OK to cancel saving.\\l"
            "\\l"
            "Cancel saving and continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForPhotos */
            "\\jcNo memory card (8MB) (for PlayStation\2562)\\l"
            "inserted in MEMORY CARD slot 1.\\l"
            "\\l"
            "A Rayman 3 screenshot requires %dKB\\l"
            "of free space.\\l"
            "\\l"
            "If you wish to save your screenshot, please\\l"
            "insert a memory card (8MB) (for PlayStation\2562)\\l"
            "containing sufficient space or\\l"
            "select OK to cancel saving.\\l"
            "\\l"
            "Cancel saving?",
            1, 1, 1, 0, 0 },
        { /* MC_eCancelSave */
            "\\jcCancel save...\\l\\l\\l",
            3, 2, 6, 4, 5 },
        { /* MC_eCancelSaveYesNo */
            "\\jcCancel save...\\l\\l\\lAre you sure ?",
            2, 2, 2, 3, 0 },
        { /* MC_eErrorWhileSaving */
            "\\jcSave failed !\\l"
            "\\l"
            "Please check the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 and try again.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileSavingMCRemoved */
            "\\jcSave failed !\\l"
            "\\l"
            "Memory card (8MB) (for PlayStation\2562)\\l"
            "was removed from MEMORY CARD slot 1.\\l"
            "\\l"
            "Go back?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaveExplanation */
            "\\jcWhen the following icon appears\\l"
            "your progress is being saved :\\l"
            "\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "\\l"
            "While this icon is on-screen, do not remove\\l"
            "the memory card (8MB) (for PlayStation\2562)\\l"
            "from MEMORY CARD slot 1, reset or\\l"
            "turn OFF the console.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eRemovedMC_AutoSaveDisabled */
            "\\jcThe memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 was removed.\\l"
            "\\l"
            "Auto-Save has been disabled.\\l"
            "\\l"
            "Use the SAVE GAME option to manually\\l"
            "save your game and re-enable Auto-Save.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eChangedMC_AutoSaveDisabled */
            "\\jcThe memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 was changed.\\l"
            "\\l"
            "Auto-Save has been disabled.\\l"
            "\\l"
            "Use the SAVE GAME option to manually\\l"
            "save your game and re-enable Auto-Save.\\l"
            "\\l"
            "Continue?",
            1, 1, 1, 0, 0 },
        { /* MC_eOverwriteWarning */
            "\\jcThis Rayman 3 saved game already exists\\l"
            "in the memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1.\\l"
            "\\l"
            "Do you wish to overwrite it?",
            2, 2, 2, 3, 0 },
        { /* MC_eOverwriteWarningPhotos */
            "\\jcThis Rayman 3 screenshot already exists\\l"
            "in the memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1.\\l"
            "\\l"
            "Do you wish to overwrite it?",
            2, 2, 2, 3, 0 },
        { /* MC_eCorruptedFile */
            "\\jcMemory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 error!\\l"
            "\\l"
            "Data may be corrupt.\\l"
            "\\l"
            "Go back?",
            1, 1, 1, 0, 0 },
        { /* MC_eLoadingData */
            "\\jcLoading data...\\l"
            "\\l"
            "\\l"
            "Please do not remove the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "from MEMORY CARD slot 1, reset or\\l"
            "turn OFF the console.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileLoading */
            "\\jcError while loading...\\l"
            "\\l"
            "Please check the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 and try again.\\l"
            "\\l"
            "Go back?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemoved */
            "\\jcError while loading...\\l"
            "\\l"
            "The memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 was removed.\\l"
            "\\l"
            "If you wish to load a saved game, please\\l"
            "insert a memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 and try again.\\l"
            "\\l"
            "Go back?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemovedForPhotos */
            "\\jcError while loading...\\l"
            "\\l"
            "The memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 was removed.\\l"
            "\\l"
            "If you wish to load a screenshot, please\\l"
            "insert a memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1 and try again.\\l"
            "\\l"
            "Go back?",
            1, 1, 1, 0, 0 },
        {
            "\\jcAre you sure you want to load that game ?\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\\b\274\\c255:255:255:\\l",
            0, 0, 0, 0, 0 },
        {
            "\\jcAccessing memory card (8MB) (for PlayStation\2562)\\l"
            "\\l"
            "\\l"
            "Please do not remove the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "from MEMORY CARD slot 1, reset or\\l"
            "turn OFF the console.",
            0, 0, 0, 0, 0 },
        {
            "\\jcAre you sure you want to format the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1?\\l"
            "\\l"
            "\\bALL DATA WILL BE LOST!\\c255:255:255:\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcAre you sure you want to save on the\\l"
            "memory card (8MB) (for PlayStation\2562)\\l"
            "in MEMORY CARD slot 1?\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcCancel save ?\\l",
            2, 2, 5, 6, 0 },
        {
            "\\jcSave successful.\\l",
            1, 1, 1, 0, 0 },
        {
            "\\jcLoad successful.\\l",
            1, 1, 1, 0, 0 },
        {
            "OK",
            0, 0, 0, 0, 0 },
        {
            "YES",
            0, 0, 0, 0, 0 },
        {
            "NO",
            0, 0, 0, 0, 0 },
        {
            "Retry",
            0, 0, 0, 0, 0 },
        {
            "Continue without saving",
            0, 0, 0, 0, 0 },
        {
            "Go back to name selection",
            0, 0, 0, 0, 0 }
    },
    /* Spanish */
    {
        { /* MC_eFullMCForSavedGame */
            "\\jcNo hay espacio suficiente en la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una partida guardada de Rayman3 \\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Inserta una memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio libre suficiente o crea espacio libre\\l"
            "con el directorio interno de la consola,\\l"
            "para poder guardar datos.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotos */
            "\\jcNo hay espacio suficiente en la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una imagen de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Inserta una memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o crea espacio libre con el\\l"
            "directorio interno de la consola, para poder\\l"
            "guardar im\341genes.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCCancelSave */
            "\\jcNo hay espacio suficiente en la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una partida guardada de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Inserta una memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o selecciona Aceptar para\\l"
            "continuar sin guardar.\\l"
            "\\l"
            "\277Quieres cancelar y continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCWithSG */
            "\\jcNo hay espacio suficiente en la\\l"
            "memory card (8MB) (para PlayStation\2562) de la ranura\\l"
            "para MEMORY CARD 1 para guardar una partida nueva\\l"
            "\\l"
            "Una partida nueva de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Si quieres guardar una partida nueva, inserta\\l"
            "una memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente, crea espacio libre con el\\l"
            "directorio interno de la consola o selecciona Aceptar\\l"
            "para continuar usando una partida guardada.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosWithPhotos */
            "\\jcNo hay espacio suficiente en la\\l"
            "memory card (8MB) (para PlayStation\2562) de la ranura\\l"
            "para MEMORY CARD 1 para guardar una nueva imagen.\\l"
            "\\l"
            "Una imagen de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Si quieres guardar una imagen, inserta una\\l"
            "memory card (8MB) (para PlayStation\2562) con espacio\\l"
            "suficiente o selecciona Aceptar para continuar\\l"
            "sin guardar una imagen nueva.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosCancelSave */
            "\\jcNo hay espacio suficiente en la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una imagen de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Inserta una memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o selecciona Aceptar\\l"
            "para continuar sin guardar.\\l"
            "\\l"
            "\277Quieres cancelar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMC */
            "\\jcNo hay memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Rayman 3 necesita %dKB de espacio libre.\\l"
            "\\l"
            "Inserta una memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente para poder\\l"
            "guardar los datos del juego.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eNoGameInMC */
            "\\jcInserta una memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1 que contenga\\l"
            "datos guardados de Rayman 3.\\l"
            "\\l"
            "\277Quieres volver atr\341s?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eUnformatted */
            "\\jcLa memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1 no tiene formato.\\l"
            "\\l"
            "\277Quieres formatearla?\\l",
            2, 2, 2, 3, 0 },
        { /* MC_eFormatting */
            "\\jcFormateando...\\l"
            "\\l"
            "\\l"
            "No extraigas la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1, ni reinicies o\\l"
            "apagues la consola.\\l",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileFormatting */
            "\\jcError al formatear...\\l"
            "\\l"
            "Comprueba la\\l"
            "memory card (8MB) (para PlayStation\2562) de la\\l"
            "ranura para MEMORY CARD 1 e int\351ntalo de nuevo.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eSavingGame */
            "\\jcGuardando datos...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "No extraigas la\\l"
            "memory card (8MB) (para PlayStation\2562) de la\\l"
            "ranura para MEMORY CARD 1, ni reinicies o\\l"
            "apagues la consola.\\l",
            0, 0, 0, 0, 0 },
        { /* MC_eAutoSaveFailed */
            "\\jc\241Error al guardar!\\l"
            "\\l"
            "Se ha extra\355do la memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Se ha desactivado la funci\363n de autoguardado.\\l"
            "\\l"
            "Utiliza la opci\363n GUARDAR PARTIDA para guardar tus\\l"
            "progresos y activa de nuevo la funci\363n de autoguardado.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaving */
            "\\jcAutoguardando datos...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "No extraigas la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1, ni reinicies o\\l"
            "apagues la consola.\\l",
            0, 0, 0, 0, 0 },
        { /* MC_eNoMCAtBoot */
            "\\jcNo hay memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una partida guardada de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Si quieres guardar datos, inserta una\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o selecciona\\l"
            "Aceptar parar continuar sin guardar.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCAtBootScreenShots */
            "\\jcNo hay memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una imagen de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Si quieres guardar una imagen, inserta una\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o selecciona\\l"
            "Aceptar parar continuar.\\l"
            "\\l"
            "\277Quieres continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForSave */
            "\\jcNo hay memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una partida guardada de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Si quieres guardar datos, inserta una\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o selecciona\\l"
            "Aceptar parar cancelar.\\l"
            "\\l"
            "\277Quieres cancelar y continuar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForPhotos */
            "\\jcNo hay memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Una imagen de Rayman 3\\l"
            "necesita %dKB de espacio libre.\\l"
            "\\l"
            "Si quieres guardar la imagen, inserta una\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "con espacio suficiente o selecciona\\l"
            "Aceptar parar cancelar.\\l"
            "\\l"
            "\277Quieres cancelar?\\l",
            1, 1, 1, 0, 0 },
        { /* MC_eCancelSave */
            "\\jcCancelar guardado...\\l\\l\\l",
            3, 2, 6, 4, 5 },
        { /* MC_eCancelSaveYesNo */
            "\\jcCancelar guardado...\\l\\l\\l\277Est\341s seguro?",
            2, 2, 2, 3, 0 },
        { /* MC_eErrorWhileSaving */
            "\\jc\241Error al guardar!\\l"
            "\\l"
            "Comprueba la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1 e int\351ntalo de nuevo.\\l"
            "\277Quieres continuar?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileSavingMCRemoved */
            "\\jc\241Error al guardar!\\l"
            "\\l"
            "Se ha extra\355do la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "\277Quieres volver atr\341s?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaveExplanation */
            "\\jcCuando aparezca el siguiente icono,\\l"
            "se estar\341n guardando tus progresos:\\l"
            "\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "\\l"
            "Mientras el icono aparezca en pantalla, no extraigas\\l"
            "la memory card (8MB) (para PlayStation\2562) de la\\l"
            "ranura para MEMORY CARD 1 ni reinicies o\\l"
            "apagues la consola.\\l"
            "\\l"
            "\277Quieres continuar?",
            1, 1, 1, 0, 0 },
        { /* MC_eRemovedMC_AutoSaveDisabled */
            "\\jcSe ha extra\355do la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Se ha desactivado la funci\363n de autoguardado.\\l"
            "\\l"
            "Usa la opci\363n GUARDAR PARTIDA para guardar\\l"
            "tus progresos manualmente y activa de\\l"
            "nuevo la funci\363n de autoguardado.\\l"
            "\\l"
            "\277Quieres continuar?",
            1, 1, 1, 0, 0 },
        { /* MC_eChangedMC_AutoSaveDisabled */
            "\\jcSe ha extra\355do la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Se ha desactivado la funci\363n de autoguardado.\\l"
            "\\l"
            "Utiliza la opci\363n GUARDAR PARTIDA para guardar\\l"
            "tus progresos manualmente y activa de\\l"
            "nuevo la funci\363n de autoguardado.\\l"
            "\277Quieres continuar?",
            1, 1, 1, 0, 0 },
        { /* MC_eOverwriteWarning */
            "\\jcEsta partida de Rayman 3 ya existe\\l"
            "en la memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "\277Quieres sobrescribirla?",
            2, 2, 2, 3, 0 },
        { /* MC_eOverwriteWarningPhotos */
            "\\jcEsta imagen de Rayman 3 ya existe\\l"
            "en la memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "\277Quieres sobrescribirla?",
            2, 2, 2, 3, 0 },
        { /* MC_eCorruptedFile */
            "\\jc\241Error en la memory card (8MB) (para PlayStation.2)\\l"
            "de la ranura de MEMORY CARD 1!\\l"
            "\\l"
            "Los datos pueden estar da\361ados.\\l"
            "\\l"
            "\277Quieres volver atr\341s?",
            1, 1, 1, 0, 0 },
        { /* MC_eLoadingData */
            "\\jcCargando...\\l"
            "\\l"
            "\\l"
            "No extraigas la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1, ni reinicies o\\l"
            "apagues la consola.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileLoading */
            "\\jcError al cargar...\\l"
            "\\l"
            "Comprueba la\\l"
            "memory card (8MB) (para PlayStation\2562) de la ranura\\l"
            "para MEMORY CARD 1 e int\351ntalo de nuevo.\\l"
            "\\l"
            "\277Quieres volver atr\341s?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemoved */
            "\\jcError al cargar...\\l"
            "\\l"
            "Se ha extra\355do la \\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Si quieres cargar una partida guardada, inserta\\l"
            "una memory card (8MB) (para PlayStation\2562)\\l"
            "en la ranura para MEMORY CARD 1 e.\\l"
            "int\351ntalo de nuevo.\\l"
            "\277Quieres volver atr\341s?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemovedForPhotos */
            "\\jcError al cargar...\\l"
            "\\l"
            "Se ha extra\355do la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1.\\l"
            "\\l"
            "Si quieres cargar una imagen, inserta una\\l"
            "memory card (8MB) (para PlayStation\2562) en la\\l"
            "ranura para MEMORY CARD 1 e int\351ntalo de nuevo.\\l"
            "\\l"
            "\277Quieres volver atr\341s?",
            1, 1, 1, 0, 0 },
        {
            "\\jc\277Seguro que quieres cargar la partida?\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\\b\274\\c255:255:255:\\l",
            0, 0, 0, 0, 0 },
        {
            "\\jcComprobando la\\l"
            "memory card (8MB) (para PlayStation\2562).\\l"
            "\\l"
            "No extraigas la\\l"
            "memory card (8MB) (para PlayStation\2562)\\l"
            "de la ranura para MEMORY CARD 1, ni reinicies o\\l"
            "apagues la consola.",
            0, 0, 0, 0, 0 },
        {
            "\\jc\277Seguro que quieres formatear la\\l"
            "memory card (8MB) (para PlayStation\2562) de la\\l"
            "ranura para MEMORY CARD 1?\\l"
            "\\l"
            "\\b\241PERDER\301S TODOS LOS DATOS!\\c255:255:255:\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\277Seguro que quieres guardar en la\\l"
            "memory card (8MB) (para PlayStation\2562) de la\\l"
            "ranura para MEMORY CARD 1?\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\277Quieres cancelar?",
            2, 2, 5, 6, 0 },
        {
            "\\jc\241Guardado con \351xito!\\l",
            1, 1, 1, 0, 0 },
        {
            "\\jc\241Cargado con \351xito!\\l",
            1, 1, 1, 0, 0 },
        {
            "ACEPTAR",
            0, 0, 0, 0, 0 },
        {
            "S\315",
            0, 0, 0, 0, 0 },
        {
            "NO",
            0, 0, 0, 0, 0 },
        {
            "Volver a intentarlo",
            0, 0, 0, 0, 0 },
        {
            "Continuar sin guardar",
            0, 0, 0, 0, 0 },
        {
            "Volver a la selecci\363n de nombre",
            0, 0, 0, 0, 0 }
    },
    /* Italian */
    {
        { /* MC_eFullMCForSavedGame */
            "\\jcSpazio insufficiente sulla\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Un salvataggio di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente, o libera spazio\\l"
            "usando la gestione della memoria interna della\\l"
            "console, o non potrai salvare i dati di gioco.\\l"
            "\\l"
            "Annullo il salvataggio e continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotos */
            "\\jcSpazio insufficiente sulla\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Uno screenshot di Rayman3\\l"
            "%dKB di spazio libero.\\l"
            "\\l"
            "Inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente, o libera spazio\\l"
            "usando la gestione della memoria interna della\\l"
            "console, o non potrai salvare nessuno screenshot.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCCancelSave */
            "\\jcSpazio insufficiente sulla\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Un salvataggio di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente, o scegli OK\\l"
            "per continuare senza salvare.\\l"
            "\\l"
            "Annullo il salvataggio e continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCWithSG */
            "\\jcSpazio insufficiente sulla\\l"
            "memory card (8MB) (per PlayStation\2562) nell'ingresso\\l"
            "MEMORY CARD 1 per creare una nuova partita.\\l"
            "\\l"
            "Un salvataggio di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Se desideri creare una nuova partita, inserisci una\\l"
            "memory card (8MB) (per PlayStation\2562) con spazio\\l"
            "disponibile sufficiente, libera spazio usando\\l"
            "la gestione della memoria interna della console,\\l"
            "o seleziona OK per continuare usando\\l"
            "un salvataggio esistente.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosWithPhotos */
            "\\jcSpazio insufficiente sulla\\l"
            "memory card (8MB) (per PlayStation\2562) nell'ingresso\\l"
            "MEMORY CARD 1 per salvare un nuovo screenshot.\\l"
            "\\l"
            "Uno screenshot di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Se desideri creare uno screenshot, inserisci una\\l"
            "memory card (8MB) (per PlayStation\2562) con spazio\\l"
            "disponibile sufficiente, o scegli OK per continuare\\l"
            "(non potrai salvare nessun nuovo screenshot).\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosCancelSave */
            "\\jcSpazio insufficiente sulla\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Uno screenshot di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente o scegli OK\\l"
            "per continuare senza salvare.\\l"
            "\\l"
            "Annullo il salvataggio?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMC */
            "\\jcMemory card (8MB) (per PlayStation\2562)\\l"
            "non presente nell'ingresso MEMORY CARD 1\\l"
            "Rayman3 richiede %dKB di spazio libero.\\l"
            "\\l"
            "Inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente o non potrai\\l"
            "salvare i dati di gioco.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoGameInMC */
            "\\jcInserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 che contenga i dati\\l"
            "di gioco di Rayman3.\\l"
            "\\l"
            "Torno indietro?",
            1, 1, 1, 0, 0 },
        { /* MC_eUnformatted */
            "\\jcLa memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 non \350 formattata.\\l"
            "\\l"
            "Formatto?",
            2, 2, 2, 3, 0 },
        { /* MC_eFormatting */
            "\\jcFormattazione...\\l"
            "\\l"
            "\\l"
            "Non rimuovere la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "dall'ingresso MEMORY CARD 1, non resettare o\\l"
            "\\l"
            "spegnere la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileFormatting */
            "\\jcErrore durante la formattazione...\\l"
            "\\l"
            "Controlla la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 e riprova.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eSavingGame */
            "\\jcSalvataggio dati...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Non rimuovere la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "dall'ingresso MEMORY CARD 1, non resettare o\\l"
            "spegnere la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eAutoSaveFailed */
            "\\jcSalvataggio automatico fallito!\\l"
            "\\l"
            "La memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 \350 stata rimossa.\\l"
            "\\l"
            "Il salvataggio automatico \350 stato disabilitato.\\l"
            "\\l"
            "Usa l'opzione SALVA per salvare manualmente\\l"
            "la partita, e ripristina il salvataggio automatico.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaving */
            "\\jcSalvataggio automatico dati...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Non rimuovere la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "dall'ingresso MEMORY CARD 1, non resettare o\\l"
            "spegnere la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eNoMCAtBoot */
            "\\jcMemory card (8MB) (per PlayStation\2562)\\l"
            "non inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Un salvataggio di Rayman3 richiede\\l"
            "%dKB di spazio libero.\\l"
            "\\l"
            "Se desideri salvare, inserisci una\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente o\\l"
            "scegli OK per continuare senza salvare.\\l"
            "\\l"
            "Continuo senza salvare?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCAtBootScreenShots */
            "\\jcMemory card (8MB) (per PlayStation\2562)\\l"
            "non inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Uno screenshot di Rayman3 richiede\\l"
            "%dKB di spazio libero.\\l"
            "\\l"
            "Se desideri salvare uno screenshot, inserisci\\l"
            "una memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente o\\l"
            "scegli OK per continuare.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForSave */
            "\\jcMemory card (8MB) (per PlayStation\2562)\\l"
            "non inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Un salvataggio di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Se desideri salvare, inserisci una\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente o\\l"
            "scegli OK per annullare il salvataggio.\\l"
            "\\l"
            "Annullo il salvataggio e continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForPhotos */
            "\\jcMemory card (8MB) (per PlayStation\2562)\\l"
            "non inserita nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Uno screenshot di Rayman3\\l"
            "richiede %dKB di spazio libero.\\l"
            "\\l"
            "Se desideri salvare uno screenshot, inserisci una\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "con spazio disponibile sufficiente o\\l"
            "scegli OK per annullare il salvataggio.\\l"
            "\\l"
            "Annullo il salvataggio?",
            1, 1, 1, 0, 0 },
        { /* MC_eCancelSave */
            "\\jcAnnullamento salvataggio...\\l\\l\\l",
            3, 2, 6, 4, 5 },
        { /* MC_eCancelSaveYesNo */
            "\\jcAnnullamento salvataggio...\\l\\l\\lSei sicuro?",
            2, 2, 2, 3, 0 },
        { /* MC_eErrorWhileSaving */
            "\\jcSalvataggio fallito!\\l"
            "\\l"
            "Controlla la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 e riprova.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileSavingMCRemoved */
            "\\jcSalvataggio fallito!\\l"
            "\\l"
            "La memory card (8MB) (per PlayStation\2562)\\l"
            "\350 stata rimossa dall'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Torno indietro?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaveExplanation */
            "\\jcQuando appare la seguente icona i tuoi\\l"
            "progressi vengono salvati:\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "\\l"
            "Finch\350 vedi questa icona, non rimuovere la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "dall'ingresso MEMORY CARD 1, non resettare o\\l"
            "spegnere la console.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eRemovedMC_AutoSaveDisabled */
            "\\jcLa memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 \350 stata rimossa.\\l"
            "\\l"
            "Il salvataggio automatico \350 stato disabilitato.\\l"
            "\\l"
            "Usa l'opzione SALVA per salvare manualmente\\l"
            "la partita, e ripristina il salvataggio automatico.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eChangedMC_AutoSaveDisabled */
            "\\jcLa memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 \350 stata cambiata.\\l"
            "\\l"
            "Il salvataggio automatico \350 stato disabilitato.\\l"
            "\\l"
            "Usa l'opzione SALVA per salvare manualmente\\l"
            "la partita, e ripristina il salvataggio automatico.\\l"
            "\\l"
            "Continuo?",
            1, 1, 1, 0, 0 },
        { /* MC_eOverwriteWarning */
            "\\jcQuesto salvataggio di Rayman3 esiste gi\340\\l"
            "sulla memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Vuoi sovrascriverlo?",
            2, 2, 2, 3, 0 },
        { /* MC_eOverwriteWarningPhotos */
            "\\jcQuesto screenshot di Rayman3 esiste gi\340\\l"
            "sulla memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1.\\l"
            "\\l"
            "Vuoi sovrascriverlo?",
            2, 2, 2, 3, 0 },
        { /* MC_eCorruptedFile */
            "\\jcErrore nella memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1!\\l"
            "\\l"
            "I dati potrebbero essere danneggiati.\\l"
            "\\l"
            "Torno indietro?",
            1, 1, 1, 0, 0 },
        { /* MC_eLoadingData */
            "\\jcCaricamento dati...\\l"
            "\\l"
            "\\l"
            "Non rimuovere la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "dall'ingresso MEMORY CARD 1, non resettare o\\l"
            "spegnere la console.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileLoading */
            "\\jcErrore durante il caricamento...\\l"
            "\\l"
            "Controlla la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 e riprova.\\l"
            "\\l"
            "Torno indietro?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemoved */
            "\\jcErrore durante il caricamento...\\l"
            "\\l"
            "La memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 \350 stata rimossa.\\l"
            "\\l"
            "Se desideri caricare una partita salvata,\\l"
            "inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 e riprova.\\l"
            "\\l"
            "Torno indietro?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemovedForPhotos */
            "\\jcErrore durante il caricamento...\\l"
            "\\l"
            "La memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 \350 stata rimossa.\\l"
            "\\l"
            "Se desideri caricare uno screenshot,\\l"
            "inserisci una memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1 e riprova.\\l"
            "\\l"
            "Torno indietro?",
            1, 1, 1, 0, 0 },
        {
            "\\jcSei sicuro di voler caricare questa partita ?\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\\b\274\\c255:255:255:\\l",
            0, 0, 0, 0, 0 },
        {
            "\\jcAccesso alla memory card (8MB) (per PlayStation\2562)\\l"
            "\\l"
            "\\l"
            "Non rimuovere la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "dall'ingresso MEMORY CARD 1, non resettare o\\l"
            "spegnere la console.",
            0, 0, 0, 0, 0 },
        {
            "\\jcSei sicuro di voler formattare la\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1?\\l"
            "\\l"
            "\\bTUTTI I DATI ANDRANNO PERDUTI!\\c255:255:255:\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcSei sicuro di voler salvare sulla\\l"
            "memory card (8MB) (per PlayStation\2562)\\l"
            "nell'ingresso MEMORY CARD 1?\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcAnnullamento salvataggio ?\\l",
            2, 2, 5, 6, 0 },
        {
            "\\jcsalvataggio completato.\\l",
            1, 1, 1, 0, 0 },
        {
            "\\jcCaricamento completato.\\l",
            1, 1, 1, 0, 0 },
        {
            "OK",
            0, 0, 0, 0, 0 },
        {
            "SI",
            0, 0, 0, 0, 0 },
        {
            "NO",
            0, 0, 0, 0, 0 },
        {
            "Riprova",
            0, 0, 0, 0, 0 },
        {
            "Continua senza salvare",
            0, 0, 0, 0, 0 },
        {
            "Torna alla scelta del nome",
            0, 0, 0, 0, 0 }
    },
    /* German */
    {
        { /* MC_eFullMCForSavedGame */
            "\\jcNicht gen\374gend Platz auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Um ein Rayman 3 Spiel zu speichern,\\l"
            "ben\366tigen Sie %dKB freien Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine Memory Card (8MB) \\l"
            "(f\374r PlayStation\2562) ein und machen Sie\\l"
            "mit dem internen Browser der Konsole\\l"
            "Speicherplatz frei, sonst k\366nnen Sie\\l"
            "Ihre Spielst\344nde nicht speichern. \\l"
            "\\l"
            "Speichervorgang fortsetzen oder abbrechen?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotos */
            "\\jcNicht gen\374gend Platz auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Ein Rayman 3-Foto ben\366tigt %dKB freien\\l"
            "Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) \\l"
            "ein und machen Sie mit dem internen Browser\\l"
            "der Konsole Speicherplatz frei, sonst k\366nnen Sie\\l"
            "Ihre Fotos nicht speichern.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCCancelSave */
            "\\jcNicht gen\374gend Platz auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Eine Rayman 3 Speicher-Datei ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) mit\\l"
            "gen\374gend freiem Speicherplatz ein oder\\l"
            "w\344hlen Sie OK, um ohne Speichern fortzufahren.\\l"
            "\\l"
            "Speichervorgang fortsetzen oder abbrechen?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCWithSG */
            "\\jcNicht gen\374gend Platz auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1, um ein\\l"
            "neues Spiel anzulegen.\\l"
            "\\l"
            "Eine Rayman 3 Speicher-Datei ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Wenn Sie ein neues Spiel anlegen m\366chten,\\l"
            "legen Sie eine Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "ein und machen Sie mit dem internen Browser\\l"
            "der Konsole Speicherplatz frei oder benutzen Sie\\l"
            "eine bereits vorhandene Spiel-Datei.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosWithPhotos */
            "\\jcNicht gen\374gend Platz auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1, um ein\\l"
            "Foto zu speichern.\\l"
            "\\l"
            "Ein Rayman 3-Foto ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Wenn Sie ein Foto erstellen m\366chten,\\l"
            "legen Sie eine Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "mit ausreichendem Speicherplatz ein oder klicken Sie\\l"
            "auf OK um fortzufahren, ohne das Foto zu speichern.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eFullMCForPhotosCancelSave */
            "\\jcNicht gen\374gend Platz auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Ein Rayman 3-Foto ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) mit gen\374gend\\l"
            "freiem Speicherplatz ein oder w\344hlen Sie OK,\\l"
            "um ohne Speichern fortzufahren.\\l"
            "\\l"
            "Speichervorgang abbrechen?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMC */
            "\\jcKeine Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Rayman 3 ben\366tigt %dKB freien\\l"
            "Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) mit gen\374gend\\l"
            "freiem Speicherplatz ein, sonst k\366nnen Sie\\l"
            "keine Spielst\344nde speichern.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoGameInMC */
            "\\jcBitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "mit Rayman 3 Spiel-Daten in\\l"
            "MEMORY CARD-Steckplatz 1 ein.\\l"
            "\\l"
            "Zur\374ck?",
            1, 1, 1, 0, 0 },
        { /* MC_eUnformatted */
            "\\jcDie Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 ist nicht\\l"
            "formatiert.\\l"
            "\\l"
            "Formatieren?",
            2, 2, 2, 3, 0 },
        { /* MC_eFormatting */
            "\\jcFormatiere...\\l"
            "\\l"
            "Bitte entfernen Sie weder die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 noch setzen\\l"
            "Sie die Konsole zur\374ck oder schalten sie aus.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileFormatting */
            "\\jcFehler w\344hrend der Formatierung...\\l"
            "\\l"
            "Bitte \374berpr\374fen Sie die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 und\\l"
            "versuchen Sie es erneut.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eSavingGame */
            "\\jcSpeichere Daten ...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Bitte entfernen Sie weder die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1 noch setzen Sie die\\l"
            "Konsole zur\374ck oder schalten sie aus.",
            0, 0, 0, 0, 0 },
        { /* MC_eAutoSaveFailed */
            "\\jcAutomatische Speichern fehlgeschlagen!\\l"
            "\\l"
            "Die Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 wurde entfernt.\\l"
            "\\l"
            "Die Speicherautomatik wurde ausgeschaltet.\\l"
            "\\l"
            "Benutzen Sie die SPIEL SPEICHERN-Option, um\\l"
            "Ihr Spiel zu speichern und reaktivieren Sie\\l"
            "die Speicherautomatik.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaving */
            "\\jcAutomatische Datenspeicherung...\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "Bitte entfernen Sie weder die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1 noch setzen Sie\\l"
            "die Konsole zur\374ck oder schalten sie aus.",
            0, 0, 0, 0, 0 },
        { /* MC_eNoMCAtBoot */
            "\\jcKeine Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Eine Rayman 3 Speicher-Datei ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "mit gen\374gend freiem Speicherplatz ein oder\\l"
            "w\344hlen Sie OK, um ohne Speichern fortzufahren.\\l"
            "\\l"
            "Weiter ohne zu speichern?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCAtBootScreenShots */
            "\\jcKeine Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Eine Rayman 3-Foto ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) mit gen\374gend\\l"
            "freiem Speicherplatz ein, sonst k\366nnen Sie\\l"
            "keine Foro speichern.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForSave */
            "\\jcKeine Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Eine Rayman 3 Speicher-Datei ben\366tigt\\l"
            "%dKB freien Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "mit gen\374gend freiem Speicherplatz ein oder\\l"
            "w\344hlen Sie OK, um den Speichervorgang abzubrechen.\\l"
            "\\l"
            "Speichervorgang abbrechen und fortfahren?",
            1, 1, 1, 0, 0 },
        { /* MC_eNoMCForPhotos */
            "\\jcKeine Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Ein Rayman 3-Foto ben\366tigt %dKB freien\\l"
            "Speicherplatz.\\l"
            "\\l"
            "Bitte legen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "mit gen\374gend freiem Speicherplatz ein oder\\l"
            "w\344hlen Sie OK, um den Speichervorgang abzubrechen.\\l"
            "\\l"
            "Speichervorgang abbrechen ?",
            1, 1, 1, 0, 0 },
        { /* MC_eCancelSave */
            "\\jcSpeichervorgang abbrechen...\\l\\l\\l",
            3, 2, 6, 4, 5 },
        { /* MC_eCancelSaveYesNo */
            "\\jcSpeichervorgang abbrechen...\\l\\l\\lSind Sie sicher?",
            2, 2, 2, 3, 0 },
        { /* MC_eErrorWhileSaving */
            "\\jcSpeichervorgang fehlgeschlagen!\\l"
            "\\l"
            "Bitte \374berpr\374fen Sie die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 und\\l"
            "versuchen Sie es erneut.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileSavingMCRemoved */
            "\\jcSpeichervorgang fehlgeschlagen!\\l"
            "\\l"
            "Die Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 wurde entfernt.\\l"
            "\\l"
            "Zur\374ck?",
            1, 1, 1, 0, 0 },
        { /* MC_eAutoSaveExplanation */
            "\\jcWenn das folgende Symbol erscheint,\\l"
            "wurde Ihr Spielstand gespeichert:\\l"
            "\\l"
            "\\l"
            "\\l"
            "\\b\274\\c255:255:255:\\l"
            "\\l"
            "Bitte entfernen Sie weder die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1 noch setzen Sie die\\l"
            "Konsole zur\374ck oder schalten sie aus,\\l"
            "solange das Symbol sichtbar ist.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eRemovedMC_AutoSaveDisabled */
            "\\jcDie Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 wurde entfernt.\\l"
            "\\l"
            "Die Speicherautomatik wurde ausgeschaltet.\\l"
            "\\l"
            "Benutzen Sie die SPIEL SPEICHERN-Option, um\\l"
            "Ihr Spiel zu speichern und reaktivieren Sie\\l"
            "die Speicherautomatik.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eChangedMC_AutoSaveDisabled */
            "\\jcDie Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 wurde vertauscht.\\l"
            "\\l"
            "Die Speicherautomatik wurde ausgeschaltet.\\l"
            "\\l"
            "Benutzen Sie die SPIEL SPEICHERN-Option, um\\l"
            "Ihr Spiel zu speichern und reaktivieren Sie\\l"
            "die Speicherautomatik.\\l"
            "\\l"
            "Weiter?",
            1, 1, 1, 0, 0 },
        { /* MC_eOverwriteWarning */
            "\\jcDiese Rayman 3 Speicher-Datei\\l"
            "existiert bereits auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1\\l"
            "\\l"
            "Soll sie \374berschrieben werden?",
            2, 2, 2, 3, 0 },
        { /* MC_eOverwriteWarningPhotos */
            "\\jcDieses Rayman 3-Foto existiert bereits auf\\l"
            "der Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1.\\l"
            "\\l"
            "Soll es \374berschrieben werden?",
            2, 2, 2, 3, 0 },
        { /* MC_eCorruptedFile */
            "\\jcFehler auf Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1!\\l"
            "\\l"
            "Daten sind m\366glicherweise besch\344digt.\\l"
            "\\l"
            "Zur\374ck?",
            1, 1, 1, 0, 0 },
        { /* MC_eLoadingData */
            "\\jcLade Daten...\\l"
            "\\l"
            "\\l"
            "Bitte entfernen Sie weder die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1 noch setzen Sie\\l"
            "die Konsole zur\374ck oder schalten sie aus.",
            0, 0, 0, 0, 0 },
        { /* MC_eErrorWhileLoading */
            "\\jcFehler beim Ladevorgang...\\l"
            "\\l"
            "Bitte \374berpr\374fen Sie die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1 und versuchen Sie es erneut.\\l"
            "\\l"
            "Zur\374ck?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemoved */
            "\\jcLadevorgang fehlgeschlagen!\\l"
            "\\l"
            "Die Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 wurde entfernt.\\l"
            "\\l"
            "Wenn Sie eine gespeicherte\\l"
            "Datei laden m\366chten, m\374ssen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 einlegen und es\\l"
            "erneut versuchen.\\l"
            "\\l"
            "Zur\374ck?",
            1, 1, 1, 0, 0 },
        { /* MC_eErrorWhileLoadingBecauseMCRemovedForPhotos */
            "\\jcFehler beim Ladevorgang...\\l"
            "\\l"
            "Die Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 wurde entfernt.\\l"
            "\\l"
            "Wenn Sie ein gespeichertes Foto laden\\l"
            "m\366chten, m\374ssen Sie eine\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 einlegen\\l"
            "und es erneut versuchen.\\l"
            "\\l"
            "Zur\374ck?",
            1, 1, 1, 0, 0 },
        {
            "\\jcSind Sie sicher, dass Sie das\\lSpiel laden m\366chten?\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jc\\b\274\\c255:255:255:\\l",
            0, 0, 0, 0, 0 },
        {
            "\\jcZugriff auf Memory Card (8MB) (f\374r PlayStation\2562).\\l"
            "Bitte entfernen Sie weder die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562) in\\l"
            "MEMORY CARD-Steckplatz 1 noch setzen Sie die\\l"
            "Konsole zur\374ck oder schalten sie aus.",
            0, 0, 0, 0, 0 },
        {
            "\\jcSind Sie sicher, dass Sie die\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "aus MEMORY CARD-Steckplatz 1 formatieren m\366chten?\\l"
            "\\l"
            "\\bALLE DATEIEN GEHEN VERLOREN!\\c255:255:255:\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcM\366chten Sie das laufende Spiel auf der\\l"
            "Memory Card (8MB) (f\374r PlayStation\2562)\\l"
            "in MEMORY CARD-Steckplatz 1 speichern?\\l"
            "\\l",
            2, 2, 2, 3, 0 },
        {
            "\\jcSpeichervorgang abbrechen ?\\l",
            2, 2, 5, 6, 0 },
        {
            "\\jcSpeichern erfolgreich.\\l",
            1, 1, 1, 0, 0 },
        {
            "\\jcLaden erfolgreich.\\l",
            1, 1, 1, 0, 0 },
        {
            "OK",
            0, 0, 0, 0, 0 },
        {
            "JA",
            0, 0, 0, 0, 0 },
        {
            "NEIN",
            0, 0, 0, 0, 0 },
        {
            "Erneut versuchen",
            0, 0, 0, 0, 0 },
        {
            "Weiter ohne zu speichern",
            0, 0, 0, 0, 0 },
        {
            "Zur\374ck zur Namensauswahl",
            0, 0, 0, 0, 0 }
    }
};

static C_PS2MC_Message PS2MC_g_MessageHandler;
tdstEngineStructure_ g_stEngineStructure;
tdst_EntryActions_ g_st_3DOS_EntryActions;

typedef struct C_PS2MC_Manager C_PS2MC_Manager;

typedef enum ESceeMemCardState {
    EMEMCARD_STATE_NULL = 1162040319,
    EMEMCARD_STATE_IDLE = 1162040064,
    EMEMCARD_STATE_ENTERING_STATE = 1162040065,
    EMEMCARD_STATE_FORMAT = 1162040066,
    EMEMCARD_STATE_FIND_DIR = 1162040067,
    EMEMCARD_STATE_CREATE_DIR = 1162040068,
    EMEMCARD_STATE_GET_NUM_FILES_IN_DIR = 1162040069,
    EMEMCARD_STATE_GET_DIR_LIST = 1162040070,
    EMEMCARD_STATE_FIND_FILE = 1162040071,
    EMEMCARD_STATE_LOAD_FILE = 1162040072,
    EMEMCARD_STATE_SAVE_FILE = 1162040073,
    EMEMCARD_STATE_NUM_STATES = 1162040074,
} ESceeMemCardState;

struct C_PS2MC_Manager {
    int m_bActivated; /* +0x0 */
    int m_bPromptIsOn; /* +0x4 */
    unsigned char m_uiState; /* +0x8 */
    unsigned char m_uiNextState; /* +0x9 */
    unsigned char m_uiIdleState; /* +0xa */
    unsigned int m_uiSubState; /* +0xc */
    unsigned char m_uiCurrentSavingProcedure; /* +0x10 */
    unsigned int m_bAutoSaveEnabled; /* +0x14 */
    unsigned int m_bMCChanged; /* +0x18 */
    unsigned int m_bMCChangedSinceLastSave; /* +0x1c */
    unsigned int m_bMemoryCardWasRemovedWhilePromptWasOff; /* +0x20 */
    unsigned int m_bNeedToWarnUserAboutAutoSaveDisabled; /* +0x24 */
    int m_bNeedToCheckAndWarnForMCFull; /* +0x28 */
    unsigned int m_Flags[8]; /* +0x2c */
    int m_dirFound; /* +0x4c */
    int m_IPausedTheEngine; /* +0x50 */
    int m_bWillHaveToRestoreMenu2D; /* +0x54 */
    int m_bAutoSaveWasntEvenTried; /* +0x58 */
    sceMcIconSys m_iconSys; /* +0x5c */
    unsigned int m_uiPort; /* +0x420 */
    unsigned int m_uiSlot; /* +0x424 */
    unsigned int m_pUserIconFile[8278]; /* +0x428 */
    unsigned int m_RequiredGameDataSize; /* +0x8580 */
    unsigned int m_RequiredPhotoSize; /* +0x8584 */
    unsigned int m_bCurrentlyWarningAboutMCRemoval; /* +0x8588 */
    unsigned char m_uiCheckDirReturnState; /* +0x858c */
    unsigned int m_uiCheckDirReturnSubState; /* +0x8590 */
    unsigned char m_uiCheckDirReturnStateError; /* +0x8594 */
    unsigned int m_uiCheckDirReturnSubStateError; /* +0x8598 */
    int m_uiCheckDirReturnedSize; /* +0x859c */
    char m_aFullFileName[64]; /* +0x85a0 */
    char m_aDirExtension[64]; /* +0x85e0 */
    char m_aFilePrefix[64]; /* +0x8620 */
    char m_aGameName[64]; /* +0x8660 */
    int m_pDataToSave; /* +0x86a0 */
    ESceeMemCardState m_MemoryCardModuleMode; /* +0x86a4 */
    _SceeMemCardStatus m_MemoryCardInternalStatus; /* +0x86a8 */
    _SceeMemCardStatus m_PreviousMemoryCardInternalStatus; /* +0x86b4 */
    MC_tdstFileEntry* m_pCurrentFileEntryArray; /* +0x86c0 */
    unsigned int m_uiCurrentNbEntriesInArray; /* +0x86c4 */
    int m_iTotalNumberOfFilesInMC; /* +0x86c8 */
    unsigned int m_uiNextEntry; /* +0x86cc */
    int m_p_uiNbFilesFound; /* +0x86d0 */
    unsigned char _extractor_padding_00[44]; /* implicitly added by extractor; +0x86d4..0x86ff */
    sceMcTblGetDir m_pDirInfo[120]; /* +0x8700 */
    int m_FastGetSavedGamesHeaders; /* +0xa500 */
    int m_bPreBootCheckWasDone; /* +0xa504 */
    int m_bPreBootCheckHadNoMC; /* +0xa508 */
    unsigned int m_ulCheckSum; /* +0xa50c */
    unsigned int m_uiBC_CurrentIndex; /* +0xa510 */
    unsigned char m_AutoSaveErrorMessage; /* PS2MC_tdeMessageID stored in one byte (next member at +0xa515); +0xa514 */
    unsigned char m_pLoadSaveBuffer[990]; /* +0xa515 */
    int m_pScreenShotLoadBuffer; /* +0xa8f4 */
    int m_bFirstBootCheckHasBeenDone; /* +0xa8f8 */
    unsigned char _extractor_padding_01[4]; /* tail padding: new allocates 0xa900 bytes; +0xa8fc..0xa8ff */
    C_PS2MC_Manager();
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void PS2MC_RemoveCurrentMessage(void);
extern "C" void PS2MC_SetRequiredDataSizeForMessages(unsigned int _Size);
extern "C" unsigned int PS2MC_GetCurrentMessageAnswer(void);
extern "C" void PS2MC_DisplayCurrentMessage(void);
extern "C" void PS2MC_SetDisplayMessage(PS2MC_tdeMessageID _MessageID, unsigned int _RequiredDataSize);

#pragma exceptions off

#pragma exceptions reset

extern "C" char* strstr(const char* _pString, const char* _pSubString);
extern "C" char* Strcat(char* _pDest, const char* _pSource);
extern "C" int sprintf(char* _pBuffer, const char* _pFormat, ...);
extern "C" void TXT_vAfficheSpecialWithTransparency(char* _pText, float* _pPosition, float _xAlpha);
extern "C" unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* _hEntryElement);
extern "C" void IPT_fn_vReadInput(unsigned int ulCurrentTime);
extern "C" int fn_bHasBeenPausedForController(void);


void C_PS2MC_Message::Display(void)
{
    char TempString[1024];

    g_CurrentLanguage = g_stEngineStructure.ucCurrentLanguage;
    if (m_pCurrentMessage &&
        !fn_bHasBeenPausedForController())
    {
        sprintf(TempString, m_pCurrentMessage->aMessage, m_uiSaveGameRequiredSize);
        Strcat(TempString, "\\l\\l");
        if (m_iCurrentChoice == 1) { Strcat(TempString, "\\c255:255:0:"); }
        else { Strcat(TempString, "\\c125:125:125:"); }
        Strcat(TempString, PS2MC_g_Buttons[g_CurrentLanguage][m_pCurrentMessage->cChoice1]);
        if (m_pCurrentMessage->cChoice2 != 0)
        {
            if (m_pCurrentMessage->cChoice3 != 0 || m_iCurrentMessage == (unsigned char)MC_eAreYouSureSaveNo)
            {
                Strcat(TempString, "\\l");
            }
            else { Strcat(TempString, "    "); }
            if (m_iCurrentChoice == 2) { Strcat(TempString, "\\c255:255:0:"); }
            else { Strcat(TempString, "\\c125:125:125:"); }
            Strcat(TempString, PS2MC_g_Buttons[g_CurrentLanguage][m_pCurrentMessage->cChoice2]);
        }
        if (m_pCurrentMessage->cChoice3 != 0)
        {
            Strcat(TempString, "\\l");
            if (m_iCurrentChoice == 3) { Strcat(TempString, "\\c255:255:0:"); }
            else { Strcat(TempString, "\\c125:125:125:"); }
            Strcat(TempString, PS2MC_g_Buttons[g_CurrentLanguage][m_pCurrentMessage->cChoice3]);
        }
        TXT_vAfficheSpecialWithTransparency(TempString, &m_a3fMessagePosition[0], 255.0f);
    }
}

unsigned int C_PS2MC_Message::GetAnswer(void)
{
    if (m_pCurrentMessage == NULL) { return 0; }
    if (m_pCurrentMessage->iNbChoice == 0) { return 0; }
    if (fn_bHasBeenPausedForController()) { return 0; }
    if (m_pCurrentMessage->iNbChoice == 2 && m_iCurrentMessage != (unsigned char)MC_eAreYouSureSaveNo)
    {
        if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Left) == 1)
        {
            m_iCurrentChoice--;
        }
        else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Right) == 1)
        {
            m_iCurrentChoice++;
        }
    }
    if (m_pCurrentMessage->iNbChoice == 3 || m_iCurrentMessage == (unsigned char)MC_eAreYouSureSaveNo)
    {
        if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Up) == 1)
        {
            m_iCurrentChoice--;
        }
        else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Down) == 1)
        {
            m_iCurrentChoice++;
        }
    }
    if (m_iCurrentChoice <= 0)
    {
        m_iCurrentChoice = m_pCurrentMessage->iNbChoice;
    }
    else if (m_pCurrentMessage->iNbChoice < m_iCurrentChoice)
    {
        m_iCurrentChoice = 1;
    }
    if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
    {
        g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
        IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        m_pCurrentMessage = NULL;
        return m_iCurrentChoice;
    }
    return 0;
}

void C_PS2MC_Message::CalculateMessagePosition(void)
{
    unsigned int NbLines = 1;
    char* pString;

    m_a3fMessagePosition[0] = 500.0f;
    m_a3fMessagePosition[2] = 500.0f;
    if (m_pCurrentMessage)
    {
        pString = m_pCurrentMessage->aMessage;
        pString = strstr(pString, "\\l");
        while (pString != NULL)
        {
            NbLines++;
            pString = strstr(pString + 1, "\\l");
        }
        if (m_pCurrentMessage->iNbChoice)
        {
            NbLines += 2;
        }
        m_a3fMessagePosition[1] = 500.0f - 20.0f * NbLines;
    }
}

void PS2MC_SetDisplayMessage(PS2MC_tdeMessageID _MessageID, unsigned int _RequiredDataSize)
{
    g_CurrentLanguage = g_stEngineStructure.ucCurrentLanguage;
    PS2MC_g_MessageHandler.m_pCurrentMessage = &PS2MC_g_MessageTable[g_CurrentLanguage][(unsigned char)_MessageID];
    PS2MC_g_MessageHandler.m_iCurrentMessage = (unsigned char)_MessageID;
    PS2MC_g_MessageHandler.m_iCurrentChoice = PS2MC_g_MessageHandler.m_pCurrentMessage->iDefaultChoice;
    PS2MC_g_MessageHandler.m_uiSaveGameRequiredSize = _RequiredDataSize;
    PS2MC_g_MessageHandler.CalculateMessagePosition();
}

#pragma exceptions off
void PS2MC_DisplayCurrentMessage(void)
{
    PS2MC_g_MessageHandler.Display();
}
#pragma exceptions reset

#pragma exceptions off
unsigned int PS2MC_GetCurrentMessageAnswer(void)
{
    return PS2MC_g_MessageHandler.GetAnswer();
}
#pragma exceptions reset

void PS2MC_SetRequiredDataSizeForMessages(unsigned int _Size)
{
    PS2MC_g_MessageHandler.m_uiSaveGameRequiredSize = _Size;
}

void PS2MC_RemoveCurrentMessage(void)
{
    PS2MC_g_MessageHandler.m_pCurrentMessage = 0;
    PS2MC_g_MessageHandler.m_iCurrentChoice = 0;
}
