/*
 * Project I.G.I. (2000) - decompiled function 0042E180
 *
 * Name      : Car_Reset
 * Module    : vehicle
 * Signature : void Car_Reset(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Reset(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_18 = 0;
  localValue_14 = 0;
  localValue_10 = 0;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0;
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
  unsignedValue2 = Game_GetWorld(parameter1,&localValue_18,(float)(floatValue3 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  unsignedValue2 = SoundParams_New(3);
  *(uint32_t *)(parameter1 + 0x74c) = unsignedValue2;
  *(uint32_t *)(parameter1 + 0x748) = 0;
  *(uint8_t *)(parameter1 + 0x154) = 0;
  *(uint32_t *)(parameter1 + 0x754) = 0;
  *(uint32_t *)(parameter1 + 0x750) = 0;
  *(uint32_t *)(parameter1 + 0x758) = 0;
  Vehicle_Init_004F4680(parameter1);
  *(uint32_t *)(parameter1 + 0x740) = 0;
  *(uint8_t *)(parameter1 + 0x91d) = 0;
  *(uint32_t *)(parameter1 + 0x924) = 0xffffffff;
  unsignedValue2 = Game_GetTaskList4(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  *(uint8_t *)(parameter1 + 0x91c) = 0;
  *(uint8_t *)(parameter1 + 0x2ed5) = 0;
  *(uint32_t *)(parameter1 + 0x920) = 0xffffffff;
  VarString_Init(parameter1 + 0x928);
  VarString_Init(parameter1 + 0x978);
  VarString_Init(parameter1 + 0x9c8);
  *(uint32_t *)(parameter1 + 0x2ec0) = 0x43340000;
  *(uint32_t *)(parameter1 + 0x2ec4) = 0x43b40000;
  *(uint32_t *)(parameter1 + 0x2ec8) = 0x41f00000;
  *(uint8_t *)(parameter1 + 0x2ecc) = 1;
  *(uint32_t *)(parameter1 + 0x2ed0) = 0;
  *(uint8_t *)(parameter1 + 0x2ed4) = 0;
  return;
}
