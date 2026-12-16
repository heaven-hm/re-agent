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

void Config_AddDisplayMode(DisplayMode * arg1);
void Config_AddMissingKeys(void);
void Config_Apply(void);
ScriptValue * Config_CreateNewPlayerProfile(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_DeletePlayerProfile(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_FillMissionPictureBox(ScriptValue * arg1);
ScriptValue * Config_FillMissionSelectionBox(ScriptValue * arg1);
ScriptValue * Config_FillMissionTextBox(ScriptValue * arg1);
ScriptValue * Config_FillPlayerProfileListBox(ScriptValue * arg1);
ScriptValue * Config_FillRenderDeviceListBox(ScriptValue * arg1);
ScriptValue * Config_FillScreenResolutionListBox(ScriptValue * arg1, void * arg2, void * arg3);
void Config_FixDisplayModes(void);
ScriptValue * Config_GameOptionsInputGetBloodEnabled(ScriptValue * arg1);
ScriptValue * Config_GameOptionsInputGetInvertMouse(ScriptValue * arg1);
ScriptValue * Config_GameOptionsInputGetMouseSensitivity(ScriptValue * arg1);
ScriptValue * Config_GameOptionsInputSetBloodEnabled(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GameOptionsInputSetInvertMouse(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GameOptionsInputSetMouseSensitivity(ScriptValue * arg1, void * arg2, void * arg3);
void Config_GetAction(int i, int * arg2, const char ** arg3);
int Config_GetActionCount(void);
ScriptValue * Config_GetActivePlayerProfileIndex(ScriptValue * arg1);
ScriptValue * Config_GetContentControlPassword(ScriptValue * arg1);
InputRemap * Config_GetDefaultKeys(void);
const char * Config_GetDifficultyName(int arg1);
GraphicOptions * Config_GetGraphicOptions(void);
void Config_GetKey(int i, int * arg2, const char ** arg3);
int Config_GetKeyCount(void);
int Config_GetLanguageCount(void);
char * Config_GetLanguageName();
ScriptValue * Config_GetNumberOfPlayerProfiles(ScriptValue * arg1);
SoundOptions * Config_GetSoundOptions(void);
ScriptValue * Config_GraphicOptionsGetDevice(ScriptValue * arg1);
ScriptValue * Config_GraphicOptionsGetGamma(ScriptValue * arg1);
ScriptValue * Config_GraphicOptionsGetPerfFlagsFromLevel(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsGetPerfLevelFromFlags(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsGetPerformanceFlags(ScriptValue * arg1);
ScriptValue * Config_GraphicOptionsGetResolution(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsGetTransparency(ScriptValue * arg1);
ScriptValue * Config_GraphicOptionsNumPerfLevels(ScriptValue * arg1);
ScriptValue * Config_GraphicOptionsSetDevice(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsSetGamma(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsSetPerformanceFlags(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsSetResolution(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_GraphicOptionsSetTransparency(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_IsContentControlPasswordEnabled(ScriptValue * arg1);
ScriptValue * Config_IsGermany(ScriptValue * arg1);
ScriptValue * Config_PlayerGetActiveMission(ScriptValue * arg1, void * arg2, void * arg3);
void Config_Read(const char * arg1);
void Config_RegisterScriptSymbols(void);
void Config_RemoveLanguageAlias(void);
ScriptValue * Config_ResetGraphicOptions(ScriptValue * arg1);
void Config_ResetProfiles(void);
ScriptValue * Config_SetActivePlayerProfileIndex(ScriptValue * arg1, void * arg2, void * arg3);
uint32_t Config_SetContentControlPassword();
ScriptValue * Config_SoundOptionsGetMusic(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsGetMusicVolume(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsGetReverseStereo(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsGetSoundsEffects(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsGetSoundsEffectsVolume(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsGetSpeech(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsGetSpeechVolume(ScriptValue * arg1);
ScriptValue * Config_SoundOptionsSetMusic(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_SoundOptionsSetMusicVolume(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_SoundOptionsSetReverseStereo(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_SoundOptionsSetSoundsEffects(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_SoundOptionsSetSoundsEffectsVolume(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_SoundOptionsSetSpeech(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_SoundOptionsSetSpeechVolume(ScriptValue * arg1, void * arg2, void * arg3);
ScriptValue * Config_VerifyContentControlPassword(ScriptValue * arg1, void * arg2, void * arg3);
void Config_Write(const char * arg1);
void Config_WriteContentControl(void * f);
void Config_WriteGame(void * f, int i);
void Config_WriteGfx(void * f, int i);
void Config_WriteInput(void * f, int i);
void Config_WritePlayer(void * f, int i);
void Config_WriteSound(void * f, int i);
void Config_WriteStart(void * f);
#ifdef __cplusplus
}
#endif

#endif
