/*
 * Project I.G.I. (2000) - decompiled function 0047EBD0
 *
 * Name      : Fragment_InitSmoke
 * Module    : misc
 * Signature : uint32_t Fragment_InitSmoke(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Fragment_InitSmoke(int32_t arg1, double arg2)
{
  float fVal1;
  uint32_t uVal2;
  float local_20;
  float local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  local_20 = arg2 * 0.5;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f8eb90c;
  fVal1 = *(float *)(arg1 + 0x110) * 15.0;
  local_18 = 0x414b3333;
  local_14 = 0x414b3333;
  local_10 = 0x414b3333;
  local_1c = local_20;
  if (*(int32_t *)(arg1 + 0x104) == 2) {
    fVal1 = 1.0 / fVal1;
    uVal2 = Game_GetWorld(globalData_005c1158 + 0x18,&local_c,&local_18,&local_20,0x49480000,8,0,fVal1,0,
                          200,0);
    uVal2 = Particle2D_New(arg1,uVal2);
    *(uint32_t *)(arg1 + 0x108) = uVal2;
    Particle2D_SetAutoDelete(uVal2,0);
    uVal2 = Game_GetWorld(globalData_005c1160 + 0x18,&local_c,&local_18,&local_20,0x49480000,0x10,0,fVal1,0
                          ,200,0);
    uVal2 = Level_GetDynamic(uVal2);
    uVal2 = Particle2D_New(uVal2);
    *(uint32_t *)(arg1 + 0x10c) = uVal2;
    Particle2D_SetAutoDelete(uVal2,0);
    return;
  }
  if (*(int32_t *)(arg1 + 0x104) == 1) {
    uVal2 = Game_GetWorld(globalData_005c1160 + 0x18,&local_c,&local_18,&local_20,0x49480000,8,0,
                          1.0 / fVal1,0,200,0);
    uVal2 = Level_GetDynamic(uVal2);
    uVal2 = Particle2D_New(uVal2);
    *(uint32_t *)(arg1 + 0x10c) = uVal2;
    Particle2D_SetAutoDelete(uVal2,0);
    return;
  }
  return;
}
