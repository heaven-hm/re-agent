/*
 * Project I.G.I. (2000) - decompiled function 00512820
 *
 * Name      : Glow_Init
 * Module    : fx
 * Signature : uint32_t Glow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Glow_Init(void)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float * fPtr4;
  float * fPtr5;
  int32_t iVal6;
  long double fVal7;
  long double fVal8;
  long double fVal9;
  int32_t local_4;

  fVal1 = 0.0;
  iVal6 = 0;
  do {
    fVal3 = 0.0;
    do {
      fVal2 = fVal3 - 16.0;
      fVal3 = fVal3 + 1.0;
      (&globalData_00a7dc64)[iVal6] = SQRT(fVal2 * fVal2 + (fVal1 - 16.0) * (fVal1 - 16.0)) < 16.0;
      iVal6 = iVal6 + 1;
    } while (fVal3 < 32.0);
    fVal1 = fVal1 + 1.0;
  } while (fVal1 < 32.0);
  fVal7 = (long double)fcos((long double)0.19634954631328583);
  local_4 = 0;
  fPtr4 = (float *)&globalData_00a7dbe0;
  do {
    fVal8 = (long double)local_4;
    fPtr5 = fPtr4 + 2;
    local_4 = local_4 + 1;
    fVal9 = (long double)fcos(fVal8 * (long double)0.3926991);
    *fPtr4 = (float)(fVal9 * ((long double)1.0 / fVal7));
    fVal8 = (long double)fsin(fVal8 * (long double)0.3926991);
    fPtr4[1] = (float)(fVal8 * ((long double)1.0 / fVal7));
    fPtr4 = fPtr5;
  } while ((int32_t)fPtr5 < 0xa7dc60);
  globalData_00a7dbd8 = Primitive_Register(string_GlowReadBufferPrimitive_0054ebd8);
  Primitive_SetHandler(globalData_00a7dbd8,Glow_ReadBufferHandler);
  globalData_00a7dc60 = Primitive_Register(string_GlowInstancePrimitive_0054ebc0);
  Primitive_SetHandler(globalData_00a7dc60,Glow_InstanceHandler);
  return;
}
