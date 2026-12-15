/*
 * Project I.G.I. (2000) - decompiled function 0047EAD0
 *
 * Name      : ExplosionSmoke_Emit
 * Module    : fx
 * Signature : uint32_t ExplosionSmoke_Emit(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplosionSmoke_Emit(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0x400eb90c;
  localValue_24 = 0x414b3333;
  localValue_20 = 0x414b3333;
  localValue_1c = 0x414b3333;
  unsignedValue1 = Game_GetWorld(globalData_005c1160 + 0x18,&localValue_18,&localValue_24,parameter3,0x49480000,parameter2,0,parameter4
                        ,0,1,0);
  unsignedValue1 = Script_FormatString(unsignedValue1);
  unsignedValue1 = Particle2D_New(unsignedValue1);
  Particle2D_SetAutoDelete(unsignedValue1,1);
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0x3f800000;
  unsignedValue2 = Game_GetRandom(0x3f800000,parameter5,parameter6);
  floatValue3 = (long double)Random_Float(unsignedValue2);
  unsignedValue2 = Game_GetRandom((float)(floatValue3 * (long double)6.2831855));
  floatValue3 = (long double)Random_Float(unsignedValue2);
  Particle2D_Add(unsignedValue1,parameter1 + 0x28,&localValue_c,parameter7,
                 (float)(((long double)0.5 - floatValue3) * (long double)0.018849557));
  return unsignedValue1;
}
