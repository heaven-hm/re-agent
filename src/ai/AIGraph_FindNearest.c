/*
 * Project I.G.I. (2000) - decompiled function 005096F0
 *
 * Name      : AIGraph_FindNearest
 * Module    : ai
 * Signature : uint32_t AIGraph_FindNearest(int32_t *arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIGraph_FindNearest(int32_t *arg1, int32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  double * dPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  int32_t * ptrVal9;
  long double fVal10;
  int32_t local_48;
  uint64_t local_44;
  uint32_t local_3c;
  uint64_t local_38;
  int32_t local_30 [4];
  uint8_t local_20 [28];

  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_38))){(const void *)&(local_38)}), 4, 0x41838800);
  *arg1 = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_44))){(const void *)&(local_44)}), 0, 0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_44))){(const void *)&(local_44)}), 4, 0);
  local_3c = 0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_38))){(const void *)&(local_38)}), 0, 0);
  local_30[0] = 0;
  local_30[1] = 0x41838800;
  local_30[2] = 0;
  local_30[3] = 0x41838800;
  local_48 = 0;
  if (0 < *(int32_t *)(arg2 + 0x58)) {
    do {
      iVal1 = Graph_GetNode(arg2,local_48);
      if ((iVal1 != 0) &&
         (uVal2 = AIGraph_GetViewCriteria(), (*(uint32_t *)(iVal1 + 0x30) & uVal2) == 0)) {
        Graph_GetNodePos(local_20,iVal1);
        fVal10 = (long double)Vec3d_Distance(local_20,arg3);
        iVal5 = 0;
        dPtr6 = (double *)&local_38;
        ptrVal3 = (int32_t *)&local_44;
        fVal10 = fVal10 - (long double)*(float *)(iVal1 + 0x24) * (long double)4096.0;
label_00509790:
        if (*ptrVal3 != 0) {
          if ((long double)*dPtr6 <= fVal10) goto code_r0x005097a2;
          uPtr7 = (uint32_t *)((int32_t)&local_44 + iVal5 * 4);
          uPtr8 = (uint32_t *)((int32_t)&local_44 + (iVal5 + 1) * 4);
          for (uVal2 = 2U - iVal5; uVal2 != 0; uVal2 = uVal2 - 1) {
            *uPtr8 = *uPtr7;
            uPtr7 = uPtr7 + 1;
            uPtr8 = uPtr8 + 1;
          }
          ptrVal3 = (int32_t *)((int32_t)&local_44 + (iVal5 * 2 + 3) * 4);
          ptrVal9 = local_30 + iVal5 * 2;
          for (iVal4 = (2U - iVal5 & 0x1fffffff) << 1; iVal4 != 0; iVal4 = iVal4 + -1) {
            *ptrVal9 = *ptrVal3;
            ptrVal3 = ptrVal3 + 1;
            ptrVal9 = ptrVal9 + 1;
          }
          for (iVal4 = 0; iVal4 != 0; iVal4 = iVal4 + -1) {
            *(char *)ptrVal9 = (char)*ptrVal3;
            ptrVal3 = (int32_t *)((int32_t)ptrVal3 + 1);
            ptrVal9 = (int32_t *)((int32_t)ptrVal9 + 1);
          }
        }
        if (iVal5 < 3) {
          *(double *)((int32_t)&local_44 + (iVal5 * 2 + 3) * 4) = (double)fVal10;
          *(int32_t *)((int32_t)&local_44 + iVal5 * 4) = iVal1;
        }
      }
label_005097b0:
      iVal1 = (int32_t)local_44;
      local_48 = local_48 + 1;
    } while (local_48 < *(int32_t *)(arg2 + 0x58));
    if ((int32_t)local_44 != 0) {
      Graph_GetNodePos(local_20,(int32_t)local_44);
      if (0.0 <= (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_38), 4)) << 32) | ((uint64_t)((uint32_t)local_38) & 0xFFFFFFFFULL)))) {
        *arg1 = iVal1;
        return 1;
      }
      *arg1 = iVal1;
      return 2;
    }
  }
  return 0;
code_r0x005097a2:
  iVal5 = iVal5 + 1;
  ptrVal3 = ptrVal3 + 1;
  dPtr6 = dPtr6 + 1;
  if (2 < iVal5) goto label_005097b0;
  goto label_00509790;
}
