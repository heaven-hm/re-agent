/*
 * Project I.G.I. (2000) - decompiled function 0043BB20
 *
 * Name      : SimpointObjGenerator_LoadParameters
 * Module    : simpointobjgenerator
 * Signature : uint32_t SimpointObjGenerator_LoadParameters(int32_t arg1)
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

uint32_t SimpointObjGenerator_LoadParameters(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackU_18 = 0;
  stackU_14 = 0;
  stackU_10 = 0;
  stackU_c = 0;
  stackU_8 = 0;
  stackU_4 = 0;
  uVal2 = Game_GetWorld(arg1,0);
  RigidDynCubeObj_Init(uVal2);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c),2);
  uVal2 = Game_GetWorld(arg1,&stackU_18,(float)(fVal3 * (long double)fVal1));
  DynCube_Add(uVal2);
  *(uint32_t *)(arg1 + 0x70) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x84) = 0;
  *(uint32_t *)(arg1 + 0x88) = 0;
  *(uint32_t *)(arg1 + 0x8c) = 0;
  *(uint32_t *)(arg1 + 0x90) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x94) = 0;
  *(uint32_t *)(arg1 + 0xf0) = 0;
  *(uint8_t *)(arg1 + 0xf4) = 0;
  *(uint8_t *)(arg1 + 0x104) = 0;
  *(uint8_t *)(arg1 + 0x114) = 0;
  *(uint32_t *)(arg1 + 0x124) = 0x1e;
  *(uint32_t *)(arg1 + 0x128) = 0xf;
  *(uint32_t *)(arg1 + 300) = 0x3f7ae148;
  *(uint32_t *)(arg1 + 0x130) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x134) = 0x41200000;
  *(uint32_t *)(arg1 + 0x138) = 0;
  *(uint32_t *)(arg1 + 0x13c) = 0;
  *(uint32_t *)(arg1 + 0x140) = 0;
  *(uint32_t *)(arg1 + 0x144) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x148) = 0;
  *(uint32_t *)(arg1 + 0x14c) = 0;
  *(uint32_t *)(arg1 + 0x150) = 0;
  return;
}
