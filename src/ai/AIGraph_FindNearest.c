/*
 * Project I.G.I. (2000) - decompiled function 005096F0
 *
 * Name      : AIGraph_FindNearest
 * Module    : ai
 * Signature : uint32_t AIGraph_FindNearest(int32_t *parameter1,int32_t parameter2,uint32_t parameter3)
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

uint32_t AIGraph_FindNearest(int32_t *parameter1,int32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  double *doublePointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  int32_t *pointerValue9;
  long double floatValue10;
  int32_t localValue_48;
  uint64_t localValue_44;
  uint32_t localValue_3c;
  uint64_t localValue_38;
  int32_t localValue_30 [4];
  uint8_t localValue_20 [28];

  igi_subpiece32((const void *)&(localValue_38), 4) = 0x41838800;
  *parameter1 = 0;
  igi_subpiece32((const void *)&(localValue_44), 0) = 0;
  igi_subpiece32((const void *)&(localValue_44), 4) = 0;
  localValue_3c = 0;
  igi_subpiece32((const void *)&(localValue_38), 0) = 0;
  localValue_30[0] = 0;
  localValue_30[1] = 0x41838800;
  localValue_30[2] = 0;
  localValue_30[3] = 0x41838800;
  localValue_48 = 0;
  if (0 < *(int32_t *)(parameter2 + 0x58)) {
    do {
      integerValue1 = Graph_GetNode(parameter2,localValue_48);
      if ((integerValue1 != 0) &&
         (unsignedValue2 = AIGraph_GetViewCriteria(), (*(uint32_t *)(integerValue1 + 0x30) & unsignedValue2) == 0)) {
        Graph_GetNodePos(localValue_20,integerValue1);
        floatValue10 = (long double)Vec3d_Distance(localValue_20,parameter3);
        integerValue5 = 0;
        doublePointer6 = (double *)&localValue_38;
        pointerValue3 = (int32_t *)&localValue_44;
        floatValue10 = floatValue10 - (long double)*(float *)(integerValue1 + 0x24) * (long double)4096.0;
label_00509790:
        if (*pointerValue3 != 0) {
          if ((long double)*doublePointer6 <= floatValue10) goto code_r0x005097a2;
          unsignedPointer7 = (uint32_t *)((int32_t)&localValue_44 + integerValue5 * 4);
          unsignedPointer8 = (uint32_t *)((int32_t)&localValue_44 + (integerValue5 + 1) * 4);
          for (unsignedValue2 = 2U - integerValue5; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
            *unsignedPointer8 = *unsignedPointer7;
            unsignedPointer7 = unsignedPointer7 + 1;
            unsignedPointer8 = unsignedPointer8 + 1;
          }
          pointerValue3 = (int32_t *)((int32_t)&localValue_44 + (integerValue5 * 2 + 3) * 4);
          pointerValue9 = localValue_30 + integerValue5 * 2;
          for (integerValue4 = (2U - integerValue5 & 0x1fffffff) << 1; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *pointerValue9 = *pointerValue3;
            pointerValue3 = pointerValue3 + 1;
            pointerValue9 = pointerValue9 + 1;
          }
          for (integerValue4 = 0; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
            *(char *)pointerValue9 = (char)*pointerValue3;
            pointerValue3 = (int32_t *)((int32_t)pointerValue3 + 1);
            pointerValue9 = (int32_t *)((int32_t)pointerValue9 + 1);
          }
        }
        if (integerValue5 < 3) {
          *(double *)((int32_t)&localValue_44 + (integerValue5 * 2 + 3) * 4) = (double)floatValue10;
          *(int32_t *)((int32_t)&localValue_44 + integerValue5 * 4) = integerValue1;
        }
      }
label_005097b0:
      integerValue1 = (int32_t)localValue_44;
      localValue_48 = localValue_48 + 1;
    } while (localValue_48 < *(int32_t *)(parameter2 + 0x58));
    if ((int32_t)localValue_44 != 0) {
      Graph_GetNodePos(localValue_20,(int32_t)localValue_44);
      if (0.0 <= (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_38), 4)) << 32) | ((uint64_t)((uint32_t)localValue_38) & 0xFFFFFFFFULL)))) {
        *parameter1 = integerValue1;
        return 1;
      }
      *parameter1 = integerValue1;
      return 2;
    }
  }
  return 0;
code_r0x005097a2:
  integerValue5 = integerValue5 + 1;
  pointerValue3 = pointerValue3 + 1;
  doublePointer6 = doublePointer6 + 1;
  if (2 < integerValue5) goto label_005097b0;
  goto label_00509790;
}
