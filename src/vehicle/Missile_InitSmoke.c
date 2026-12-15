/*
 * Project I.G.I. (2000) - decompiled function 00429DC0
 *
 * Name      : Missile_InitSmoke
 * Module    : vehicle
 * Signature : uint32_t Missile_InitSmoke(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_InitSmoke(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  *(uint32_t *)(arg1 + 0x86c) = 0x3dcccccd;
  *(uint32_t *)(arg1 + 0x870) = 0x3dcccccd;
  *(uint32_t *)(arg1 + 0x874) = 0x3dcccccd;
  *(uint32_t *)(arg1 + 0x880) = *(uint32_t *)(iVal1 + 0x134);
  local_20 = *(uint32_t *)(iVal1 + 300);
  *(uint32_t *)(arg1 + 0x884) = local_20;
  *(uint32_t *)(arg1 + 0x888) = 0;
  uVal2 = *(uint32_t *)(iVal1 + 0x138);
  *(uint32_t *)(arg1 + 0x87c) = 0x49fa0000;
  *(uint32_t *)(arg1 + 0x88c) = uVal2;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3cb2674f;
  local_18 = 0x414b3333;
  local_14 = 0x414b3333;
  local_10 = 0x414b3333;
  local_1c = local_20;
  uVal2 = Game_GetWorld(*(int32_t *)(iVal1 + 0x24c) + 0x18,&local_c,&local_18,&local_20,0x49fa0000,
                        0x1080000,0,
                        (*(float *)(iVal1 + 0x130) / *(float *)(iVal1 + 300) - 1.0) /
                        (*(float *)(arg1 + 0x88c) * 30.0),0,2000,0);
  uVal2 = Level_GetDynamic(uVal2);
  uVal2 = Particle2D_New(uVal2);
  *(uint32_t *)(arg1 + 0x868) = uVal2;
  Particle2D_SetAutoDelete(uVal2,1);
  *(uint32_t *)(arg1 + 0x878) = 0;
  return;
}
