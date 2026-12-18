/*
 * Project I.G.I. (2000) - decompiled function 00404B40
 *
 * Name      : Config_SoundOptionsGetSoundsEffectsVolume
 * Module    : config
 * Signature : ScriptValue * Config_SoundOptionsGetSoundsEffectsVolume(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_SoundOptionsGetSoundsEffectsVolume(ScriptValue * scriptValue)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  float * soundOptions;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  soundOptions = (float *)Config_GetSoundOptions();
  stackUint_20 = (uint32_t)(int64_t)ROUND(*soundOptions);
  stackBytes_18[0] = stackUint_20;
  soundOptions = (float *)Config_GetSoundOptions();
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)*soundOptions;
  uintPtr3 = stackBytes_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
