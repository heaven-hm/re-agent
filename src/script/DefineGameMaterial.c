/*
 * Project I.G.I. (2000) - decompiled function 00407F50
 *
 * Name      : DefineGameMaterial
 * Module    : script
 * Signature : void DefineGameMaterial(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void DefineGameMaterial(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  uint8_t unsignedValue2;
  uint16_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  long double floatValue10;
  int32_t aiStack_18 [4];
  uint8_t *stackUnsignedPointer_8;

  unsignedValue1 = parameter3;
  integerValue4 = globalData_0053851c * 0x268;
  (&globalData_00569474)[integerValue4] = 1;
  Script_GetArgString(parameter3,0,integerValue4 + 0x569230,0x20);
  floatValue10 = (long double)Script_GetArgReal(unsignedValue1,1);
  *(float *)(globalData_0053851c * 0x268 + 0x569250) = (float)floatValue10;
  floatValue10 = (long double)Script_GetArgReal(unsignedValue1,2);
  *(float *)(globalData_0053851c * 0x268 + 0x569254) = (float)floatValue10;
  floatValue10 = (long double)Script_GetArgReal(unsignedValue1,3);
  *(float *)(globalData_0053851c * 0x268 + 0x569258) = (float)floatValue10;
  unsignedValue2 = Script_GetArgInt(unsignedValue1,4);
  *(uint8_t *)(globalData_0053851c * 0x268 + 0x56925c) = unsignedValue2;
  floatValue10 = (long double)Script_GetArgReal(unsignedValue1,5);
  integerValue4 = globalData_0053851c;
  integerValue6 = 0;
  *(float *)(globalData_0053851c * 0x268 + 0x569260) = (float)floatValue10;
  integerValue7 = 6;
  while( true ) {
    Script_GetArgString(unsignedValue1,integerValue7,integerValue6 + 0x569264 + integerValue4 * 0x268,0x20);
    integerValue6 = integerValue6 + 0x20;
    if (5 < integerValue7 + -5) break;
    integerValue4 = globalData_0053851c;
    integerValue7 = integerValue7 + 1;
  }
  Script_GetArgString(unsignedValue1,integerValue7 + 1,globalData_0053851c * 0x268 + 0x569324,0x20);
  Script_GetArgString(unsignedValue1,integerValue7 + 2,globalData_0053851c * 0x268 + 0x569344,0x20);
  integerValue6 = 0;
  integerValue4 = integerValue7 + 3;
  do {
    integerValue7 = integerValue4 + 1;
    Script_GetArgString(unsignedValue1,integerValue4,integerValue6 + 0x569364 + globalData_0053851c * 0x268,0x20);
    integerValue6 = integerValue6 + 0x20;
    integerValue4 = integerValue7;
  } while (integerValue6 < 0xc0);
  integerValue4 = 0;
  do {
    integerValue8 = integerValue7;
    Script_GetArgString(unsignedValue1,integerValue8,integerValue4 + 0x569424 + globalData_0053851c * 0x268,0x20);
    integerValue6 = globalData_0053851c;
    integerValue4 = integerValue4 + 0x20;
    integerValue7 = integerValue8 + 1;
  } while (integerValue4 < 0x40);
  integerValue7 = integerValue8 + 2;
  integerValue4 = globalData_0053851c * 0x268;
  unsignedValue3 = Script_GetArgInt(unsignedValue1,integerValue8 + 1);
  *(uint16_t *)(integerValue4 + 0x569464) = unsignedValue3;
  unsignedValue5 = _globalData_00538518 & 0xff;
  (&globalData_00569468)[integerValue6 * 0x9a] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[unsignedValue5 * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x569464)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue5 * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x569464)])(0,&parameter3);
    aiStack_18[0] = Mem_Alloc(parameter3,4);
    aiStack_18[1] = unsignedValue1;
    integerValue4 = globalData_0053851c * 0x268;
    (&globalData_00569468)[globalData_0053851c * 0x9a] = aiStack_18[0];
    aiStack_18[2] = integerValue7;
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(integerValue4 + 0x569464) + (_globalData_00538518 >> 8 & 0xff) * 0x180])
              (0,aiStack_18);
    integerValue7 = integerValue7 + aiStack_18[3];
  }
  integerValue4 = globalData_0053851c;
  integerValue6 = globalData_0053851c * 0x268;
  unsignedValue3 = Script_GetArgInt(unsignedValue1,integerValue7);
  *(uint16_t *)(integerValue6 + 0x56946c) = unsignedValue3;
  unsignedValue5 = _globalData_00538518 & 0xff;
  (&globalData_00569470)[integerValue4 * 0x9a] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[unsignedValue5 * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x56946c)] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue5 * 0x180 + (uint32_t)*(uint16_t *)(integerValue6 + 0x56946c)])(0,&parameter3);
    aiStack_18[0] = Mem_Alloc(parameter3,4);
    aiStack_18[1] = unsignedValue1;
    integerValue4 = globalData_0053851c * 0x268;
    aiStack_18[2] = integerValue7 + 1;
    (&globalData_00569470)[globalData_0053851c * 0x9a] = aiStack_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)
              [(uint32_t)*(uint16_t *)(integerValue4 + 0x56946c) + (_globalData_00538518 >> 8 & 0xff) * 0x180])
              (0,aiStack_18);
  }
  aiStack_18[0] = 1;
  aiStack_18[2] = 0;
  aiStack_18[3] = 0x3ff00000;
  stackUnsignedPointer_8 = &globalData_00567c74;
  pointerValue9 = aiStack_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *pointerValue9;
    pointerValue9 = pointerValue9 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
