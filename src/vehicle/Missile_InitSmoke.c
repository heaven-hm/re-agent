/*
 * Project I.G.I. (2000) - decompiled function 00429DC0
 *
 * Name      : Missile_InitSmoke
 * Module    : vehicle
 * Signature : void Missile_InitSmoke(int32_t parameter1)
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

void Missile_InitSmoke(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  integerValue1 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  *(uint32_t *)(parameter1 + 0x86c) = 0x3dcccccd;
  *(uint32_t *)(parameter1 + 0x870) = 0x3dcccccd;
  *(uint32_t *)(parameter1 + 0x874) = 0x3dcccccd;
  *(uint32_t *)(parameter1 + 0x880) = *(uint32_t *)(integerValue1 + 0x134);
  localValue_20 = *(uint32_t *)(integerValue1 + 300);
  *(uint32_t *)(parameter1 + 0x884) = localValue_20;
  *(uint32_t *)(parameter1 + 0x888) = 0;
  unsignedValue2 = *(uint32_t *)(integerValue1 + 0x138);
  *(uint32_t *)(parameter1 + 0x87c) = 0x49fa0000;
  *(uint32_t *)(parameter1 + 0x88c) = unsignedValue2;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0x3cb2674f;
  localValue_18 = 0x414b3333;
  localValue_14 = 0x414b3333;
  localValue_10 = 0x414b3333;
  localValue_1c = localValue_20;
  unsignedValue2 = Game_GetWorld(*(int32_t *)(integerValue1 + 0x24c) + 0x18,&localValue_c,&localValue_18,&localValue_20,0x49fa0000,
                        0x1080000,0,
                        (*(float *)(integerValue1 + 0x130) / *(float *)(integerValue1 + 300) - 1.0) /
                        (*(float *)(parameter1 + 0x88c) * 30.0),0,2000,0);
  unsignedValue2 = Script_FormatString(unsignedValue2);
  unsignedValue2 = Particle2D_New(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x868) = unsignedValue2;
  Particle2D_SetAutoDelete(unsignedValue2,1);
  *(uint32_t *)(parameter1 + 0x878) = 0;
  return;
}
