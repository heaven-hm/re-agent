/*
 * Project I.G.I. (2000) - decompiled function 00433410
 *
 * Name      : Plane_Reset
 * Module    : vehicle
 * Signature : void Plane_Reset(Plane * plane)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_Reset(Plane * plane)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(plane));
  float floatValue1;
  uint32_t world;
  long double radius;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_4 = 0;
  world = Game_GetWorld(param,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
    floatValue1 = *(float *)(param + 0xa0);
  }
  else {
    floatValue1 = *(float *)(param + 0x9c);
  }
  if (*(float *)(param + 0x98) <= floatValue1) {
    if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
      floatValue1 = *(float *)(param + 0xa0);
    }
    else {
      floatValue1 = *(float *)(param + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(param + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param + 0x6c),2);
  world = Game_GetWorld(param,&localVar_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  world = SoundParams_New(2);
  *(uint32_t *)(param + 0x828) = world;
  *(uint32_t *)(param + 0x834) = 0;
  *(uint8_t *)(param + 0x154) = 0;
  Vehicle_Init((Vehicle *)(uintptr_t)(param));
  *(uint32_t *)(param + 0x740) = 0x3f800000;
  *(uint8_t *)(param + 0x830) = 0;
  *(uint8_t *)(param + 0x831) = 1;
  Plane_ResetControls((Plane *)(uintptr_t)(param));
  return;

}
