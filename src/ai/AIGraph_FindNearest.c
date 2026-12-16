/*
 * Project I.G.I. (2000) - decompiled function 005096F0
 *
 * Name      : AIGraph_FindNearest
 * Module    : ai
 * Signature : uint32_t AIGraph_FindNearest(int32_t * out, int32_t group, uint32_t position)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_FindNearest(int32_t * out, int32_t group, uint32_t position)
{
  int32_t node;
  uint32_t uintValue2;
  int32_t * ptrVal3;
  int32_t index;
  int32_t intValue5;
  double * doublePtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  int32_t * ptrVal9;
  long double floatValue10;
  int32_t localVar_48;
  uint64_t localVar_44;
  uint32_t localVar_3c;
  uint64_t localVar_38;
  int32_t localVar_30 [4];
  uint8_t localVar_20 [28];

  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_38))){(const void *)&(localVar_38)}), 4, 0x41838800);
  *out = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_44))){(const void *)&(localVar_44)}), 0, 0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_44))){(const void *)&(localVar_44)}), 4, 0);
  localVar_3c = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_38))){(const void *)&(localVar_38)}), 0, 0);
  localVar_30[0] = 0;
  localVar_30[1] = 0x41838800;
  localVar_30[2] = 0;
  localVar_30[3] = 0x41838800;
  localVar_48 = 0;
  if (0 < *(int32_t *)(group + 0x58)) {
    do {
      node = Graph_GetNode((Graph *)(uintptr_t)(group), (int)(localVar_48));
      if ((node != 0) &&
         (uintValue2 = AIGraph_GetViewCriteria(), (*(uint32_t *)(node + 0x30) & uintValue2) == 0)) {
        Graph_GetNodePos((Vec3d *)(uintptr_t)(localVar_20), (GraphNode *)(uintptr_t)(node));
        floatValue10 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(localVar_20), (const Vec3d *)(uintptr_t)(position));
        intValue5 = 0;
        doublePtr6 = (double *)&localVar_38;
        ptrVal3 = (int32_t *)&localVar_44;
        floatValue10 = floatValue10 - (long double)*(float *)(node + 0x24) * (long double)4096.0;
label_00509790:
        if (*ptrVal3 != 0) {
          if ((long double)*doublePtr6 <= floatValue10) goto code_r0x005097a2;
          uintPtr7 = (uint32_t *)((int32_t)&localVar_44 + intValue5 * 4);
          uintPtr8 = (uint32_t *)((int32_t)&localVar_44 + (intValue5 + 1) * 4);
          for (uintValue2 = 2U - intValue5; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
            *uintPtr8 = *uintPtr7;
            uintPtr7 = uintPtr7 + 1;
            uintPtr8 = uintPtr8 + 1;
          }
          ptrVal3 = (int32_t *)((int32_t)&localVar_44 + (intValue5 * 2 + 3) * 4);
          ptrVal9 = localVar_30 + intValue5 * 2;
          for (index = (2U - intValue5 & 0x1fffffff) << 1; index != 0; index = index + -1) {
            *ptrVal9 = *ptrVal3;
            ptrVal3 = ptrVal3 + 1;
            ptrVal9 = ptrVal9 + 1;
          }
          for (index = 0; index != 0; index = index + -1) {
            *(char *)ptrVal9 = (char)*ptrVal3;
            ptrVal3 = (int32_t *)((int32_t)ptrVal3 + 1);
            ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
          }
        }
        if (intValue5 < 3) {
          *(double *)((int32_t)&localVar_44 + (intValue5 * 2 + 3) * 4) = (double)floatValue10;
          *(int32_t *)((int32_t)&localVar_44 + intValue5 * 4) = node;
        }
      }
label_005097b0:
      node = (int32_t)localVar_44;
      localVar_48 = localVar_48 + 1;
    } while (localVar_48 < *(int32_t *)(group + 0x58));
    if ((int32_t)localVar_44 != 0) {
      Graph_GetNodePos((Vec3d *)(uintptr_t)(localVar_20), (GraphNode *)(uintptr_t)((int32_t)localVar_44));
      if (0.0 <= (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_38), 4)) << 32) | ((uint64_t)((uint32_t)localVar_38) & 0xFFFFFFFFULL)))) {
        *out = node;
        return 1;
      }
      *out = node;
      return 2;
    }
  }
  return 0;
code_r0x005097a2:
  intValue5 = intValue5 + 1;
  ptrVal3 = ptrVal3 + 1;
  doublePtr6 = doublePtr6 + 1;
  if (2 < intValue5) goto label_005097b0;
  goto label_00509790;
}
