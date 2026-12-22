/*
 * Project I.G.I. (2000) - decompiled function 0052FFA0
 *
 * Name      : WaterMesh_Subdivide
 * Module    : fx
 * Signature : void WaterMesh_Subdivide(WaterMesh * waterMesh, WaterNode * waterNode)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Subdivide(WaterMesh * waterMesh, WaterNode * waterNode)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  double * num = (double *)igi_ptr((uintptr_t)(waterNode));
  double * doublePtr1;
  int32_t intValue2;
  int32_t intValue3;
  double * doublePtr4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t localVar_34;
  int32_t localVar_30;
  uint64_t localVar_18;

  doublePtr4 = num;
  uintValue7 = *(uint32_t *)(num + 4);
  localVar_34 = 0;
  uintValue6 = uintValue7 >> 1;
  localVar_30 = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_18))){(const void *)&(localVar_18)}), 0, (uint32_t)(int64_t)ROUND(ABS(((double)uintValue6 + *num) - *(double *)(weight + 0x4870))));
  if (((((uintValue7 < (uint32_t)localVar_18) ||
        (igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_18))){(const void *)&(localVar_18)}), 0, (uint32_t)(int64_t)
                    ROUND(ABS(((double)uintValue6 + num[1]) - *(double *)(weight + 0x4878)))),
        uintValue7 < (uint32_t)localVar_18)) || ((double)uintValue7 <= 131072.0)) ||
      ((float)uintValue7 * 1.5 <= (float)*(double *)(weight + 0x4a78))) &&
     (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x1c)) != 0)) {
    WaterMesh_CheckVisible((WaterMesh *)(uintptr_t)(weight), (WaterNode *)(uintptr_t)(num));
    *(uint32_t *)(num + 5) = 0;
    return;
  }
  intValue2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)num + 0x1c));
  *(uint32_t *)(num + 5) = 1;
  intValue3 = (&globalData_00a84584)[intValue2];
  switch(intValue3) {
  case 0:
    localVar_34 = 0;
    (&globalData_00a84584)[intValue2] = intValue3 + 1;
    localVar_30 = 0;
    num = (double *)0x0;
    break;
  case 1:
    localVar_34 = 0;
    (&globalData_00a84584)[intValue2] = intValue3 + 1;
    localVar_30 = 2;
    num = (double *)0x0;
    break;
  case 2:
    localVar_34 = 2;
    (&globalData_00a84584)[intValue2] = intValue3 + 1;
    localVar_30 = 0;
    num = (double *)0x0;
    break;
  case 3:
    localVar_34 = 2;
    localVar_30 = 2;
  default:
    (&globalData_00a84584)[intValue2] = intValue3 + 1;
    num = (double *)0x0;
  }
  do {
    uintValue7 = 0;
    do {
      doublePtr1 = (double *)(uintptr_t)(int64_t)(((uintValue7 + ((int32_t)num + *(int32_t *)igi_ptr((uintptr_t)((intptr_t)doublePtr4 + 0x1c)) * 4 + localVar_34) * 4 + localVar_30
                ) * 0x30 + 0xc40 + weight));
      *(double **)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x2c)) = doublePtr4;
      intValue2 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 0x1c));
      *(uint32_t *)(doublePtr1 + 4) = uintValue6;
      *(int32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x1c)) = intValue2 + 1;
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x14)) = 0;
      *doublePtr1 = (double)((int32_t)num * uintValue6) + *doublePtr4;
      doublePtr1[1] = (double)(uintValue7 * uintValue6) + doublePtr4[1];
      uintValue5 = *(uint32_t *)(weight + 0x4abc);
      if (*(uint32_t *)(weight + 0x4abc) <= *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x1c))) {
        uintValue5 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x1c));
      }
      *(uint32_t *)(weight + 0x4abc) = uintValue5;
      if (num == (double *)0x0) {
        uintValue5 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x14)) | 0x10;
      }
      else {
        uintValue5 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x14)) | 8;
      }
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x14)) = uintValue5;
      if (uintValue7 == 0) {
        uintValue5 = uintValue5 | 4;
      }
      else {
        uintValue5 = uintValue5 | 2;
      }
      localVar_18 = (uint64_t)*(uint32_t *)(doublePtr1 + 4);
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr1 + 0x14)) = uintValue5;
      if (131072.0 < (double)localVar_18) {
        ((uint32_t (*)())WaterMesh_Subdivide)(weight,doublePtr1);
      }
      else {
        WaterMesh_CheckVisible((WaterMesh *)(uintptr_t)((WaterMesh *)0), (WaterNode *)(uintptr_t)((WaterNode *)0));
        *(uint32_t *)(doublePtr1 + 5) = 0;
      }
      uintValue7 = uintValue7 + 1;
    } while (uintValue7 < 2);
    num = (double *)(uintptr_t)(int64_t)(((int32_t)num + 1));
  } while (num < 2);
  return;

}
