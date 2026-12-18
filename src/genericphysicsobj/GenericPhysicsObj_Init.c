/*
 * Project I.G.I. (2000) - decompiled function 0043EAB0
 *
 * Name      : GenericPhysicsObj_Init
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_Init(PhysObj * physObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_Init(PhysObj * physObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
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
  world = Game_GetWorld(object,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c),2);
  world = Game_GetWorld(object,&localVar_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  *(uint8_t *)(object + 0x154) = 0;
  PhysicsObj_Init((PhysObj *)(uintptr_t)(object));
  return;

}
