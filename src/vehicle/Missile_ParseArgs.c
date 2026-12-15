/*
 * Project I.G.I. (2000) - decompiled function 00429730
 *
 * Name      : Missile_ParseArgs
 * Module    : vehicle
 * Signature : void Missile_ParseArgs(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_ParseArgs(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  long double floatValue7;

  integerValue1 = *parameter2;
  integerValue2 = parameter2[1];
  unsignedValue4 = PhysicsObjType_GetParseEvent();
  unsignedValue5 = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (unsignedValue5 & 0xffff)])(parameter1,parameter2);
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  unsignedValue6 = Script_GetArgInt(integerValue2,integerValue3);
  *(uint32_t *)(integerValue1 + 0x118) = unsignedValue6;
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  unsignedValue6 = Script_GetArgInt(integerValue2,integerValue3);
  *(uint32_t *)(integerValue1 + 0x11c) = unsignedValue6;
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 0x120) = (float)floatValue7;
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 0x124) = (float)(floatValue7 * (long double)0.033333335);
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 0x128) = (float)floatValue7;
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 300) = (float)(floatValue7 * (long double)4096.0);
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 0x130) = (float)(floatValue7 * (long double)4096.0);
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 0x134) = (float)floatValue7;
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  floatValue7 = (long double)Script_GetArgReal(integerValue2,integerValue3);
  *(float *)(integerValue1 + 0x138) = (float)floatValue7;
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  Script_GetArgString(integerValue2,integerValue3,integerValue1 + 0x13c,0x100);
  integerValue3 = parameter2[2];
  parameter2[2] = integerValue3 + 1;
  Script_GetArgString(integerValue2,integerValue3,integerValue1 + 0x23c,0x10);
  unsignedValue6 = Game_AddSprite(integerValue1 + 0x13c);
  *(uint32_t *)(integerValue1 + 0x24c) = unsignedValue6;
  return;
}
