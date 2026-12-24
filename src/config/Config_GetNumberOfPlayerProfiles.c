/*
 * Project I.G.I. (2000) - decompiled function 004054F0
 *
 * Name      : Config_GetNumberOfPlayerProfiles
 * Module    : config
 * Signature : ScriptValue * Config_GetNumberOfPlayerProfiles(ScriptValue * scriptValue)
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

ScriptValue * Config_GetNumberOfPlayerProfiles(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x004054F0u, "Config_GetNumberOfPlayerProfiles", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t value;
  union ScriptNumber { __typeof__(1.0) number; uint64_t bits; } converted;

  value = globalData_00bc2380;

  converted.number = (__typeof__(1.0))value;
  out[0] = value;
  out[1] = 0;
  out[2] = (int32_t)converted.bits;
  out[3] = (int32_t)(converted.bits >> 32);
  out[4] = 0x00567C74;
  out[5] = 0;
  return scriptValue;
}
