/*
 * Project I.G.I. (2000) - decompiled function 004E53C0
 *
 * Name      : CellMask_Create
 * Module    : ai
 * Signature : CellMask * CellMask_Create(int intValue, void * dataPtr, int unk, Vec3d * pos, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

CellMask * CellMask_Create(int intValue, void * dataPtr, int unk, Vec3d * pos, float floatValue)
{
  uint32_t size = (uint32_t)(intValue);
  uint32_t tree = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t unknownValue = (uint32_t)(unk);
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  double range = (double)(floatValue);
  int32_t intValue1;
  uint32_t * alloc;
  int32_t * ptrVal3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  double localVar_44;
  double localVar_3c;
  uint32_t localVar_34;
  uint32_t localVar_30;
  double localVar_2c;
  double localVar_24;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t * localVar_14;
  uint32_t localVar_10;
  double * localVar_c;
  float localVar_8;

  uintValue5 = (int32_t)(size * size + ((int32_t)(size * size) >> 0x1f & 7U)) >> 3;
  alloc = (uint32_t *)Mem_Alloc(uintValue5 + 0xf,4);
  alloc[2] = size;
  ptrVal3 = (int32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00b019e4 + globalData_00b019e8 * 4) * globalData_00b019f0 + globalData_00b019e0));
  *(int32_t *)igi_ptr((uintptr_t)(globalData_00b019f4 + (intptr_t)ptrVal3)) = globalData_00b019e8;
  globalData_00b019e8 = globalData_00b019e8 + 1;
  *alloc = ptrVal3;
  *ptrVal3 = (int32_t)alloc;
  intValue1 = 0;
  if (size != 0) {
    for (; (size >> intValue1 & 1) == 0; intValue1 = intValue1 + 1) {
    }
  }
  alloc[1] = intValue1;
  if (0 < (int32_t)uintValue5) {
    uintPtr6 = alloc + 3;
    for (uintValue4 = uintValue5 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *uintPtr6 = 0;
      uintPtr6 = uintPtr6 + 1;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *(uint8_t *)uintPtr6 = 0;
      uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
    }
  }
  localVar_c = position;
  localVar_44 = (double)((float)*position - range);
  localVar_34 = 0;
  localVar_3c = (double)((float)position[1] - range);
  localVar_30 = 0xc1d00000;
  localVar_1c = 0;
  localVar_18 = 0x41d00000;
  localVar_10 = size;
  localVar_2c = (double)(range + (float)*position);
  localVar_8 = range;
  localVar_24 = (double)(range + (float)position[1]);
  localVar_14 = alloc;
  DynCube_SendEventBox
            (tree,((uint32_t)(((uint64_t)((int3)((uint32_t)&localVar_2c >> 8)) << 8) | ((uint64_t)(globalData_00a5e408) & 0xFFULL))),&localVar_14,&localVar_44,
             &localVar_2c,0x20000000,unknownValue);
  return (CellMask *)igi_guest_ptr((uint32_t)((int32_t)alloc));

}
