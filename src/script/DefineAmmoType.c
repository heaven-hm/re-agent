/*
 * Project I.G.I. (2000) - decompiled function 0047CAD0
 *
 * Name      : DefineAmmoType
 * Module    : script
 * Signature : uint32_t DefineAmmoType(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineAmmoType(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t ** uPtrPtr3;
  long double fVal4;
  uint8_t * stackPtrArr_98 [6];
  uint8_t stackArr_80 [128];

  uVal1 = Script_GetArgInt(arg3,0);
  *(uint32_t *)(&globalData_005be3e0 + globalData_005c10e4 * 0x168) = uVal1;
  Script_GetArgString(arg3,1,stackArr_80,0x80);
  Script_RegisterConstant(stackArr_80,*(uint32_t *)(&globalData_005be3e0 + globalData_005c10e4 * 0x168));
  Script_GetArgString(arg3,2,&globalData_005be408 + globalData_005c10e4 * 0x168,0x20);
  Script_GetArgString(arg3,3,&globalData_005be428 + globalData_005c10e4 * 0x168,0x100);
  uVal1 = Script_GetArgInt(arg3,4);
  *(uint32_t *)(&globalData_005be3e4 + globalData_005c10e4 * 0x168) = uVal1;
  fVal4 = (long double)Script_GetArgReal(arg3,5);
  *(float *)(&globalData_005be404 + globalData_005c10e4 * 0x168) = (float)fVal4;
  uVal1 = Script_GetArgInt(arg3,6);
  *(uint32_t *)(&globalData_005be3e8 + globalData_005c10e4 * 0x168) = uVal1;
  uVal1 = Script_GetArgInt(arg3,7);
  *(uint32_t *)(&globalData_005be3ec + globalData_005c10e4 * 0x168) = uVal1;
  uVal1 = Script_GetArgInt(arg3,8);
  *(uint32_t *)(&globalData_005be3f0 + globalData_005c10e4 * 0x168) = uVal1;
  uVal1 = Script_GetArgInt(arg3,9);
  *(uint32_t *)(&globalData_005be3f4 + globalData_005c10e4 * 0x168) = uVal1;
  uVal1 = Script_GetArgInt(arg3,10);
  *(uint32_t *)(&globalData_005be3f8 + globalData_005c10e4 * 0x168) = uVal1;
  uVal1 = Script_GetArgInt(arg3,0xb);
  iVal2 = globalData_005c10e4;
  *(uint32_t *)(&globalData_005be3fc + globalData_005c10e4 * 0x168) = uVal1;
  uVal1 = Script_GetArgInt(arg3,0xc);
  *(uint32_t *)(&globalData_005be400 + iVal2 * 0x168) = uVal1;
  Script_GetArgString(arg3,0xd,&globalData_005be528 + iVal2 * 0x168,0x10);
  Script_GetArgString(arg3,0xe,&globalData_005be538 + globalData_005c10e4 * 0x168,0x10);
  globalData_005c10e4 = globalData_005c10e4 + 1;
  stackPtrArr_98[0] = (uint8_t *)0x1;
  stackPtrArr_98[2] = (uint8_t *)0x0;
  stackPtrArr_98[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_98[4] = &globalData_00567c74;
  uPtrPtr3 = stackPtrArr_98;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
