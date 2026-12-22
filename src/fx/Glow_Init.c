/*
 * Project I.G.I. (2000) - decompiled function 00512820
 *
 * Name      : Glow_Init
 * Module    : fx
 * Signature : void Glow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Glow_Init(void)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float * floatPtr4;
  float * floatPtr5;
  int32_t intValue6;
  long double floatValue7;
  long double floatValue8;
  long double floatValue9;
  int32_t localVar_4;

  floatValue1 = 0.0;
  intValue6 = 0;
  do {
    floatValue3 = 0.0;
    do {
      floatValue2 = floatValue3 - 16.0;
      floatValue3 = floatValue3 + 1.0;
      (&globalData_00a7dc64)[intValue6] = SQRT(floatValue2 * floatValue2 + (floatValue1 - 16.0) * (floatValue1 - 16.0)) < 16.0;
      intValue6 = intValue6 + 1;
    } while (floatValue3 < 32.0);
    floatValue1 = floatValue1 + 1.0;
  } while (floatValue1 < 32.0);
  floatValue7 = (long double)fcos((long double)0.19634954631328583);
  localVar_4 = 0;
  floatPtr4 = (float *)&globalData_00a7dbe0;
  do {
    floatValue8 = (long double)localVar_4;
    floatPtr5 = floatPtr4 + 2;
    localVar_4 = localVar_4 + 1;
    floatValue9 = (long double)fcos(floatValue8 * (long double)0.3926991);
    *floatPtr4 = (float)(floatValue9 * ((long double)1.0 / floatValue7));
    floatValue8 = (long double)fsin(floatValue8 * (long double)0.3926991);
    floatPtr4[1] = (float)(floatValue8 * ((long double)1.0 / floatValue7));
    floatPtr4 = floatPtr5;
  } while ((int32_t)floatPtr5 < 0xa7dc60);
  globalData_00a7dbd8 = Primitive_Register((const char *)(uintptr_t)(string_GlowReadBufferPrimitive_0054ebd8));
  Primitive_SetHandler((int)(globalData_00a7dbd8), (void *)(uintptr_t)(Glow_ReadBufferHandler));
  globalData_00a7dc60 = Primitive_Register((const char *)(uintptr_t)(string_GlowInstancePrimitive_0054ebc0));
  Primitive_SetHandler((int)(globalData_00a7dc60), (void *)(uintptr_t)(Glow_InstanceHandler));
  return;

}
