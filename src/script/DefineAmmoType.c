/*
 * Project I.G.I. (2000) - decompiled function 0047CAD0
 *
 * Name      : DefineAmmoType
 * Module    : script
 * Signature : ScriptValue * DefineAmmoType(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineAmmoType(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t argInt;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  long double argReal;
  uint8_t * stackPtrArray_98 [6];
  uint8_t stackBytes_80 [128];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  *(uint32_t *)(&globalData_005be3e0 + globalData_005c10e4 * 0x168) = argInt;
  Script_GetArgString(args,1,stackBytes_80,0x80);
  Script_RegisterConstant((const char *)(uintptr_t)(stackBytes_80), (int)(*(uint32_t *)(&globalData_005be3e0 + globalData_005c10e4 * 0x168)));
  Script_GetArgString(args,2,&globalData_005be408 + globalData_005c10e4 * 0x168,0x20);
  Script_GetArgString(args,3,&globalData_005be428 + globalData_005c10e4 * 0x168,0x100);
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(4));
  *(uint32_t *)(&globalData_005be3e4 + globalData_005c10e4 * 0x168) = argInt;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(5));
  *(float *)(&globalData_005be404 + globalData_005c10e4 * 0x168) = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(6));
  *(uint32_t *)(&globalData_005be3e8 + globalData_005c10e4 * 0x168) = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(7));
  *(uint32_t *)(&globalData_005be3ec + globalData_005c10e4 * 0x168) = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(8));
  *(uint32_t *)(&globalData_005be3f0 + globalData_005c10e4 * 0x168) = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(9));
  *(uint32_t *)(&globalData_005be3f4 + globalData_005c10e4 * 0x168) = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(10));
  *(uint32_t *)(&globalData_005be3f8 + globalData_005c10e4 * 0x168) = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xb));
  intValue2 = globalData_005c10e4;
  *(uint32_t *)(&globalData_005be3fc + globalData_005c10e4 * 0x168) = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xc));
  *(uint32_t *)(&globalData_005be400 + intValue2 * 0x168) = argInt;
  Script_GetArgString(args,0xd,&globalData_005be528 + intValue2 * 0x168,0x10);
  Script_GetArgString(args,0xe,&globalData_005be538 + globalData_005c10e4 * 0x168,0x10);
  globalData_005c10e4 = globalData_005c10e4 + 1;
  stackPtrArray_98[0] = (uint8_t *)0x1;
  stackPtrArray_98[2] = (uint8_t *)0x0;
  stackPtrArray_98[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_98[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_98;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
