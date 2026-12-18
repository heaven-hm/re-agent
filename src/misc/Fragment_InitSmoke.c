/*
 * Project I.G.I. (2000) - decompiled function 0047EBD0
 *
 * Name      : Fragment_InitSmoke
 * Module    : misc
 * Signature : void Fragment_InitSmoke(Fragment * fragment, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Fragment_InitSmoke(Fragment * fragment, float floatValue)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fragment));
  double size = (double)(floatValue);
  float floatValue1;
  uint32_t world;
  float localVar_20;
  float localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_20 = size * 0.5;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0x3f8eb90c;
  floatValue1 = *(float *)(filePtr + 0x110) * 15.0;
  localVar_18 = 0x414b3333;
  localVar_14 = 0x414b3333;
  localVar_10 = 0x414b3333;
  localVar_1c = localVar_20;
  if (*(int32_t *)(filePtr + 0x104) == 2) {
    floatValue1 = 1.0 / floatValue1;
    world = Game_GetWorld(globalData_005c1158 + 0x18,&localVar_c,&localVar_18,&localVar_20,0x49480000,8,0,floatValue1,0,
                          200,0);
    world = Particle2D_New(filePtr,world);
    *(uint32_t *)(filePtr + 0x108) = world;
    Particle2D_SetAutoDelete(world,0);
    world = Game_GetWorld(globalData_005c1160 + 0x18,&localVar_c,&localVar_18,&localVar_20,0x49480000,0x10,0,floatValue1,0
                          ,200,0);
    world = Level_GetDynamic(world);
    world = Particle2D_New(world);
    *(uint32_t *)(filePtr + 0x10c) = world;
    Particle2D_SetAutoDelete(world,0);
    return;
  }
  if (*(int32_t *)(filePtr + 0x104) == 1) {
    world = Game_GetWorld(globalData_005c1160 + 0x18,&localVar_c,&localVar_18,&localVar_20,0x49480000,8,0,
                          1.0 / floatValue1,0,200,0);
    world = Level_GetDynamic(world);
    world = Particle2D_New(world);
    *(uint32_t *)(filePtr + 0x10c) = world;
    Particle2D_SetAutoDelete(world,0);
    return;
  }
  return;

}
