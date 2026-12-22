/*
 * Project I.G.I. (2000) - decompiled function 004F9A40
 *
 * Name      : Graph_IsInNode
 * Module    : graph
 * Signature : uint32_t Graph_IsInNode(double * position, int32_t node, double tol, int32_t checkZ)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_IsInNode(double * position, int32_t node, double tol, int32_t checkZ)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t zero;
  uint16_t uintValue6;
  double localVar_58;
  double localVar_50;
  uint32_t localVar_48;
  uint32_t stackUint_44;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  float localVar_28;
  float localVar_24;
  float localVar_1c;
  float localVar_18;
  float localVar_10;
  float localVar_c;

  Graph_GetNodePos((Vec3d *)(uintptr_t)(&localVar_40), (GraphNode *)(uintptr_t)(node));
  localVar_58 = *position - localVar_40;
  localVar_50 = position[1] - localVar_38;
  localVar_30 = position[2] - localVar_30;
  if (checkZ != '\0') {
    if (localVar_30 < 0.0) {
      localVar_30 = -localVar_30;
    }
    if (localVar_30 >= 4096.0 && (localVar_30 == 4096.0) == 0) {
      return (uint32_t)(uint16_t)((uint16_t)(localVar_30 < 4096.0) << 8 | (uint16_t)igi_nan_cmp(localVar_30) << 10 |
                           (uint16_t)(localVar_30 == 4096.0) << 0xe);
    }
  }
  localVar_48 = 0;
  stackUint_44 = 0;
  zero = Vec3d_IsZero(&localVar_58);
  if ((char)zero == '\0') {
    Graph_GetNodeMatrix(&localVar_28,node,1);
    floatValue1 = localVar_28 * (float)localVar_58 +
            localVar_1c * (float)localVar_50 + localVar_10 * (float)(double)((uint64_t)(((uint64_t)(stackUint_44) << 32) | ((uint64_t)(localVar_48) & 0xFFFFFFFFULL)));
    floatValue2 = localVar_24 * (float)localVar_58 +
            localVar_18 * (float)localVar_50 + localVar_c * (float)(double)((uint64_t)(((uint64_t)(stackUint_44) << 32) | ((uint64_t)(localVar_48) & 0xFFFFFFFFULL)));
    floatValue3 = *(float *)(node + 0x24) + (float)tol;
    floatValue4 = floatValue3 * -4096.0;
    zero = (uint32_t)(uint16_t)((uint16_t)(floatValue1 < floatValue4) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue4)) << 10 |
                          (uint16_t)(floatValue1 == floatValue4) << 0xe);
    if (floatValue1 >= floatValue4) {
      floatValue3 = floatValue3 * 4096.0;
      zero = (uint32_t)(uint16_t)((uint16_t)(floatValue1 < floatValue3) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue3)) << 10
                            | (uint16_t)(floatValue1 == floatValue3) << 0xe);
      if ((floatValue1 < floatValue3 || (floatValue1 == floatValue3) != 0) &&
         (zero = (uint32_t)(uint16_t)((uint16_t)(floatValue2 < floatValue4) << 8 |
                                 (uint16_t)(igi_nan_cmp(floatValue2) || igi_nan_cmp(floatValue4)) << 10 |
                                (uint16_t)(floatValue2 == floatValue4) << 0xe), floatValue2 >= floatValue4)) {
        uintValue6 = (uint16_t)(floatValue2 < floatValue3) << 8 | (uint16_t)(igi_nan_cmp(floatValue2) || igi_nan_cmp(floatValue3)) << 10 |
                (uint16_t)(floatValue2 == floatValue3) << 0xe;
        zero = (uint32_t)uintValue6;
        if (floatValue2 < floatValue3 || (floatValue2 == floatValue3) != 0) {
          return ((uint32_t)(((uint64_t)((uint3)(uint8_t)(uintValue6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return zero & 0xffffff00;
}
