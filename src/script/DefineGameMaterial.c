/*
 * Project I.G.I. (2000) - decompiled function 00407F50
 *
 * Name      : DefineGameMaterial
 * Module    : script
 * Signature : uint32_t DefineGameMaterial(int32_t * out, uint32_t data, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineGameMaterial(int32_t * out, uint32_t data, uint32_t args)
{
  uint32_t uintValue1;
  uint8_t argInt;
  uint16_t argInt2;
  int32_t entryOffset;
  uint32_t uintValue5;
  int32_t entryOffset2;
  int32_t intValue7;
  int32_t intValue8;
  int32_t * ptrVal9;
  long double argReal;
  int32_t aiStack_18 [4];
  uint8_t * stackUintPtr_8;

  uintValue1 = args;
  entryOffset = globalData_0053851c * 0x268;
  (&globalData_00569474)[entryOffset] = 1;
  Script_GetArgString(args,0,entryOffset + 0x569230,0x20);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(uintValue1), (int)(1));
  *(float *)(globalData_0053851c * 0x268 + 0x569250) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(uintValue1), (int)(2));
  *(float *)(globalData_0053851c * 0x268 + 0x569254) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(uintValue1), (int)(3));
  *(float *)(globalData_0053851c * 0x268 + 0x569258) = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(uintValue1), (int)(4));
  *(uint8_t *)(globalData_0053851c * 0x268 + 0x56925c) = argInt;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(uintValue1), (int)(5));
  entryOffset = globalData_0053851c;
  entryOffset2 = 0;
  *(float *)(globalData_0053851c * 0x268 + 0x569260) = (float)argReal;
  intValue7 = 6;
  while( true ) {
    Script_GetArgString(uintValue1,intValue7,entryOffset2 + 0x569264 + entryOffset * 0x268,0x20);
    entryOffset2 = entryOffset2 + 0x20;
    if (5 < intValue7 + -5) break;
    entryOffset = globalData_0053851c;
    intValue7 = intValue7 + 1;
  }
  Script_GetArgString(uintValue1,intValue7 + 1,globalData_0053851c * 0x268 + 0x569324,0x20);
  Script_GetArgString(uintValue1,intValue7 + 2,globalData_0053851c * 0x268 + 0x569344,0x20);
  entryOffset2 = 0;
  entryOffset = intValue7 + 3;
  do {
    intValue7 = entryOffset + 1;
    Script_GetArgString(uintValue1,entryOffset,entryOffset2 + 0x569364 + globalData_0053851c * 0x268,0x20);
    entryOffset2 = entryOffset2 + 0x20;
    entryOffset = intValue7;
  } while (entryOffset2 < 0xc0);
  entryOffset = 0;
  do {
    intValue8 = intValue7;
    Script_GetArgString(uintValue1,intValue8,entryOffset + 0x569424 + globalData_0053851c * 0x268,0x20);
    entryOffset2 = globalData_0053851c;
    entryOffset = entryOffset + 0x20;
    intValue7 = intValue8 + 1;
  } while (entryOffset < 0x40);
  intValue7 = intValue8 + 2;
  entryOffset = globalData_0053851c * 0x268;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(uintValue1), (int)(intValue8 + 1));
  *(uint16_t *)(entryOffset + 0x569464) = argInt2;
  uintValue5 = _globalData_00538518 & 0xff;
  (&globalData_00569468)[entryOffset2 * 0x9a] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[uintValue5 * 0x180 + (uint32_t)*(uint16_t *)(entryOffset + 0x569464)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[uintValue5 * 0x180 + (uint32_t)*(uint16_t *)(entryOffset + 0x569464)])(0,&args);
    aiStack_18[0] = Mem_Alloc(args,4);
    aiStack_18[1] = uintValue1;
    entryOffset = globalData_0053851c * 0x268;
    (&globalData_00569468)[globalData_0053851c * 0x9a] = aiStack_18[0];
    aiStack_18[2] = intValue7;
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(entryOffset + 0x569464) + (_globalData_00538518 >> 8 & 0xff) * 0x180])
              (0,aiStack_18);
    intValue7 = intValue7 + aiStack_18[3];
  }
  entryOffset = globalData_0053851c;
  entryOffset2 = globalData_0053851c * 0x268;
  argInt2 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(uintValue1), (int)(intValue7));
  *(uint16_t *)(entryOffset2 + 0x56946c) = argInt2;
  uintValue5 = _globalData_00538518 & 0xff;
  (&globalData_00569470)[entryOffset * 0x9a] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[uintValue5 * 0x180 + (uint32_t)*(uint16_t *)(entryOffset2 + 0x56946c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[uintValue5 * 0x180 + (uint32_t)*(uint16_t *)(entryOffset2 + 0x56946c)])(0,&args);
    aiStack_18[0] = Mem_Alloc(args,4);
    aiStack_18[1] = uintValue1;
    entryOffset = globalData_0053851c * 0x268;
    aiStack_18[2] = intValue7 + 1;
    (&globalData_00569470)[globalData_0053851c * 0x9a] = aiStack_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(entryOffset + 0x56946c) + (_globalData_00538518 >> 8 & 0xff) * 0x180])
              (0,aiStack_18);
  }
  aiStack_18[0] = 1;
  aiStack_18[2] = 0;
  aiStack_18[3] = 0x3ff00000;
  stackUintPtr_8 = &globalData_00567c74;
  ptrVal9 = aiStack_18;
  for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
    *out = *ptrVal9;
    ptrVal9 = ptrVal9 + 1;
    out = out + 1;
  }
  return 0;
}
