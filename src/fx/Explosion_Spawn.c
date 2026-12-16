/*
 * Project I.G.I. (2000) - decompiled function 00480FE0
 *
 * Name      : Explosion_Spawn
 * Module    : fx
 * Signature : uint32_t Explosion_Spawn(uint32_t position, uint32_t count, uint32_t delay, uint32_t unk50, uint32_t radius, uint32_t unk58, uint32_t burnSize, uint32_t unk68, uint32_t unk6C, uint32_t burn, uint32_t sprite, uint32_t sound, uint32_t noiseType, uint32_t noiseUnk8, uint32_t noiseRadius, uint32_t unk84)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Explosion_Spawn(uint32_t position, uint32_t count, uint32_t delay, uint32_t unk50, uint32_t radius, uint32_t unk58, uint32_t burnSize, uint32_t unk68, uint32_t unk6C, uint32_t burn, uint32_t sprite, uint32_t sound, uint32_t noiseType, uint32_t noiseUnk8, uint32_t noiseRadius, uint32_t unk84)
{
  uint32_t random;
  long double floatValue2;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  random = Game_GetRandom();
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(random));
  localVar_c = (float)(floatValue2 - (long double)0.5);
  random = Game_GetRandom();
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(random));
  localVar_8 = (float)(floatValue2 - (long double)0.5);
  random = Game_GetRandom();
  floatValue2 = (long double)Random_Float((Random *)(uintptr_t)(random));
  localVar_4 = (float)(floatValue2 - (long double)0.3);
  Explosion_New(position,count,delay,unk50,radius,unk58,burnSize,unk68,unk6C,burn,
                 sprite,sound,noiseType,noiseUnk8,noiseRadius,&localVar_c,0x3fc90fdb,0x43880000,
                 0x44aa0000,unk84);
  return 0;
}
