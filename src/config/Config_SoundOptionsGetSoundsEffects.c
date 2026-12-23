/*
 * Project I.G.I. (2000) - decompiled function 00404A90
 *
 * Name      : Config_SoundOptionsGetSoundsEffects
 * Module    : config
 * Signature : ScriptValue * Config_SoundOptionsGetSoundsEffects(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_SoundOptionsGetSoundsEffects(ScriptValue * scriptValue)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t soundOptions;
  int32_t * ptrVal2;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  soundOptions = Config_GetSoundOptions();
  aiStack_18[0] = (int32_t)*(char *)(soundOptions + 0xc);
  soundOptions = Config_GetSoundOptions();
  stackUintPtr_8 = &globalData_00567c74;
  stackDouble_10 = (double)(int32_t)*(char *)(soundOptions + 0xc);
  ptrVal2 = aiStack_18;
  for (soundOptions = 6; soundOptions != 0; soundOptions = soundOptions + -1) {
    *out = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
