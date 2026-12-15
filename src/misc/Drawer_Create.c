/*
 * Project I.G.I. (2000) - decompiled function 00444150
 *
 * Name      : Drawer_Create
 * Module    : misc
 * Signature : void Drawer_Create(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Drawer_Create(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  long double floatValue5;

  integerValue2 = DynObj_Missing(*parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_VirModel_s_not_available_0053badc,*parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_Init_004C5710(parameter2[1],parameter1,integerValue2);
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
  floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),1);
  DynCube_Add(parameter2[1],parameter1,parameter2 + 2,(float)(floatValue5 * (long double)floatValue1));
  unsignedPointer3 = parameter2 + 0xe;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *(uint32_t *)(parameter1 + 0x130) = parameter2[0x22];
  unsignedPointer3 = parameter2 + 2;
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x138);
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *(uint32_t *)(parameter1 + 0x150) = 0;
  *(uint32_t *)(parameter1 + 0x154) = 0;
  *(uint32_t *)(parameter1 + 0x158) = 0;
  return;
}
