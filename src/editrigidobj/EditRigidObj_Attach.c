/*
 * Project I.G.I. (2000) - decompiled function 004F2D50
 *
 * Name      : EditRigidObj_Attach
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Attach(EditRigidObj * editRigidObj)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Attach(EditRigidObj * editRigidObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(editRigidObj));
  double doubleValue1;
  uint32_t type;
  int32_t ancestor;
  int32_t intValue4;
  uint64_t * uintPtr5;
  float * floatPtr6;
  double * doublePtr7;
  float * floatPtr8;
  float * floatPtr9;
  uint64_t localVar_30;
  uint64_t localVar_28;
  uint64_t localVar_20;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  int32_t localVar_c;

  type = RigidDynCubeObj_GetType();
  ancestor = Task_FindAncestor((Task *)(uintptr_t)(object), (uint16_t)(type));
  if (ancestor == 0) {
    *(uint32_t *)(object + 0x158) = 0;
    *(uint32_t *)(object + 0x160) = 0;
    *(uint32_t *)(object + 0x168) = 0;
    *(uint32_t *)(object + 0x15c) = 0;
    *(uint32_t *)(object + 0x164) = 0;
    *(uint32_t *)(object + 0x16c) = 0;
    *(uint32_t *)(object + 0x170) = 0x3f800000;
    *(uint32_t *)(object + 0x174) = 0;
    *(uint32_t *)(object + 0x178) = 0;
    *(uint32_t *)(object + 0x17c) = 0;
    *(uint32_t *)(object + 0x180) = 0x3f800000;
    *(uint32_t *)(object + 0x184) = 0;
    *(uint32_t *)(object + 0x188) = 0;
    *(uint32_t *)(object + 0x18c) = 0;
    *(uint32_t *)(object + 400) = 0x3f800000;
    *(uint32_t *)(object + 0x194) = 0;
    return;
  }
  doublePtr7 = (double *)(object + 0x158);
  *doublePtr7 = *(double *)(object + 0xf0) - *(double *)(ancestor + 0x20);
  *(double *)(object + 0x160) = *(double *)(object + 0xf8) - *(double *)(ancestor + 0x28);
  doubleValue1 = *(double *)(object + 0x100) - *(double *)(ancestor + 0x30);
  *(double *)(object + 0x168) = doubleValue1;
  localVar_30 = (double)*(float *)(ancestor + 0x88) * doubleValue1 +
             (double)*(float *)(ancestor + 0x7c) * *(double *)(object + 0x160) +
             (double)*(float *)(ancestor + 0x70) * *doublePtr7;
  localVar_28 = (double)*(float *)(ancestor + 0x80) * *(double *)(object + 0x160) +
             (double)*(float *)(ancestor + 0x8c) * doubleValue1 + (double)*(float *)(ancestor + 0x74) * *doublePtr7;
  localVar_20 = (double)*(float *)(ancestor + 0x84) * *(double *)(object + 0x160) +
             (double)*(float *)(ancestor + 0x90) * doubleValue1 + (double)*(float *)(ancestor + 0x78) * *doublePtr7;
  uintPtr5 = &localVar_30;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *(uint32_t *)doublePtr7 = *(uint32_t *)uintPtr5;
    uintPtr5 = (uint64_t *)((int32_t)uintPtr5 + 4);
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
  }
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x7c)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x70)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x74)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x88)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(ancestor + 0x8c)) << 32) | ((uint64_t)(*(uint32_t *)(ancestor + 0x80)) & 0xFFFFFFFFULL)));
  localVar_18 = (float)*(uint32_t *)(ancestor + 0x78);
  localVar_14 = (float)*(uint32_t *)(ancestor + 0x84);
  floatPtr9 = (float *)(object + 0x170);
  localVar_10 = (float)*(uint32_t *)(ancestor + 0x90);
  localVar_c = *(uint32_t *)(ancestor + 0x94);
  floatPtr6 = (float *)&localVar_30;
  floatPtr8 = floatPtr9;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr8 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr8 = floatPtr8 + 1;
  }
  localVar_c = *(int32_t *)(object + 0x194) + 1 + *(int32_t *)(object + 300);
  localVar_30 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x18c) * *(float *)(object + 0x110) +
                              *(float *)(object + 0x108) * *(float *)(object + 0x174) +
                              *(float *)(object + 0x180) * *(float *)(object + 0x10c)) << 32) | ((uint64_t)(*(float *)(object + 0x110) * *(float *)(object + 0x188) +
                              *(float *)(object + 0x108) * *floatPtr9 +
                              *(float *)(object + 0x17c) * *(float *)(object + 0x10c)) & 0xFFFFFFFFULL)));
  localVar_28 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x17c) * *(float *)(object + 0x118) +
                              *(float *)(object + 0x11c) * *(float *)(object + 0x188) +
                              *floatPtr9 * *(float *)(object + 0x114)) << 32) | ((uint64_t)(*(float *)(object + 400) * *(float *)(object + 0x110) +
                              *(float *)(object + 0x178) * *(float *)(object + 0x108) +
                              *(float *)(object + 0x184) * *(float *)(object + 0x10c)) & 0xFFFFFFFFULL)));
  localVar_20 = (double)((uint64_t)(((uint64_t)(*(float *)(object + 0x184) * *(float *)(object + 0x118) +
                              *(float *)(object + 400) * *(float *)(object + 0x11c) +
                              *(float *)(object + 0x178) * *(float *)(object + 0x114)) << 32) | ((uint64_t)(*(float *)(object + 0x180) * *(float *)(object + 0x118) +
                              *(float *)(object + 0x18c) * *(float *)(object + 0x11c) +
                              *(float *)(object + 0x114) * *(float *)(object + 0x174)) & 0xFFFFFFFFULL)));
  localVar_18 = *floatPtr9 * *(float *)(object + 0x120) +
             *(float *)(object + 0x188) * *(float *)(object + 0x128) +
             *(float *)(object + 0x17c) * *(float *)(object + 0x124);
  localVar_14 = *(float *)(object + 0x120) * *(float *)(object + 0x174) +
             *(float *)(object + 0x180) * *(float *)(object + 0x124) +
             *(float *)(object + 0x18c) * *(float *)(object + 0x128);
  localVar_10 = *(float *)(object + 0x178) * *(float *)(object + 0x120) +
             *(float *)(object + 0x184) * *(float *)(object + 0x124) +
             *(float *)(object + 400) * *(float *)(object + 0x128);
  floatPtr6 = (float *)&localVar_30;
  for (ancestor = 10; ancestor != 0; ancestor = ancestor + -1) {
    *floatPtr9 = *floatPtr6;
    floatPtr6 = floatPtr6 + 1;
    floatPtr9 = floatPtr9 + 1;
  }
  return;

}
