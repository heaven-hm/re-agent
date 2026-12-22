/*
 * Project I.G.I. (2000) - decompiled function 0051FBA0
 *
 * Name      : MoveRigidObj_Apply
 * Module    : physics
 * Signature : void MoveRigidObj_Apply(MoveRigidObj * moveRigidObj, RigidDynCubeObj * rigidDynCubeObj, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Apply(MoveRigidObj * moveRigidObj, RigidDynCubeObj * rigidDynCubeObj, char character)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(moveRigidObj));
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  int32_t force = (int32_t)(character);
  int32_t entryOffset;
  int32_t entryOffset2;
  float floatValue3;
  float floatValue4;
  uint32_t uintValue5;
  long double radius;
  int32_t localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  if ((*(double *)(task + 0x1a0) != *(double *)(task + 0x1a8)) || (force != '\0')) {
    localVar_20 = (int32_t)(int64_t)ROUND(*(double *)(task + 0x1a0));
    uintValue5 = localVar_20 + 1U & 0x80000001;
    if ((int32_t)uintValue5 < 0) {
      uintValue5 = (uintValue5 - 1 | 0xfffffffe) + 1;
    }
    floatValue4 = (float)*(double *)(task + 0x1a0) - (float)localVar_20;
    floatValue3 = 1.0 - floatValue4;
    entryOffset = task + localVar_20 * 0x18;
    entryOffset2 = task + uintValue5 * 0x18;
    localVar_18 = (double)(floatValue4 * (float)*(double *)(task + (uintValue5 * 3 + 0x1e) * 8) +
                       floatValue3 * (float)*(double *)(task + (localVar_20 * 3 + 0x1e) * 8));
    localVar_10 = (double)(floatValue3 * (float)*(double *)(entryOffset + 0xf8) +
                       floatValue4 * (float)*(double *)(entryOffset2 + 0xf8));
    localVar_8 = (double)(floatValue3 * (float)*(double *)(entryOffset + 0x100) +
                      floatValue4 * (float)*(double *)(entryOffset2 + 0x100));
    Matrix_SetEuler
              ((Matrix *)(uintptr_t)(object + 0x70), (float)(floatValue4 * *(float *)(task + 0x150 + uintValue5 * 4) +
               floatValue3 * *(float *)(task + 0x150 + localVar_20 * 4)), (float)(floatValue4 * *(float *)(task + 0x158 + uintValue5 * 4) +
               floatValue3 * *(float *)(task + 0x158 + localVar_20 * 4)), (float)(floatValue4 * *(float *)(task + 0x160 + uintValue5 * 4) +
               floatValue3 * *(float *)(task + 0x160 + localVar_20 * 4)));
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue3 = *(float *)(object + 0xa0);
    }
    else {
      floatValue3 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue3) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        floatValue3 = *(float *)(object + 0xa0);
      }
      else {
        floatValue3 = *(float *)(object + 0x9c);
      }
    }
    else {
      floatValue3 = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
    DynCube_Move
              (*(uint32_t *)(object + 0x68),object,&localVar_18,(float)(radius * (long double)floatValue3));
    *(uint32_t *)(task + 0x1a8) = *(uint32_t *)(task + 0x1a0);
    *(uint32_t *)(task + 0x1ac) = *(uint32_t *)(task + 0x1a4);
  }
  return;

}
