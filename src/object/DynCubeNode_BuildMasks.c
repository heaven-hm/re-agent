/*
 * Project I.G.I. (2000) - decompiled function 004CE910
 *
 * Name      : DynCubeNode_BuildMasks
 * Module    : object
 * Signature : void DynCubeNode_BuildMasks(Terrain * terrain, DynCubeNode * dynCubeNode, int unk, const Vec3d * pos)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCubeNode_BuildMasks(Terrain * terrain, DynCubeNode * dynCubeNode, int unk, const Vec3d * pos)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(terrain));
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(dynCubeNode));
  uint32_t unknownValue = (uint32_t)(unk);
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  int32_t * ptrVal1;
  int32_t create;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  double * doublePtr6;
  int32_t * localVar_1c;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  uintValue4 = 0;
  localVar_1c = node + 3;
  do {
    ptrVal1 = (int32_t *)*localVar_1c;
    if (ptrVal1 != (int32_t *)0x0) {
      create = *ptrVal1;
      uintPtr5 = position;
      doublePtr6 = &localVar_18;
      for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
        *(uint32_t *)doublePtr6 = *uintPtr5;
        uintPtr5 = uintPtr5 + 1;
        doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
      }
      localVar_18 = (double)(int32_t)(((uintValue4 & 1) * 2 + -1) * create) + localVar_18;
      localVar_10 = (double)(int32_t)(((uintValue4 & 2) - 1) * create) + localVar_10;
      localVar_8 = (double)(int32_t)((((int32_t)uintValue4 >> 1 & 2U) - 1) * create) + localVar_8;
      ((uint32_t (*)())DynCubeNode_BuildMasks)(task,ptrVal1,unknownValue,&localVar_18);
    }
    uintValue4 = uintValue4 + 1;
    localVar_1c = localVar_1c + 1;
  } while ((int32_t)uintValue4 < 8);
  if (node[0xf] != 0) {
    CellMask_Free((CellMask *)(uintptr_t)(node[0xf]));
  }
  if (*node == 0x100000) {
    create = CellMask_Create((int)(0x100), (void *)(uintptr_t)(task), (int)(unknownValue), (Vec3d *)(uintptr_t)(position), (float)(0x49800000));
    node[0xf] = create;
  }
  return;

}
