/*
 * Project I.G.I. (2000) - decompiled function 00403B70
 *
 * Name      : Config_ResetGraphicOptions
 * Module    : config
 * Signature : ScriptValue * Config_ResetGraphicOptions(ScriptValue * scriptValue)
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

ScriptValue * Config_ResetGraphicOptions(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x00403B70u, "Config_ResetGraphicOptions", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t active;
  uint32_t * uintPtrPtr2;
  uint32_t * localVar_18;
  localVar_18 = (uint32_t *)igi_ptr(scratch_alloc(24u, 4u));


  active = Profile_GetActive();
  *((uint8_t *)igi_ptr((uintptr_t)((active + 0x1d)))) = 1;
  active = Profile_GetActive();
  *((uint8_t *)igi_ptr((uintptr_t)((active + 0x1e)))) = 1;
  active = Profile_GetActive();
  *((uint8_t *)igi_ptr((uintptr_t)((active + 0x1c)))) = 1;
  active = Profile_GetActive();
  *((uint32_t *)igi_ptr((uintptr_t)((active + 0x10)))) = 0x1e0;
  active = Profile_GetActive();
  *((uint32_t *)igi_ptr((uintptr_t)((active + 0xc)))) = 0x280;
  active = Profile_GetActive();
  *((uint32_t *)igi_ptr((uintptr_t)((active + 0x14)))) = 0x20;
  active = Profile_GetActive();
  *((uint8_t *)igi_ptr((uintptr_t)((active + 0x11f)))) = 0;
  active = Profile_GetActive();
  *((uint8_t *)igi_ptr((uintptr_t)((active + 0x1f)))) = 0;
  active = Profile_GetActive();
  *((uint32_t *)igi_ptr((uintptr_t)((active + 0x220)))) = 0x3f800000;
  active = Profile_GetActive();
  *((uint32_t *)igi_ptr((uintptr_t)((active + 0x18)))) = 0;
  localVar_18[0] = 0;
  localVar_18[2] = 0;
  localVar_18[3] = 0;
  localVar_18[4] = (uint32_t)igi_guest_addr((const void *)&globalData_00567c74);
  uintPtrPtr2 = localVar_18;
  for (active = 6; active != 0; active = active + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = igi_ptr((uintptr_t)(uintPtrPtr2 + 1));
    out = out + 1;
  }
  return scriptValue;

}
