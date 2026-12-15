/*
 * Project I.G.I. (2000) - decompiled function 00480FE0
 *
 * Name      : Explosion_Spawn
 * Module    : fx
 * Signature : void Explosion_Spawn(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13,uint32_t parameter14,uint32_t parameter15,uint32_t parameter16)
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

void Explosion_Spawn(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13,uint32_t parameter14,uint32_t parameter15,uint32_t parameter16)
{
  uint32_t unsignedValue1;
  long double floatValue2;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  unsignedValue1 = Game_GetRandom();
  floatValue2 = (long double)Random_Float(unsignedValue1);
  localValue_c = (float)(floatValue2 - (long double)0.5);
  unsignedValue1 = Game_GetRandom();
  floatValue2 = (long double)Random_Float(unsignedValue1);
  localValue_8 = (float)(floatValue2 - (long double)0.5);
  unsignedValue1 = Game_GetRandom();
  floatValue2 = (long double)Random_Float(unsignedValue1);
  localValue_4 = (float)(floatValue2 - (long double)0.3);
  FX_DebrisSpawn(parameter1,parameter2,parameter3,parameter4,parameter5,parameter6,parameter7,parameter8,parameter9,parameter10,
                 parameter11,parameter12,parameter13,parameter14,parameter15,&localValue_c,0x3fc90fdb,0x43880000,
                 0x44aa0000,parameter16);
  return;
}
