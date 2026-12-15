/*
 * Project I.G.I. (2000) - decompiled function 0043FEA0
 *
 * Name      : Fence_ParamsChanged
 * Module    : world
 * Signature : void Fence_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_ParamsChanged(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  integerValue2 = DynObj_Missing(parameter1 + 0x10c);
  if (integerValue2 != 0) {
    RigidDynCubeObj_SetModel(parameter1,integerValue2);
  }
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
  floatValue4 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue3 = Game_GetWorld(parameter1,parameter1 + 0xf0,(float)(floatValue4 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue3);
  Mat33_RotateZ(parameter1 + 0x70,*(uint32_t *)(parameter1 + 0x108));
  Script_Isexists(parameter1 + 0x120,parameter1);
  return;
}
