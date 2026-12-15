/*
 * Project I.G.I. (2000) - decompiled function 0043BB20
 *
 * Name      : SimpointObjGenerator_LoadParameters
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_LoadParameters(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue3 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  unsignedValue2 = Game_GetWorld(parameter1,&stackUnsignedValue_18,(float)(floatValue3 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x70) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x84) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0xf0) = 0;
  *(uint8_t *)(parameter1 + 0xf4) = 0;
  *(uint8_t *)(parameter1 + 0x104) = 0;
  *(uint8_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x124) = 0x1e;
  *(uint32_t *)(parameter1 + 0x128) = 0xf;
  *(uint32_t *)(parameter1 + 300) = 0x3f7ae148;
  *(uint32_t *)(parameter1 + 0x130) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x134) = 0x41200000;
  *(uint32_t *)(parameter1 + 0x138) = 0;
  *(uint32_t *)(parameter1 + 0x13c) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0;
  *(uint32_t *)(parameter1 + 0x144) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x148) = 0;
  *(uint32_t *)(parameter1 + 0x14c) = 0;
  *(uint32_t *)(parameter1 + 0x150) = 0;
  return;
}
