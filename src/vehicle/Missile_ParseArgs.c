/*
 * Project I.G.I. (2000) - decompiled function 00429730
 *
 * Name      : Missile_ParseArgs
 * Module    : vehicle
 * Signature : uint32_t Missile_ParseArgs(uint32_t arg1, int32_t *arg2)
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

uint32_t Missile_ParseArgs(uint32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  long double fVal7;

  iVal1 = *arg2;
  iVal2 = arg2[1];
  uVal4 = PhysicsObjType_GetParseEvent();
  uVal5 = Vehicle_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uVal5 & 0xffff)])(arg1,arg2);
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  uVal6 = Script_GetArgInt(iVal2,iVal3);
  *(uint32_t *)(iVal1 + 0x118) = uVal6;
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  uVal6 = Script_GetArgInt(iVal2,iVal3);
  *(uint32_t *)(iVal1 + 0x11c) = uVal6;
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 0x120) = (float)fVal7;
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 0x124) = (float)(fVal7 * (long double)0.033333335);
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 0x128) = (float)fVal7;
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 300) = (float)(fVal7 * (long double)4096.0);
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 0x130) = (float)(fVal7 * (long double)4096.0);
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 0x134) = (float)fVal7;
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  fVal7 = (long double)Script_GetArgReal(iVal2,iVal3);
  *(float *)(iVal1 + 0x138) = (float)fVal7;
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  Script_GetArgString(iVal2,iVal3,iVal1 + 0x13c,0x100);
  iVal3 = arg2[2];
  arg2[2] = iVal3 + 1;
  Script_GetArgString(iVal2,iVal3,iVal1 + 0x23c,0x10);
  uVal6 = Game_AddSprite(iVal1 + 0x13c);
  *(uint32_t *)(iVal1 + 0x24c) = uVal6;
  return;
}
