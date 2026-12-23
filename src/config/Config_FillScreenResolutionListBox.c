/*
 * Project I.G.I. (2000) - decompiled function 00404450
 *
 * Name      : Config_FillScreenResolutionListBox
 * Module    : config
 * Signature : ScriptValue * Config_FillScreenResolutionListBox(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * Config_FillScreenResolutionListBox(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t argInt;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint8_t ** uintPtrPtr4;
  uint8_t * stackPtrArray_118 [6];
  uint8_t stackBytes_100 [256];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  intValue2 = 0;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((&globalData_00567d98 + argInt * 0x404))));
  if (0 < (int32_t)(&globalData_00568098)[argInt * 0x101]) {
    do {
      Game_DataSymbolLoad(stackBytes_100,string_dx_dx_d_005382cc,*uintPtr3,uintPtr3[1],uintPtr3[2]);
      ListBox_AddItem((const char *)(uintptr_t)(stackBytes_100), (int)((uintPtr3[2] << 0xd | *uintPtr3) << 0xd | uintPtr3[1]));
      uintPtr3 = uintPtr3 + 3;
      intValue2 = intValue2 + 1;
    } while (intValue2 < (int32_t)(&globalData_00568098)[argInt * 0x101]);
  }
  stackPtrArray_118[0] = (uint8_t *)0x0;
  stackPtrArray_118[2] = (uint8_t *)0x0;
  stackPtrArray_118[3] = (uint8_t *)0x0;
  stackPtrArray_118[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_118;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
