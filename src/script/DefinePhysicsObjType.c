/*
 * Project I.G.I. (2000) - decompiled function 004EDD20
 *
 * Name      : DefinePhysicsObjType
 * Module    : script
 * Signature : void DefinePhysicsObjType(uint32_t *parameter1,uint32_t parameter2,uint8_t *parameter3)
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

void DefinePhysicsObjType(uint32_t *parameter1,uint32_t parameter2,uint8_t *parameter3)
{
  uint8_t *bytePointer1;
  uint16_t *unsignedPointer2;
  uint8_t byteValue3;
  uint8_t *bytePointer4;
  uint16_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint8_t *bytePointer10;
  uint32_t *unsignedPointer11;
  uint8_t *bytePointer12;
  uint8_t **bytePointerPointer13;
  bool byteValue14;
  long double floatValue15;
  uint8_t *apbStack_18 [2];
  int32_t stackIntegerValue_10;
  uint32_t stackUnsignedValue_c;
  uint8_t *stackUnsignedPointer_8;

  bytePointer4 = parameter3;
  integerValue9 = globalData_00a5efd8 * 0x2d8;
  unsignedPointer2 = (uint16_t *)(&globalData_00a5efe0 + integerValue9);
  *(uint32_t *)(&globalData_00a5f2b4 + integerValue9) = 0;
  unsignedValue5 = Script_GetArgInt(parameter3,0);
  *unsignedPointer2 = unsignedValue5;
  unsignedValue6 = Script_GetArgInt(bytePointer4,1);
  *(uint32_t *)(&globalData_00a5efe4 + integerValue9) = unsignedValue6;
  floatValue15 = (long double)Script_GetArgReal(bytePointer4,2);
  *(float *)(&globalData_00a5efe8 + integerValue9) = (float)floatValue15;
  floatValue15 = (long double)Script_GetArgReal(bytePointer4,3);
  *(float *)(&globalData_00a5efec + integerValue9) = (float)floatValue15;
  floatValue15 = (long double)Script_GetArgReal(bytePointer4,4);
  *(float *)(&globalData_00a5eff0 + integerValue9) = (float)floatValue15;
  floatValue15 = (long double)Script_GetArgReal(bytePointer4,5);
  *(float *)(&globalData_00a5eff4 + integerValue9) = (float)floatValue15;
  Script_GetArgString(bytePointer4,6,integerValue9 + 0xa5eff8,0x20);
  Script_GetArgString(bytePointer4,7,integerValue9 + 0xa5f018,0x100);
  bytePointer1 = &globalData_00a5f118 + integerValue9;
  Script_GetArgString(bytePointer4,8,bytePointer1,0x10);
  integerValue8 = 0;
  if (0 < globalData_00a5efd8) {
    bytePointer10 = &globalData_00a5f118;
    parameter3 = &globalData_00a5f118;
    bytePointer12 = bytePointer1;
label_004edde0:
    do {
      byteValue3 = *bytePointer12;
      byteValue14 = byteValue3 < *bytePointer10;
      if (byteValue3 != *bytePointer10) {
label_004ede05:
        integerValue7 = (1 - (uint32_t)byteValue14) - (uint32_t)(byteValue14 != 0);
        goto label_004ede0a;
      }
      if (byteValue3 == 0) break;
      byteValue3 = bytePointer12[1];
      byteValue14 = byteValue3 < bytePointer10[1];
      if (byteValue3 != bytePointer10[1]) goto label_004ede05;
      bytePointer10 = bytePointer10 + 2;
      bytePointer12 = bytePointer12 + 2;
    } while (byteValue3 != 0);
    integerValue7 = 0;
label_004ede0a:
    if (integerValue7 == 0) {
      Error_Show(string_Physics_obj_model_s_is_defined_m_0054dc4c,bytePointer1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    integerValue8 = integerValue8 + 1;
    bytePointer10 = parameter3 + 0x2d8;
    parameter3 = bytePointer10;
    if (integerValue8 < globalData_00a5efd8) {
      bytePointer12 = bytePointer1;
      goto label_004edde0;
    }
  }
  integerValue7 = 10;
  integerValue8 = Script_GetArgInt(bytePointer4,9);
  *(int32_t *)(&globalData_00a5f128 + integerValue9) = integerValue8;
  parameter3 = (uint8_t *)0x0;
  if (0 < integerValue8) {
    unsignedPointer11 = (uint32_t *)(&globalData_00a5f130 + integerValue9);
    do {
      unsignedValue6 = Script_GetArgInt(bytePointer4,integerValue7);
      unsignedPointer11[-1] = unsignedValue6;
      unsignedValue6 = Script_GetArgInt(bytePointer4,integerValue7 + 1);
      *unsignedPointer11 = unsignedValue6;
      unsignedValue6 = Script_GetArgInt(bytePointer4,integerValue7 + 2);
      unsignedPointer11[1] = unsignedValue6;
      floatValue15 = (long double)Script_GetArgReal(bytePointer4,integerValue7 + 3);
      unsignedPointer11[2] = (float)floatValue15;
      integerValue8 = integerValue7 + 5;
      floatValue15 = (long double)Script_GetArgReal(bytePointer4,integerValue7 + 4);
      unsignedPointer11[3] = (float)floatValue15;
      integerValue7 = integerValue7 + 6;
      floatValue15 = (long double)Script_GetArgReal(bytePointer4,integerValue8);
      unsignedPointer11[4] = (float)floatValue15;
      parameter3 = (uint8_t *)((int32_t)parameter3 + 1);
      unsignedPointer11 = unsignedPointer11 + 6;
    } while ((int32_t)parameter3 < *(int32_t *)(&globalData_00a5f128 + integerValue9));
  }
  floatValue15 = (long double)Script_GetArgReal(bytePointer4,integerValue7);
  *(float *)(&globalData_00a5f2ac + integerValue9) = (float)floatValue15;
  floatValue15 = (long double)Script_GetArgReal(bytePointer4,integerValue7 + 1);
  *(float *)(&globalData_00a5f2b0 + integerValue9) = (float)floatValue15;
  *(uint32_t *)(&globalData_00a5f2b4 + integerValue9) = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 >> 8 & 0xff) * 0x180 + (uint32_t)*unsignedPointer2] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 >> 8 & 0xff) * 0x180 + (uint32_t)*unsignedPointer2])(0,&parameter3);
    apbStack_18[0] = (uint8_t *)Mem_Alloc(parameter3,4);
    *(uint8_t **)(&globalData_00a5f2b4 + integerValue9) = apbStack_18[0];
    stackIntegerValue_10 = integerValue7 + 2;
    apbStack_18[1] = bytePointer4;
    (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 & 0xff) * 0x180 + (uint32_t)*unsignedPointer2])(0,apbStack_18);
  }
  globalData_00a5efd8 = globalData_00a5efd8 + 1;
  apbStack_18[0] = (uint8_t *)0x1;
  stackIntegerValue_10 = 0;
  stackUnsignedValue_c = 0x3ff00000;
  stackUnsignedPointer_8 = &globalData_00567c74;
  bytePointerPointer13 = apbStack_18;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *parameter1 = *bytePointerPointer13;
    bytePointerPointer13 = bytePointerPointer13 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
