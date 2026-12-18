/*
 * Project I.G.I. (2000) - decompiled function 0043BB20
 *
 * Name      : SimpointObjGenerator_Create
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Create(SimpointObjGenerator * simpointObjGenerator)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Create(SimpointObjGenerator * simpointObjGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(simpointObjGenerator));
  float floatValue1;
  uint32_t world;
  long double radius;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_18 = 0;
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  world = Game_GetWorld(group,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
    floatValue1 = *(float *)(group + 0xa0);
  }
  else {
    floatValue1 = *(float *)(group + 0x9c);
  }
  if (*(float *)(group + 0x98) <= floatValue1) {
    if (*(float *)(group + 0x9c) <= *(float *)(group + 0xa0)) {
      floatValue1 = *(float *)(group + 0xa0);
    }
    else {
      floatValue1 = *(float *)(group + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(group + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(group + 0x6c),2);
  world = Game_GetWorld(group,&stackUint_18,(float)(radius * (long double)floatValue1));
  DynCube_Add(world);
  *(uint32_t *)(group + 0x70) = 0x3f800000;
  *(uint32_t *)(group + 0x74) = 0;
  *(uint32_t *)(group + 0x78) = 0;
  *(uint32_t *)(group + 0x7c) = 0;
  *(uint32_t *)(group + 0x80) = 0x3f800000;
  *(uint32_t *)(group + 0x84) = 0;
  *(uint32_t *)(group + 0x88) = 0;
  *(uint32_t *)(group + 0x8c) = 0;
  *(uint32_t *)(group + 0x90) = 0x3f800000;
  *(uint32_t *)(group + 0x94) = 0;
  *(uint32_t *)(group + 0xf0) = 0;
  *(uint8_t *)(group + 0xf4) = 0;
  *(uint8_t *)(group + 0x104) = 0;
  *(uint8_t *)(group + 0x114) = 0;
  *(uint32_t *)(group + 0x124) = 0x1e;
  *(uint32_t *)(group + 0x128) = 0xf;
  *(uint32_t *)(group + 300) = 0x3f7ae148;
  *(uint32_t *)(group + 0x130) = 0x3f800000;
  *(uint32_t *)(group + 0x134) = 0x41200000;
  *(uint32_t *)(group + 0x138) = 0;
  *(uint32_t *)(group + 0x13c) = 0;
  *(uint32_t *)(group + 0x140) = 0;
  *(uint32_t *)(group + 0x144) = 0x3f800000;
  *(uint32_t *)(group + 0x148) = 0;
  *(uint32_t *)(group + 0x14c) = 0;
  *(uint32_t *)(group + 0x150) = 0;
  return;

}
