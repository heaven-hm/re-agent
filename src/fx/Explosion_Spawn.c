/*
 * Project I.G.I. (2000) - decompiled function 00480FE0
 *
 * Name      : Explosion_Spawn
 * Module    : fx
 * Signature : uint32_t Explosion_Spawn(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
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

uint32_t Explosion_Spawn(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
{
  uint32_t uVal1;
  long double fVal2;
  float local_c;
  float local_8;
  float local_4;

  uVal1 = Game_GetRandom();
  fVal2 = (long double)Random_Float(uVal1);
  local_c = (float)(fVal2 - (long double)0.5);
  uVal1 = Game_GetRandom();
  fVal2 = (long double)Random_Float(uVal1);
  local_8 = (float)(fVal2 - (long double)0.5);
  uVal1 = Game_GetRandom();
  fVal2 = (long double)Random_Float(uVal1);
  local_4 = (float)(fVal2 - (long double)0.3);
  Explosion_New(arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8,arg9,arg10,
                 arg11,arg12,arg13,arg14,arg15,&local_c,0x3fc90fdb,0x43880000,
                 0x44aa0000,arg16);
  return;
}
