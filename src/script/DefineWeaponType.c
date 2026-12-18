/*
 * Project I.G.I. (2000) - decompiled function 00413F90
 *
 * Name      : DefineWeaponType
 * Module    : script
 * Signature : ScriptValue * DefineWeaponType(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineWeaponType(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  char charValue1;
  int32_t argInt;
  uint32_t argInt2;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t entryOffset;
  int32_t entryOffset2;
  int32_t * ptrVal8;
  char * charPtr9;
  char * charPtr10;
  long double argReal;
  uint32_t stackUint_9c;
  int32_t aiStack_98 [4];
  uint8_t * stackUintPtr_88;
  char acStack_80 [128];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  entryOffset2 = globalData_0057b18c;
  (&globalData_0056e258)[globalData_0057b18c * 0x1ba] = argInt;
  entryOffset = 0;
  if (0 < entryOffset2) {
    ptrVal8 = &globalData_0056e258;
    do {
      if (argInt == *ptrVal8) {
        Error_Show((const char *)(uintptr_t)(string_Weapon_ID_d_not_unique_005393d0), argInt);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      entryOffset = entryOffset + 1;
      ptrVal8 = ptrVal8 + 0x1ba;
    } while (entryOffset < entryOffset2);
  }
  if (globalData_005391b4 < argInt) {
    globalData_005391b4 = argInt;
  }
  Script_GetArgString(args,1,acStack_80,0x80);
  Script_RegisterConstant((const char *)(uintptr_t)(acStack_80), (int)((&globalData_0056e258)[globalData_0057b18c * 0x1ba]));
  uintValue4 = 0xffffffff;
  entryOffset2 = globalData_0057b18c * 0x6e8;
  charPtr9 = acStack_80;
  do {
    charPtr10 = charPtr9;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr10 = charPtr9 + 1;
    charValue1 = *charPtr9;
    charPtr9 = charPtr10;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr9 = charPtr10 + -uintValue4;
  charPtr10 = &globalData_0056e268 + entryOffset2;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr10 = *(uint32_t *)charPtr9;
    charPtr9 = charPtr9 + 4;
    charPtr10 = charPtr10 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr10 = *charPtr9;
    charPtr9 = charPtr9 + 1;
    charPtr10 = charPtr10 + 1;
  }
  Script_GetArgString(args,2,&globalData_0056e368 + entryOffset2,0x100);
  Script_GetArgString(args,3,&globalData_0056e568 + globalData_0057b18c * 0x6e8,0x100);
  Script_GetArgString(args,4,&globalData_0056e468 + globalData_0057b18c * 0x6e8,0x100);
  (&globalData_0056e934)[globalData_0057b18c * 0x6e8] = 1;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(5));
  *(uint32_t *)(&globalData_0056e868 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(6));
  *(uint32_t *)(&globalData_0056e86c + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(7));
  *(uint32_t *)(&globalData_0056e870 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(8));
  *(uint32_t *)(&globalData_0056e25c + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(9));
  *(uint32_t *)(&globalData_0056e894 + globalData_0057b18c * 0x6e8) = argInt2;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(10));
  *(float *)(&globalData_0056e8ac + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0xb));
  *(float *)(&globalData_0056e8b0 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0xc));
  *(float *)(&globalData_0056e8b4 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0xd));
  *(float *)(&globalData_0056e8b8 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xe));
  *(uint32_t *)(&globalData_0056e898 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0xf));
  *(uint32_t *)(&globalData_0056e89c + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x10));
  *(uint32_t *)(&globalData_0056e8a0 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x11));
  *(uint32_t *)(&globalData_0056e8a4 + globalData_0057b18c * 0x6e8) = argInt2;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x12));
  *(float *)(&globalData_0056e8bc + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x13));
  *(float *)(&globalData_0056e8c0 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x14));
  *(float *)(&globalData_0056e8c4 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x15));
  *(float *)(&globalData_0056e8c8 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x16));
  entryOffset2 = globalData_0057b18c;
  *(float *)(&globalData_0056e8cc + globalData_0057b18c * 0x6e8) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x17));
  *(float *)(&globalData_0056e8d0 + entryOffset2 * 0x6e8) = (float)argReal;
  Script_GetArgString(args,0x18,&globalData_0056e668 + entryOffset2 * 0x6e8,0x100);
  entryOffset2 = globalData_0057b18c * 0x6e8;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x19));
  *(float *)(&globalData_0056e8a8 + entryOffset2) = (float)argReal;
  Script_GetArgString(args,0x1a,&globalData_0056e768 + entryOffset2,0x100);
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x1b));
  entryOffset2 = globalData_0057b18c;
  *(uint32_t *)(&globalData_0056e260 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x1c));
  *(uint32_t *)(&globalData_0056e264 + entryOffset2 * 0x6e8) = argInt2;
  Script_GetArgString(args,0x1d,&globalData_0056e874 + entryOffset2 * 0x6e8,0x10);
  Script_GetArgString(args,0x1e,&globalData_0056e884 + globalData_0057b18c * 0x6e8,0x10);
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x1f));
  *(uint32_t *)(&globalData_0056e8d4 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x20));
  *(uint32_t *)(&globalData_0056e8d8 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x21));
  *(uint32_t *)(&globalData_0056e8dc + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x22));
  *(uint32_t *)(&globalData_0056e8e0 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x23));
  *(uint32_t *)(&globalData_0056e8e4 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x24));
  *(uint32_t *)(&globalData_0056e8e8 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x25));
  *(uint32_t *)(&globalData_0056e8ec + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x26));
  *(uint32_t *)(&globalData_0056e8f0 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x27));
  *(uint32_t *)(&globalData_0056e8f8 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x28));
  *(uint32_t *)(&globalData_0056e8fc + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x29));
  *(uint32_t *)(&globalData_0056e8f4 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x2a));
  entryOffset2 = globalData_0057b18c;
  *(uint32_t *)(&globalData_0056e900 + globalData_0057b18c * 0x6e8) = argInt2;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x2b));
  *(uint32_t *)(&globalData_0056e904 + entryOffset2 * 0x6e8) = argInt2;
  Script_GetArgString(args,0x2c,&globalData_0056e908 + entryOffset2 * 0x6e8,0x10);
  Script_GetArgString(args,0x2d,&globalData_0056e918 + globalData_0057b18c * 0x6e8,0x10);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0x2e));
  entryOffset2 = globalData_0057b18c;
  *(float *)(&globalData_0056e928 + globalData_0057b18c * 0x6e8) = (float)argReal;
  argInt = entryOffset2 * 0x6e8;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0x2f));
  *(uint32_t *)(&globalData_0056e92c + argInt) = argInt2;
  (&globalData_0056e938)[entryOffset2 * 0x1ba] = 0;
  entryOffset2 = 0x30;
  if ((*(int32_t *)(&globalData_0056e92c + argInt) != 0x181) &&
     ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e92c + argInt)]) !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e92c + argInt)]))
              (0,&stackUint_9c);
    aiStack_98[0] = Mem_Alloc(stackUint_9c,4);
    aiStack_98[1] = args;
    aiStack_98[2] = 0x30;
    entryOffset2 = globalData_0057b18c * 0x6e8;
    (&globalData_0056e938)[globalData_0057b18c * 0x1ba] = aiStack_98[0];
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_0056e92c + entryOffset2) + (globalData_005391ac >> 8 & 0xff) * 0x180]))
              (0,aiStack_98);
    entryOffset2 = aiStack_98[2];
  }
  argInt = globalData_0057b18c;
  entryOffset = globalData_0057b18c * 0x6e8;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(entryOffset2));
  *(uint32_t *)(&globalData_0056e930 + entryOffset) = argInt2;
  (&globalData_0056e93c)[argInt * 0x1ba] = 0;
  if ((*(int32_t *)(&globalData_0056e930 + entryOffset) != 0x181) &&
     ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac >> 0x18) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e930 + entryOffset)]) !=
      (CodePointer *)0x0)) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(globalData_005391ac >> 0x18) * 0x180 + (uint32_t)*(uint16_t *)(&globalData_0056e930 + entryOffset)]))
              (0,&stackUint_9c);
    aiStack_98[0] = Mem_Alloc(stackUint_9c,4);
    aiStack_98[1] = args;
    argInt = globalData_0057b18c * 0x6e8;
    aiStack_98[2] = entryOffset2 + 1;
    (&globalData_0056e93c)[globalData_0057b18c * 0x1ba] = aiStack_98[0];
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(&globalData_0056e930 + argInt) + (globalData_005391b0 & 0xff) * 0x180]))
              (0,aiStack_98);
  }
  globalData_0057b18c = globalData_0057b18c + 1;
  aiStack_98[0] = 1;
  aiStack_98[2] = 0;
  aiStack_98[3] = 0x3ff00000;
  stackUintPtr_88 = &globalData_00567c74;
  ptrVal8 = aiStack_98;
  for (entryOffset2 = 6; entryOffset2 != 0; entryOffset2 = entryOffset2 + -1) {
    *out = *ptrVal8;
    ptrVal8 = ptrVal8 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
