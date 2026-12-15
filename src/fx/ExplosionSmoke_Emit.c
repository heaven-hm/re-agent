/*
 * Project I.G.I. (2000) - decompiled function 0047EAD0
 *
 * Name      : ExplosionSmoke_Emit
 * Module    : fx
 * Signature : uint32_t ExplosionSmoke_Emit(int32_t text, uint32_t blend, uint32_t size, uint32_t life, uint32_t argValue5, uint32_t argValue6, uint32_t psize)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplosionSmoke_Emit(int32_t text, uint32_t blend, uint32_t size, uint32_t life, uint32_t argValue5, uint32_t argValue6, uint32_t psize)
{
  uint32_t world;
  uint32_t random;
  long double floatValue3;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0x400eb90c;
  localVar_24 = 0x414b3333;
  localVar_20 = 0x414b3333;
  localVar_1c = 0x414b3333;
  world = Game_GetWorld(globalData_005c1160 + 0x18,&localVar_18,&localVar_24,size,0x49480000,blend,0,life
                        ,0,1,0);
  world = Level_GetDynamic(world);
  world = Particle2D_New(world);
  Particle2D_SetAutoDelete(world,1);
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0x3f800000;
  random = Game_GetRandom(0x3f800000,argValue5,argValue6);
  floatValue3 = (long double)Random_Float(random);
  random = Game_GetRandom((float)(floatValue3 * (long double)6.2831855));
  floatValue3 = (long double)Random_Float(random);
  Particle2D_Add(world,text + 0x28,&localVar_c,psize,
                 (float)(((long double)0.5 - floatValue3) * (long double)0.018849557));
  return world;
}
