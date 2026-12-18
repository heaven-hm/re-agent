/*
 * Project I.G.I. (2000) - decompiled function 00405400
 *
 * Name      : Config_DeletePlayerProfile
 * Module    : config
 * Signature : ScriptValue * Config_DeletePlayerProfile(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * Config_DeletePlayerProfile(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t argInt;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint8_t ** uintPtrPtr5;
  uint32_t * uintPtr6;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  if (globalData_00bc2380 <= argInt) {
    stackPtrArray_18[0] = (uint8_t *)0x0;
    stackPtrArray_18[2] = (uint8_t *)0x0;
    stackPtrArray_18[3] = (uint8_t *)0x0;
    stackPtrArray_18[4] = &globalData_00567c74;
    uintPtrPtr5 = stackPtrArray_18;
    for (argInt = 6; argInt != 0; argInt = argInt + -1) {
      *out = *uintPtrPtr5;
      uintPtrPtr5 = uintPtrPtr5 + 1;
      out = out + 1;
    }
    return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
  }
  if (argInt <= globalData_00bc2384) {
    globalData_00bc2384 = globalData_00bc2384 + -1;
  }
  argInt = argInt + 1;
  if (argInt < globalData_00bc2380) {
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2388 + argInt * 0x564))));
    do {
      argInt = argInt + 1;
      uintPtr4 = uintPtr3;
      uintPtr6 = uintPtr3 + -0x159;
      for (intValue2 = 0x159; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr6 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr6 = uintPtr6 + 1;
      }
      uintPtr3 = uintPtr3 + 0x159;
    } while (argInt < globalData_00bc2380);
  }
  globalData_00bc2380 = globalData_00bc2380 + -1;
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
