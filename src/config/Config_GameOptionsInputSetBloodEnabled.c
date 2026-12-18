/*
 * Project I.G.I. (2000) - decompiled function 004042E0
 *
 * Name      : Config_GameOptionsInputSetBloodEnabled
 * Module    : config
 * Signature : ScriptValue * Config_GameOptionsInputSetBloodEnabled(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * Config_GameOptionsInputSetBloodEnabled(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t active;
  uint8_t ** uintPtrPtr2;
  long double argReal;
  uint8_t stackUint_20;
  uint8_t * stackPtrArray_18 [6];

  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0));
  stackUint_20 = (uint8_t)(int64_t)ROUND(argReal);
  active = Profile_GetActive();
  *(uint8_t *)(active + 8) = stackUint_20;
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr2 = stackPtrArray_18;
  for (active = 6; active != 0; active = active + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
