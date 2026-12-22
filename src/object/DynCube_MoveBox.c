/*
 * Project I.G.I. (2000) - decompiled function 004C6E70
 *
 * Name      : DynCube_MoveBox
 * Module    : object
 * Signature : void DynCube_MoveBox(Terrain * terrain, DynCubeObj * obj, const Vec3d * pos, const Vec3d * vec3D, const Vec3d * vec3D2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_MoveBox(Terrain * terrain, DynCubeObj * obj, const Vec3d * pos, const Vec3d * vec3D, const Vec3d * vec3D2)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  int32_t object = (int32_t)igi_guest_addr((const void *)(obj));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  double * min = (double *)igi_ptr((uintptr_t)(vec3D));
  double * max = (double *)igi_ptr((uintptr_t)(vec3D2));
  uint32_t _local_44;
  double doubleValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  char charValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint32_t * localVar_4c;
  uint32_t localVar_48;
  uint32_t localVar_44;
  uint32_t stackUint_40;
  int32_t localVar_3c;
  uint32_t stackUint_38;
  int32_t localVar_34;
  uint32_t stackUint_30;
  int32_t localVar_2c;
  int32_t localVar_28;
  int32_t localVar_24;
  int32_t localVar_20;
  int32_t localVar_1c;
  int32_t localVar_18;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t localVar_c;

  localVar_4c = *(uint32_t **)(object + 0x50);
  charValue5 = Vec3d_Equal(position,object + 0x20);
  if (charValue5 == '\0') {
    localVar_34 = (int32_t)(int64_t)ROUND(*position);
    localVar_2c = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(position[1]);
    localVar_28 = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(position[2]);
    localVar_24 = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(*min);
    localVar_14 = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(min[1]);
    localVar_10 = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(min[2]);
    localVar_c = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(*max);
    localVar_20 = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(max[1]);
    localVar_1c = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(max[2]);
    intValue4 = localVar_34;
    localVar_34 = (int32_t)(int64_t)ROUND(*(double *)(object + 0x20));
    localVar_34 = localVar_34 + *(int32_t *)(task + 0xde0);
    stackUint_30 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(object + 0x20)) >> 0x20);
    localVar_3c = (int32_t)(int64_t)ROUND(*(double *)(object + 0x28));
    localVar_3c = localVar_3c + *(int32_t *)(task + 0xde4);
    stackUint_38 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(object + 0x28)) >> 0x20);
    doubleValue1 = *(double *)(object + 0x30);
    localVar_44 = (uint32_t)(int64_t)ROUND(doubleValue1);
    localVar_48 = localVar_44 + *(int32_t *)(task + 0xde8);
    localVar_2c = localVar_2c + *(int32_t *)(task + 0xde0);
    localVar_28 = localVar_28 + *(int32_t *)(task + 0xde4);
    localVar_24 = localVar_24 + *(int32_t *)(task + 0xde8);
    localVar_14 = localVar_14 + *(int32_t *)(task + 0xde0);
    localVar_10 = localVar_10 + *(int32_t *)(task + 0xde4);
    localVar_c = localVar_c + *(int32_t *)(task + 0xde8);
    localVar_20 = localVar_20 + *(int32_t *)(task + 0xde0);
    localVar_1c = localVar_1c + *(int32_t *)(task + 0xde4);
    intValue2 = *(int32_t *)(task + 0xde8);
    *(uint32_t *)(object + 0x20) = *(uint32_t *)position;
    *(uint32_t *)(object + 0x24) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 4));
    *(uint32_t *)(object + 0x28) = *(uint32_t *)(position + 1);
    *(uint32_t *)(object + 0x2c) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0xc));
    *(uint32_t *)(object + 0x30) = *(uint32_t *)(position + 2);
    *(uint32_t *)(object + 0x34) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)position + 0x14));
    intValue8 = localVar_20 + -1;
    intValue7 = localVar_1c + -1;
    localVar_18 = intValue4 + intValue2 + -1;
    *(float *)(object + 0x44) =
         (float)(SQRT(((long double)*max - (long double)*min) *
                      ((long double)*max - (long double)*min) +
                      ((long double)max[1] - (long double)min[1]) *
                      ((long double)max[1] - (long double)min[1]) +
                      ((long double)max[2] - (long double)min[2]) *
                      ((long double)max[2] - (long double)min[2])) * (long double)0.5);
    _local_44 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(doubleValue1) >> 0x20)) << 32) | ((uint64_t)(*localVar_4c) & 0xFFFFFFFFULL)));
    localVar_48 = DynCube_CellSize((int)(localVar_34), (int)(localVar_3c), (int)(localVar_48), (int)(localVar_2c), (int)(localVar_28), (int)(localVar_24));
    uintValue6 = DynCube_CellSize((int)(localVar_14), (int)(localVar_10), (int)(localVar_c), (int)(intValue8), (int)(intValue7), (int)(localVar_18));
    if (localVar_48 < uintValue6) {
      localVar_48 = uintValue6;
    }
    else if ((localVar_44 == localVar_48) && (localVar_48 == uintValue6)) {
      return;
    }
    uintValue3 = localVar_48;
    DynCubeNode_Unlink((DynCubeNode *)(uintptr_t)(localVar_4c), (DynCubeObj *)(uintptr_t)(object));
    if (localVar_44 < uintValue3) {
      DynCube_Ascend((Terrain *)(uintptr_t)(task), (unsigned int)(uintValue3), (unsigned int)(localVar_44), (DynCubeNode **)(uintptr_t)(&localVar_4c));
    }
    DynCube_Insert((Terrain *)(uintptr_t)(task), (DynCubeNode *)(uintptr_t)(localVar_4c), (DynCubeObj *)(uintptr_t)(object), (unsigned int)(uintValue6), (unsigned int)(localVar_2c), (unsigned int)(localVar_28), (unsigned int)(localVar_24));
  }
  return;

}
