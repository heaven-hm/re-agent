/*
 * Project I.G.I. (2000) - decompiled function 004D0510
 *
 * Name      : Mesh3D_ExcludeRigid
 * Module    : render
 * Signature : int Mesh3D_ExcludeRigid(RigidMeshObj * rigidMeshObj, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int Mesh3D_ExcludeRigid(RigidMeshObj * rigidMeshObj, void * dataPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidMeshObj));
  uint32_t clip = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  intValue2 = *(int32_t *)(*(int32_t *)(**(int32_t **)(object + 0x6c) + 0xc) + 0xc);
  floatValue1 = *(float *)(object + 0x70) * *(float *)(intValue2 + 0x30) +
          *(float *)(object + 0x74) * *(float *)(intValue2 + 0x34) +
          *(float *)(object + 0x78) * *(float *)(intValue2 + 0x38) +
          (float)((long double)*(double *)(object + 0x20) - (long double)_globalData_00bcab08);
  floatValue4 = *(float *)(object + 0x7c) * *(float *)(intValue2 + 0x30) +
          *(float *)(object + 0x80) * *(float *)(intValue2 + 0x34) +
          *(float *)(object + 0x84) * *(float *)(intValue2 + 0x38) +
          (float)((long double)*(double *)(object + 0x28) - (long double)_globalData_00bcab10);
  floatValue3 = *(float *)(object + 0x88) * *(float *)(intValue2 + 0x30) +
          *(float *)(object + 0x8c) * *(float *)(intValue2 + 0x34) +
          *(float *)(object + 0x90) * *(float *)(intValue2 + 0x38) +
          (float)((long double)*(double *)(object + 0x30) - (long double)_globalData_00bcab18);
  localVar_18 = globalData_00bcaae0 * floatValue1 + globalData_00bcaae4 * floatValue4 + _globalData_00bcaae8 * floatValue3;
  localVar_14 = _globalData_00bcaaec * floatValue1 + _globalData_00bcaaf0 * floatValue4 + _globalData_00bcaaf4 * floatValue3;
  localVar_10 = globalData_00bcaaf8 * floatValue1 + globalData_00bcaafc * floatValue4 + globalData_00bcab00 * floatValue3;
  if (*(float *)(object + 0x98) <= *(float *)(object + 0x9c)) {
    floatValue1 = *(float *)(object + 0x9c);
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  if (floatValue1 <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else if (*(float *)(object + 0x98) <= *(float *)(object + 0x9c)) {
    floatValue1 = *(float *)(object + 0x9c);
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  localVar_c = localVar_18;
  localVar_8 = localVar_14;
  localVar_4 = localVar_10;
  Mesh3D_Exclude((float *)(uintptr_t)(&localVar_18), (float)(floatValue1 * *(float *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(object + 0x6c) + 0xc) + 0xc)
                                        + 0x3c)), (void *)(uintptr_t)(clip));
  return (int)(0);

}
