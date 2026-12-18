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

void Config_AddDisplayMode(DisplayMode * displayMode);
void Config_AddMissingKeys(void);
void Config_Apply(void);
ScriptValue * Config_CreateNewPlayerProfile(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_DeletePlayerProfile(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_FillMissionPictureBox(ScriptValue * scriptValue);
ScriptValue * Config_FillMissionSelectionBox(ScriptValue * scriptValue);
ScriptValue * Config_FillMissionTextBox(ScriptValue * scriptValue);
ScriptValue * Config_FillPlayerProfileListBox(ScriptValue * scriptValue);
ScriptValue * Config_FillRenderDeviceListBox(ScriptValue * scriptValue);
ScriptValue * Config_FillScreenResolutionListBox(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
void Config_FixDisplayModes(void);
ScriptValue * Config_GameOptionsInputGetBloodEnabled(ScriptValue * scriptValue);
ScriptValue * Config_GameOptionsInputGetInvertMouse(ScriptValue * scriptValue);
ScriptValue * Config_GameOptionsInputGetMouseSensitivity(ScriptValue * scriptValue);
ScriptValue * Config_GameOptionsInputSetBloodEnabled(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GameOptionsInputSetInvertMouse(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GameOptionsInputSetMouseSensitivity(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
void Config_GetAction(int intValue, int * intPtr, const char ** text);
int Config_GetActionCount(void);
ScriptValue * Config_GetActivePlayerProfileIndex(ScriptValue * scriptValue);
ScriptValue * Config_GetContentControlPassword(ScriptValue * scriptValue);
InputRemap * Config_GetDefaultKeys(void);
const char * Config_GetDifficultyName(int intValue);
GraphicOptions * Config_GetGraphicOptions(void);
void Config_GetKey(int intValue, int * intPtr, const char ** text);
int Config_GetKeyCount(void);
int Config_GetLanguageCount(void);
char * Config_GetLanguageName();
ScriptValue * Config_GetNumberOfPlayerProfiles(ScriptValue * scriptValue);
SoundOptions * Config_GetSoundOptions(void);
ScriptValue * Config_GraphicOptionsGetDevice(ScriptValue * scriptValue);
ScriptValue * Config_GraphicOptionsGetGamma(ScriptValue * scriptValue);
ScriptValue * Config_GraphicOptionsGetPerfFlagsFromLevel(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsGetPerfLevelFromFlags(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsGetPerformanceFlags(ScriptValue * scriptValue);
ScriptValue * Config_GraphicOptionsGetResolution(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsGetTransparency(ScriptValue * scriptValue);
ScriptValue * Config_GraphicOptionsNumPerfLevels(ScriptValue * scriptValue);
ScriptValue * Config_GraphicOptionsSetDevice(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsSetGamma(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsSetPerformanceFlags(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsSetResolution(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_GraphicOptionsSetTransparency(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_IsContentControlPasswordEnabled(ScriptValue * scriptValue);
ScriptValue * Config_IsGermany(ScriptValue * scriptValue);
ScriptValue * Config_PlayerGetActiveMission(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
void Config_Read(const char * text);
void Config_RegisterScriptSymbols(void);
void Config_RemoveLanguageAlias(void);
ScriptValue * Config_ResetGraphicOptions(ScriptValue * scriptValue);
void Config_ResetProfiles(void);
ScriptValue * Config_SetActivePlayerProfileIndex(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
uint32_t Config_SetContentControlPassword();
ScriptValue * Config_SoundOptionsGetMusic(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsGetMusicVolume(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsGetReverseStereo(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsGetSoundsEffects(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsGetSoundsEffectsVolume(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsGetSpeech(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsGetSpeechVolume(ScriptValue * scriptValue);
ScriptValue * Config_SoundOptionsSetMusic(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_SoundOptionsSetMusicVolume(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_SoundOptionsSetReverseStereo(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_SoundOptionsSetSoundsEffects(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_SoundOptionsSetSoundsEffectsVolume(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_SoundOptionsSetSpeech(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_SoundOptionsSetSpeechVolume(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
ScriptValue * Config_VerifyContentControlPassword(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2);
void Config_Write(const char * text);
void Config_WriteContentControl(void * dataPtr);
void Config_WriteGame(void * dataPtr, int intValue);
void Config_WriteGfx(void * dataPtr, int intValue);
void Config_WriteInput(void * dataPtr, int intValue);
void Config_WritePlayer(void * dataPtr, int intValue);
void Config_WriteSound(void * dataPtr, int intValue);
void Config_WriteStart(void * dataPtr);
#ifdef __cplusplus
}
#endif

#endif
