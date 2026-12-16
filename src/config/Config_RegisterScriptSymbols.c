/*
 * Project I.G.I. (2000) - decompiled function 00402FF0
 *
 * Name      : Config_RegisterScriptSymbols
 * Module    : config
 * Signature : void Config_RegisterScriptSymbols(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_RegisterScriptSymbols(void)
{
  uint32_t renderMode;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  char * charPtr5;
  uint8_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  uint32_t * uintPtr9;
  uint32_t localVar_500 [320];

  Script_RegisterFunction("GOStart",GOStart,0,1);
  Script_RegisterFunction("GOPlayer",GOPlayer,0,1);
  Script_RegisterFunction("GOInRemap",GOInRemap,0,3);
  Script_RegisterFunction("GOInMouInv",GOInMouInv,0,1);
  Script_RegisterFunction("GOInMouSens",GOInMouSens,0,1);
  Script_RegisterFunction("GOGfxDisp",GOGfxDisp,0,3);
  Script_RegisterFunction("GOGfxDevice",GOGfxDevice,0,1);
  Script_RegisterFunction("GOGfxGamma",GOGfxGamma,0,1);
  Script_RegisterFunction("GOGameLang",GOGameLang,0,1);
  Script_RegisterFunction("GOGameDiff",GOGameDiff,0,1);
  Script_RegisterFunction("GOIsBlood",GOIsBlood,0,1);
  Script_RegisterFunction("GOSoundSpeech",GOSoundSpeech,0,2);
  Script_RegisterFunction("GOSoundMusic",GOSoundMusic,0,2);
  Script_RegisterFunction("GOSoundFX",GOSoundFX,0,2);
  Script_RegisterFunction("GOGfxPerformance",GOGfxPerformance,0,1);
  Script_RegisterFunction("GOActiveMission",GOActiveMission,0,1);
  Script_RegisterFunction("GOContentControlPW",Config_SetContentControlPassword,0,1);
  Script_RegisterFunction(string_Config_FillPlayerProfileListBox_005382a8,Config_FillPlayerProfileListBox,0,0)
  ;
  Script_RegisterFunction(string_Config_GetActivePlayerProfileInd_00538284,Config_GetActivePlayerProfileIndex,
                     0,0);
  Script_RegisterFunction(string_Config_SetActivePlayerProfileInd_00538260,Config_SetActivePlayerProfileIndex,
                     0,1);
  Script_RegisterFunction(string_Config_CreateNewPlayerProfile_00538240,Config_CreateNewPlayerProfile,0,2);
  Script_RegisterFunction(string_Config_DeletePlayerProfile_00538224,Config_DeletePlayerProfile,0,1);
  Script_RegisterFunction(string_Config_PlayerGetActiveMission_00538204,Config_PlayerGetActiveMission,0,1);
  Script_RegisterFunction(string_Config_GetNumberOfPlayerProfiles_005381e0,Config_GetNumberOfPlayerProfiles,0,
                     1);
  Script_RegisterFunction(string_Config_FillMissionSelectionBox_005381c0,Config_FillMissionSelectionBox,0,0);
  Script_RegisterFunction(string_Config_FillMissionPictureBox_005381a0,Config_FillMissionPictureBox,0,0);
  Script_RegisterFunction(string_Config_FillMissionTextBox_00538184,Config_FillMissionTextBox,0,0);
  Script_RegisterFunction(string_Config_FillScreenResolutionListB_00538160,Config_FillScreenResolutionListBox,
                     0,1);
  Script_RegisterFunction(string_Config_FillRenderDeviceListBox_00538140,Config_FillRenderDeviceListBox,0,0);
  Script_RegisterFunction(string_Config_GameOptionsInputGetInvert_00538118,
                     Config_GameOptionsInputGetInvertMouse,0,0);
  Script_RegisterFunction(string_Config_GameOptionsInputGetMouseS_005380ec,
                     Config_GameOptionsInputGetMouseSensitivity,0,0);
  Script_RegisterFunction(string_Config_GameOptionsInputGetBloodE_005380c4,
                     Config_GameOptionsInputGetBloodEnabled,0,0);
  Script_RegisterFunction(string_Config_GameOptionsInputSetInvert_0053809c,
                     Config_GameOptionsInputSetInvertMouse,0,1);
  Script_RegisterFunction(string_Config_GameOptionsInputSetMouseS_00538070,
                     Config_GameOptionsInputSetMouseSensitivity,0,1);
  Script_RegisterFunction(string_Config_GameOptionsInputSetBloodE_00538048,
                     Config_GameOptionsInputSetBloodEnabled,0,1);
  Script_RegisterFunction(string_Config_GraphicOptionsSetResoluti_00538024,Config_GraphicOptionsSetResolution,
                     0,1);
  Script_RegisterFunction(string_Config_GraphicOptionsSetTranspar_00537ffc,
                     Config_GraphicOptionsSetTransparency,0,1);
  Script_RegisterFunction(string_Config_GraphicOptionsSetDevice_00537fdc,Config_GraphicOptionsSetDevice,0,1);
  Script_RegisterFunctionEx
            ((const char *)(uintptr_t)(string_Config_GraphicOptionsSetGamma_00537fbc), (void *)(uintptr_t)(Config_GraphicOptionsSetGamma), (void *)(uintptr_t)(0), (int)(1));
  Script_RegisterFunction(string_Config_GraphicOptionsSetPerforma_00537f90,
                     Config_GraphicOptionsSetPerformanceFlags,0,1);
  Script_RegisterFunction(string_Config_GraphicOptionsGetResoluti_00537f6c,Config_GraphicOptionsGetResolution,
                     0,0);
  Script_RegisterFunction(string_Config_GraphicOptionsGetTranspar_00537f44,
                     Config_GraphicOptionsGetTransparency,0,0);
  Script_RegisterFunction(string_Config_GraphicOptionsGetDevice_00537f24,Config_GraphicOptionsGetDevice,0,0);
  Script_RegisterFunction(string_Config_GraphicOptionsGetGamma_00537f04,Config_GraphicOptionsGetGamma,0,0);
  Script_RegisterFunction(string_Config_GraphicOptionsGetPerforma_00537ed8,
                     Config_GraphicOptionsGetPerformanceFlags,0,0);
  Script_RegisterFunction(string_Config_GraphicOptionsGetPerfFlag_00537eac,
                     Config_GraphicOptionsGetPerfFlagsFromLevel,0,1);
  Script_RegisterFunction(string_Config_GraphicOptionsGetPerfLeve_00537e80,
                     Config_GraphicOptionsGetPerfLevelFromFlags,0,1);
  Script_RegisterFunction(string_Config_GraphicOptionsNumPerfLeve_00537e5c,Config_GraphicOptionsNumPerfLevels,
                     0,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetSoundsEffe_00537e38,Config_SoundOptionsSetSoundsEffects
                     ,0,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetSoundsEffe_00537e0c,
                     Config_SoundOptionsSetSoundsEffectsVolume,0,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetMusic_00537df0,Config_SoundOptionsSetMusic,0,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetMusicVolum_00537dcc,Config_SoundOptionsSetMusicVolume,0
                     ,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetSpeech_00537dac,Config_SoundOptionsSetSpeech,0,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetSpeechVolu_00537d88,Config_SoundOptionsSetSpeechVolume,
                     0,1);
  Script_RegisterFunction(string_Config_SoundOptionsSetReverseSte_00537d64,Config_SoundOptionsSetReverseStereo
                     ,0,1);
  Script_RegisterFunction(string_Config_SoundOptionsGetSoundsEffe_00537d40,Config_SoundOptionsGetSoundsEffects
                     ,0,0);
  Script_RegisterFunction(string_Config_SoundOptionsGetSoundsEffe_00537d14,
                     Config_SoundOptionsGetSoundsEffectsVolume,0,0);
  Script_RegisterFunction(string_Config_SoundOptionsGetMusic_00537cf8,Config_SoundOptionsGetMusic,0,0);
  Script_RegisterFunction(string_Config_SoundOptionsGetMusicVolum_00537cd4,Config_SoundOptionsGetMusicVolume,0
                     ,0);
  Script_RegisterFunction(string_Config_SoundOptionsGetSpeech_00537cb4,Config_SoundOptionsGetSpeech,0,0);
  Script_RegisterFunction(string_Config_SoundOptionsGetSpeechVolu_00537c90,Config_SoundOptionsGetSpeechVolume,
                     0,0);
  Script_RegisterFunction(string_Config_SoundOptionsGetReverseSte_00537c6c,Config_SoundOptionsGetReverseStereo
                     ,0,0);
  Script_RegisterFunction(string_Config_SetContentControlPassword_00537c48,Config_SetContentControlPassword,0,
                     1);
  Script_RegisterFunction(string_Config_GetContentControlPassword_00537c24,Config_GetContentControlPassword,0,
                     0);
  Script_RegisterFunction(string_Config_VerifyContentControlPassw_00537c00,Config_VerifyContentControlPassword
                     ,0,1);
  Script_RegisterFunction(string_Config_IsContentControlPasswordE_00537bd8,
                     Config_IsContentControlPasswordEnabled,0,0);
  Script_RegisterFunction(string_Config_IsGermany_00537bc4,Config_IsGermany,0,0);
  Script_RegisterFunction(string_Config_ResetGraphicOptions_00537ba8,Config_ResetGraphicOptions,0,0);
  Script_RegisterFunction(string_DefineGameOptions_00537b94,0,0,1);
  charPtr5 = string_MoveLeft_00536558;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(charPtr5), (int)(*(uint32_t *)(charPtr5 + 0x20)));
    charPtr5 = charPtr5 + 0x24;
  } while (charPtr5 < &globalData_00536924);
  charPtr5 = string_INPUTPORT_DEVICE_KEYBOARD_00536928;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(charPtr5), (int)(*(uint32_t *)(charPtr5 + 0x20)));
    charPtr5 = charPtr5 + 0x24;
  } while (charPtr5 < &globalData_00536994);
  charPtr5 = string_KEY_ANGLE_00536998;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(charPtr5), (int)(*(uint32_t *)(charPtr5 + 0x20)));
    charPtr5 = charPtr5 + 0x24;
  } while (charPtr5 < &globalData_00537b74);
  intValue8 = 0;
  charPtr5 = "ENGLISH";
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(charPtr5), (int)(intValue8));
    charPtr5 = charPtr5 + 0x10;
    intValue8 = intValue8 + 1;
  } while ((int32_t)charPtr5 < 0x53337c);
  intValue8 = 0;
  uintPtr6 = &globalData_0053337c;
  do {
    Script_RegisterConstant((const char *)(uintptr_t)(uintPtr6), (int)(intValue8));
    uintPtr6 = uintPtr6 + 0x10;
    intValue8 = intValue8 + 1;
  } while ((int32_t)uintPtr6 < 0x5333ac);
  renderMode = Direct3D_GetRenderMode();
  RenderMode_Push((int)(renderMode));
  intValue8 = Display_EnumModes(localVar_500,5);
  globalData_00567c90 = intValue8;
  if (0 < intValue8) {
    uintPtr3 = &globalData_00568098;
    uintPtr4 = localVar_500;
    do {
      uintPtr7 = uintPtr4;
      uintPtr9 = uintPtr3 + -0x100;
      for (intValue2 = 0x40; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr9 = *uintPtr7;
        uintPtr7 = uintPtr7 + 1;
        uintPtr9 = uintPtr9 + 1;
      }
      *uintPtr3 = 0;
      uintPtr3 = uintPtr3 + 0x101;
      intValue8 = intValue8 + -1;
      uintPtr4 = uintPtr4 + 0x40;
    } while (intValue8 != 0);
  }
  renderMode = Display_GetMode();
  Display_FindModes(renderMode);
  RenderMode_Pop();
  globalData_00bc79c8 = 0;
  return;

}
