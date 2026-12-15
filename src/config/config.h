/*
 * Project I.G.I. (2000) - config module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_CONFIG_CONFIG_H
#define IGI_CONFIG_CONFIG_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Config_AddDisplayMode();
uint32_t Config_AddMissingKeys();
uint32_t Config_Apply();
uint32_t Config_CreateNewPlayerProfile();
uint32_t Config_DeletePlayerProfile();
uint32_t Config_FillMissionPictureBox();
uint32_t Config_FillMissionSelectionBox();
uint32_t Config_FillMissionTextBox();
uint32_t Config_FillPlayerProfileListBox();
uint32_t Config_FillRenderDeviceListBox();
uint32_t Config_FillScreenResolutionListBox();
uint32_t Config_FixDisplayModes();
uint32_t Config_GameOptionsInputGetBloodEnabled();
uint32_t Config_GameOptionsInputGetInvertMouse();
uint32_t Config_GameOptionsInputGetMouseSensitivity();
uint32_t Config_GameOptionsInputSetBloodEnabled();
uint32_t Config_GameOptionsInputSetInvertMouse();
uint32_t Config_GameOptionsInputSetMouseSensitivity();
uint32_t Config_GetAction();
uint32_t Config_GetActionCount();
uint32_t Config_GetActivePlayerProfileIndex();
uint32_t Config_GetContentControlPassword();
uint32_t * Config_GetDefaultKeys();
uint8_t * Config_GetDifficultyName();
uint32_t * Config_GetGraphicOptions();
uint32_t Config_GetKey();
uint32_t Config_GetKeyCount();
uint32_t Config_GetLanguageCount();
char * Config_GetLanguageName();
uint32_t Config_GetNumberOfPlayerProfiles();
uint8_t * Config_GetSoundOptions();
uint32_t Config_GraphicOptionsGetDevice();
uint32_t Config_GraphicOptionsGetGamma();
uint32_t Config_GraphicOptionsGetPerfFlagsFromLevel();
uint32_t Config_GraphicOptionsGetPerfLevelFromFlags();
uint32_t Config_GraphicOptionsGetPerformanceFlags();
uint32_t Config_GraphicOptionsGetResolution();
uint32_t Config_GraphicOptionsGetTransparency();
uint32_t Config_GraphicOptionsNumPerfLevels();
uint32_t Config_GraphicOptionsSetDevice();
uint32_t Config_GraphicOptionsSetGamma();
uint32_t Config_GraphicOptionsSetPerformanceFlags();
uint32_t Config_GraphicOptionsSetResolution();
uint32_t Config_GraphicOptionsSetTransparency();
uint32_t Config_IsContentControlPasswordEnabled();
uint32_t Config_IsGermany();
uint32_t Config_PlayerGetActiveMission();
uint32_t Config_Read();
uint32_t Config_RegisterScriptSymbols();
uint32_t Config_RemoveLanguageAlias();
uint32_t Config_ResetGraphicOptions();
uint32_t Config_ResetProfiles();
uint32_t Config_SetActivePlayerProfileIndex();
uint32_t Config_SetContentControlPassword();
uint32_t Config_SoundOptionsGetMusic();
uint32_t Config_SoundOptionsGetMusicVolume();
uint32_t Config_SoundOptionsGetReverseStereo();
uint32_t Config_SoundOptionsGetSoundsEffects();
uint32_t Config_SoundOptionsGetSoundsEffectsVolume();
uint32_t Config_SoundOptionsGetSpeech();
uint32_t Config_SoundOptionsGetSpeechVolume();
uint32_t Config_SoundOptionsSetMusic();
uint32_t Config_SoundOptionsSetMusicVolume();
uint32_t Config_SoundOptionsSetReverseStereo();
uint32_t Config_SoundOptionsSetSoundsEffects();
uint32_t Config_SoundOptionsSetSoundsEffectsVolume();
uint32_t Config_SoundOptionsSetSpeech();
uint32_t Config_SoundOptionsSetSpeechVolume();
uint32_t Config_VerifyContentControlPassword();
uint32_t Config_Write();
uint32_t Config_WriteContentControl();
uint32_t Config_WriteGame();
uint32_t Config_WriteGfx();
uint32_t Config_WriteInput();
uint32_t Config_WritePlayer();
uint32_t Config_WriteSound();
uint32_t Config_WriteStart();
uint32_t Config_YmbeAfp();

#ifdef __cplusplus
}
#endif

#endif
