/*
 * Project I.G.I. (2000) - config module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_CONFIG_CONFIG_H
#define IGI_CONFIG_CONFIG_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Config_AddDisplayMode(int32_t parameter1);
void Config_AddMissingKeys(void);
void Config_Apply(void);
void Config_CreateNewPlayerProfile(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_DeletePlayerProfile(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_FillMissionPictureBox(uint32_t *parameter1);
void Config_FillMissionSelectionBox(uint32_t *parameter1);
void Config_FillMissionTextBox(uint32_t *parameter1);
void Config_FillPlayerProfileListBox(uint32_t *parameter1);
void Config_FillRenderDeviceListBox(uint32_t *parameter1);
void Config_FillScreenResolutionListBox(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_FixDisplayModes(void);
void Config_GameOptionsInputGetBloodEnabled(int32_t *parameter1);
void Config_GameOptionsInputGetInvertMouse(uint32_t *parameter1);
void Config_GameOptionsInputGetMouseSensitivity(uint32_t *parameter1);
void Config_GameOptionsInputSetBloodEnabled (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GameOptionsInputSetInvertMouse (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GameOptionsInputSetMouseSensitivity (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GetAction(int32_t parameter1,uint32_t *parameter2,int32_t *parameter3);
uint32_t Config_GetActionCount(void);
void Config_GetActivePlayerProfileIndex(int32_t *parameter1);
void Config_GetContentControlPassword(uint32_t *parameter1);
uint32_t * Config_GetDefaultKeys(void);
uint8_t * Config_GetDifficultyName(int32_t parameter1);
uint32_t * Config_GetGraphicOptions(void);
void Config_GetKey(int32_t parameter1,uint32_t *parameter2,int32_t *parameter3);
uint32_t Config_GetKeyCount(void);
uint32_t Config_GetLanguageCount(void);
char * Config_GetLanguageName(int32_t parameter1);
void Config_GetNumberOfPlayerProfiles(int32_t *parameter1);
uint8_t * Config_GetSoundOptions(void);
void Config_GraphicOptionsGetDevice(int32_t *parameter1);
void Config_GraphicOptionsGetGamma(uint32_t *parameter1);
void Config_GraphicOptionsGetPerfFlagsFromLevel (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GraphicOptionsGetPerfLevelFromFlags(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3);
void Config_GraphicOptionsGetPerformanceFlags(uint32_t *parameter1);
void Config_GraphicOptionsGetResolution(uint32_t *parameter1,uint32_t parameter2,int32_t parameter3);
void Config_GraphicOptionsGetTransparency(int32_t *parameter1);
void Config_GraphicOptionsNumPerfLevels(uint32_t *parameter1);
void Config_GraphicOptionsSetDevice(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GraphicOptionsSetGamma(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GraphicOptionsSetPerformanceFlags (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GraphicOptionsSetResolution(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_GraphicOptionsSetTransparency(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_IsContentControlPasswordEnabled(int32_t *parameter1);
void Config_IsGermany(uint32_t *parameter1);
void Config_PlayerGetActiveMission(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_Read(uint32_t parameter1);
void Config_RegisterScriptSymbols(void);
void Config_RemoveLanguageAlias(void);
void Config_ResetGraphicOptions(uint32_t *parameter1);
void Config_ResetProfiles(void);
void Config_SetActivePlayerProfileIndex(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SetContentControlPassword(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsGetMusic(int32_t *parameter1);
void Config_SoundOptionsGetMusicVolume(uint32_t *parameter1);
void Config_SoundOptionsGetReverseStereo(int32_t *parameter1);
void Config_SoundOptionsGetSoundsEffects(int32_t *parameter1);
void Config_SoundOptionsGetSoundsEffectsVolume(uint32_t *parameter1);
void Config_SoundOptionsGetSpeech(int32_t *parameter1);
void Config_SoundOptionsGetSpeechVolume(uint32_t *parameter1);
void Config_SoundOptionsSetMusic(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsSetMusicVolume(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsSetReverseStereo(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsSetSoundsEffects(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsSetSoundsEffectsVolume (uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsSetSpeech(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_SoundOptionsSetSpeechVolume(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_VerifyContentControlPassword(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3);
void Config_Write(uint32_t parameter1);
void Config_WriteContentControl(uint32_t parameter1);
void Config_WriteGame(uint32_t parameter1,int32_t parameter2);
void Config_WriteGfx(uint32_t parameter1,int32_t parameter2);
void Config_WriteInput(uint32_t parameter1,int32_t parameter2);
void Config_WritePlayer(uint32_t parameter1,int32_t parameter2);
void Config_WriteSound(uint32_t parameter1,int32_t parameter2);
void Config_WriteStart(uint32_t parameter1);
void Config_YmbeAfp(void);

#ifdef __cplusplus
}
#endif

#endif
