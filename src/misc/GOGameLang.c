/*
 * Project I.G.I. (2000) - decompiled function 00403A00
 *
 * Name      : GOGameLang
 * Module    : misc
 * Signature : ScriptValue * GOGameLang(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

ScriptValue * GOGameLang(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  char * _Str1;
  int32_t intValue1;
  uint32_t argInt;
  uint8_t ** uintPtrPtr3;
  uint8_t ** _Str2;
  uint8_t * stackPtrArray_18 [6];

  _Str2 = &globalPointer_005382c8;
  _Str1 = (char *)AppContext_GetCountry();
  intValue1 = Crt_StringCompareInsensitive(_Str1,(char *)_Str2);
  if (intValue1 == 0) {
    *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = 5;
  }
  else {
    argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
    *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = argInt;
    if (*(int32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) == 5) {
      *(uint32_t *)(&globalData_00bc1e28 + globalData_00bc2380 * 0x564) = 0;
    }
  }
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
