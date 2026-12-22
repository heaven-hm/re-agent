/*
 * Project I.G.I. (2000) - decompiled function 004C6940
 *
 * Name      : DynCube_Move
 * Module    : object
 * Signature : uint32_t DynCube_Move(int32_t task, int32_t object, double * position, double radius)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_Move(int32_t task, int32_t object, double * position, double radius)
{
  uint32_t _local_28;
  double doubleValue1;
  int32_t intValue2;
  char charValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint16_t uintValue7;
  int32_t intValue8;
  uint32_t * localVar_2c;
  uint32_t localVar_28;
  uint32_t stackUint_24;
  int32_t localVar_20;
  int32_t localVar_1c;
  uint32_t stackUint_18;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t localVar_c;

  localVar_2c = *(uint32_t **)(object + 0x50);
  charValue3 = Vec3d_Equal(position,object + 0x20);
  if ((charValue3 == '\0') || (radius != *(float *)(object + 0x44))) {
    localVar_1c = (int32_t)(int64_t)ROUND(radius);
    intValue2 = localVar_1c;
    localVar_1c = (int32_t)(int64_t)ROUND(*position);
    localVar_14 = localVar_1c;
    localVar_1c = (int32_t)(int64_t)ROUND(position[1]);
    localVar_10 = localVar_1c;
    localVar_1c = (int32_t)(int64_t)ROUND(position[2]);
    localVar_14 = localVar_14 + *(int32_t *)(task + 0xde0);
    localVar_20 = *(int32_t *)(task + 0xde8);
    localVar_10 = localVar_10 + *(int32_t *)(task + 0xde4);
    localVar_c = localVar_1c + localVar_20;
    localVar_1c = (int32_t)(int64_t)ROUND(*(double *)(object + 0x20));
    intValue4 = localVar_1c + *(int32_t *)(task + 0xde0);
    localVar_1c = (int32_t)(int64_t)ROUND(*(double *)(object + 0x28));
    localVar_1c = localVar_1c + *(int32_t *)(task + 0xde4);
    stackUint_18 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(object + 0x28)) >> 0x20);
    doubleValue1 = *(double *)(object + 0x30);
    localVar_28 = (uint32_t)(int64_t)ROUND(doubleValue1);
    intValue8 = localVar_28 + localVar_20;
    *(uint32_t *)(object + 0x20) = *(uint32_t *)position;
    *(uint32_t *)(object + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 4));
    *(uint32_t *)(object + 0x28) = *(uint32_t *)(position + 1);
    *(uint32_t *)(object + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0xc));
    *(uint32_t *)(object + 0x30) = *(uint32_t *)(position + 2);
    *(uint32_t *)(object + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0x14));
    *(float *)(object + 0x44) = radius;
    _local_28 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(doubleValue1) >> 0x20)) << 32) | ((uint64_t)(*localVar_2c) & 0xFFFFFFFFULL)));
    uintValue5 = DynCube_CellSize((int)(intValue4), (int)(localVar_1c), (int)(intValue8), (int)(localVar_14), (int)(localVar_10), (int)(localVar_c));
    uintValue6 = DynCube_CellSize((int)(localVar_14 - intValue2), (int)(localVar_10 - intValue2), (int)(localVar_c - intValue2), (int)(localVar_14 + intValue2), (int)(localVar_10 + intValue2), (int)(localVar_c + intValue2));
    if (uintValue5 < uintValue6) {
      uintValue5 = uintValue6;
    }
    else if ((localVar_28 == uintValue5) && (uintValue5 == uintValue6)) {
      return 0;
    }
    DynCubeNode_Unlink((DynCubeNode *)(uintptr_t)(localVar_2c), (DynCubeObj *)(uintptr_t)(object));
    if (localVar_28 < uintValue5) {
      DynCube_Ascend((Terrain *)(uintptr_t)(task), (unsigned int)(uintValue5), (unsigned int)(localVar_28), (DynCubeNode **)(uintptr_t)(&localVar_2c));
    }
    else {
      uintValue7 = 0x8000;
      for (intValue2 = localVar_2c[0xb]; intValue2 != 0; intValue2 = *(int32_t *)(intValue2 + 0x58)) {
        uintValue7 = uintValue7 | *(uint16_t *)(intValue2 + 0x5c);
      }
      *(uint16_t *)(localVar_2c + 0xe) = uintValue7;
    }
    DynCube_Insert((Terrain *)(uintptr_t)(task), (DynCubeNode *)(uintptr_t)(localVar_2c), (DynCubeObj *)(uintptr_t)(object), (unsigned int)(uintValue6), (unsigned int)(localVar_14), (unsigned int)(localVar_10), (unsigned int)(localVar_c));
  }
  return 0;
}
