/*
 * Project I.G.I. (2000) - decompiled function 0042DB00
 *
 * Name      : Car_ParseDef
 * Module    : vehicle
 * Signature : void Car_ParseDef(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_ParseDef(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  uint8_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint8_t *unsignedPointer9;
  int32_t integerValue10;
  long double floatValue11;

  pointerValue3 = parameter2;
  integerValue1 = *parameter2;
  integerValue2 = parameter2[1];
  unsignedValue5 = PhysicsObjType_GetParseEvent();
  unsignedValue6 = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (unsignedValue6 & 0xffff)])(parameter1,parameter2);
  integerValue7 = parameter2[2];
  parameter2[2] = integerValue7 + 1;
  integerValue7 = Script_GetArgInt(integerValue2,integerValue7);
  *(int32_t *)(integerValue1 + 0x118) = integerValue7;
  parameter2 = (int32_t *)0x0;
  if (0 < integerValue7) {
    unsignedPointer9 = (uint8_t *)(integerValue1 + 0x11d);
    do {
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      unsignedValue4 = Script_GetArgInt(integerValue2,integerValue7);
      unsignedPointer9[-1] = unsignedValue4;
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      unsignedValue4 = Script_GetArgInt(integerValue2,integerValue7);
      *unsignedPointer9 = unsignedValue4;
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      floatValue11 = (long double)Script_GetArgReal(integerValue2,integerValue7);
      *(float *)(unsignedPointer9 + 3) = (float)floatValue11;
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      unsignedValue8 = Script_GetArgInt(integerValue2,integerValue7);
      *(uint32_t *)(unsignedPointer9 + 7) = unsignedValue8;
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      floatValue11 = (long double)Script_GetArgReal(integerValue2,integerValue7);
      *(float *)(unsignedPointer9 + 0xb) = (float)(floatValue11 * (long double)4096.0);
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      floatValue11 = (long double)Script_GetArgReal(integerValue2,integerValue7);
      *(float *)(unsignedPointer9 + 0xf) = (float)floatValue11;
      parameter2 = (int32_t *)((int32_t)parameter2 + 1);
      unsignedPointer9 = unsignedPointer9 + 0x14;
    } while ((int32_t)parameter2 < *(int32_t *)(integerValue1 + 0x118));
  }
  integerValue7 = pointerValue3[2];
  pointerValue3[2] = integerValue7 + 1;
  floatValue11 = (long double)Script_GetArgReal(integerValue2,integerValue7);
  *(float *)(integerValue1 + 0x25c) = (float)(floatValue11 * (long double)4096.0);
  integerValue7 = pointerValue3[2];
  pointerValue3[2] = integerValue7 + 1;
  unsignedValue4 = Script_GetArgInt(integerValue2,integerValue7);
  *(uint8_t *)(integerValue1 + 0x260) = unsignedValue4;
  integerValue7 = pointerValue3[2];
  pointerValue3[2] = integerValue7 + 1;
  unsignedValue4 = Script_GetArgInt(integerValue2,integerValue7);
  *(uint8_t *)(integerValue1 + 0x261) = unsignedValue4;
  integerValue7 = pointerValue3[2];
  pointerValue3[2] = integerValue7 + 1;
  Script_GetArgString(integerValue2,integerValue7,integerValue1 + 0x262,0x20);
  integerValue7 = pointerValue3[2];
  pointerValue3[2] = integerValue7 + 1;
  integerValue7 = Script_GetArgInt(integerValue2,integerValue7);
  integerValue10 = 0;
  *(int32_t *)(integerValue1 + 0x2ac) = integerValue7;
  if (0 < integerValue7) {
    parameter2 = (int32_t *)(integerValue1 + 0x284);
    do {
      integerValue7 = pointerValue3[2];
      pointerValue3[2] = integerValue7 + 1;
      unsignedValue8 = Script_GetArgInt(integerValue2,integerValue7);
      integerValue10 = integerValue10 + 1;
      *parameter2 = unsignedValue8;
      parameter2 = parameter2 + 1;
    } while (integerValue10 < *(int32_t *)(integerValue1 + 0x2ac));
  }
  integerValue7 = pointerValue3[2];
  pointerValue3[2] = integerValue7 + 1;
  Script_GetArgString(integerValue2,integerValue7,integerValue1 + 0x2b0,0x10);
  return;
}
