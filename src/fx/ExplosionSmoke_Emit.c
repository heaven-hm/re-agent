/*
 * Project I.G.I. (2000) - decompiled function 0047EAD0
 *
 * Name      : ExplosionSmoke_Emit
 * Module    : fx
 * Signature : uint32_t ExplosionSmoke_Emit(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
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

uint32_t ExplosionSmoke_Emit(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
  uint32_t uVal1;
  uint32_t uVal2;
  long double fVal3;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_18 = 0;
  local_14 = 0;
  local_10 = 0x400eb90c;
  local_24 = 0x414b3333;
  local_20 = 0x414b3333;
  local_1c = 0x414b3333;
  uVal1 = Game_GetWorld(globalData_005c1160 + 0x18,&local_18,&local_24,arg3,0x49480000,arg2,0,arg4
                        ,0,1,0);
  uVal1 = Level_GetDynamic(uVal1);
  uVal1 = Particle2D_New(uVal1);
  Particle2D_SetAutoDelete(uVal1,1);
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  uVal2 = Game_GetRandom(0x3f800000,arg5,arg6);
  fVal3 = (long double)Random_Float(uVal2);
  uVal2 = Game_GetRandom((float)(fVal3 * (long double)6.2831855));
  fVal3 = (long double)Random_Float(uVal2);
  Particle2D_Add(uVal1,arg1 + 0x28,&local_c,arg7,
                 (float)(((long double)0.5 - fVal3) * (long double)0.018849557));
  return uVal1;
}
