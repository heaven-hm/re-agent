/*
 * Project I.G.I. (2000) - decompiled function 00429DC0
 *
 * Name      : Missile_InitSmoke
 * Module    : vehicle
 * Signature : void Missile_InitSmoke(Missile * missile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_InitSmoke(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  int32_t intValue1;
  uint32_t world;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  intValue1 = *(int32_t *)(*(int32_t *)(matrix + 0x1b4) + 0x2d4);
  *(uint32_t *)(matrix + 0x86c) = 0x3dcccccd;
  *(uint32_t *)(matrix + 0x870) = 0x3dcccccd;
  *(uint32_t *)(matrix + 0x874) = 0x3dcccccd;
  *(uint32_t *)(matrix + 0x880) = *(uint32_t *)(intValue1 + 0x134);
  localVar_20 = *(uint32_t *)(intValue1 + 300);
  *(uint32_t *)(matrix + 0x884) = localVar_20;
  *(uint32_t *)(matrix + 0x888) = 0;
  world = *(uint32_t *)(intValue1 + 0x138);
  *(uint32_t *)(matrix + 0x87c) = 0x49fa0000;
  *(uint32_t *)(matrix + 0x88c) = world;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0x3cb2674f;
  localVar_18 = 0x414b3333;
  localVar_14 = 0x414b3333;
  localVar_10 = 0x414b3333;
  localVar_1c = localVar_20;
  world = Game_GetWorld(*(int32_t *)(intValue1 + 0x24c) + 0x18,&localVar_c,&localVar_18,&localVar_20,0x49fa0000,
                        0x1080000,0,
                        (*(float *)(intValue1 + 0x130) / *(float *)(intValue1 + 300) - 1.0) /
                        (*(float *)(matrix + 0x88c) * 30.0),0,2000,0);
  world = Level_GetDynamic(world);
  world = Particle2D_New(world);
  *(uint32_t *)(matrix + 0x868) = world;
  Particle2D_SetAutoDelete(world,1);
  *(uint32_t *)(matrix + 0x878) = 0;
  return;

}
