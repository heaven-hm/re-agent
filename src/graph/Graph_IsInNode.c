/*
 * Project I.G.I. (2000) - decompiled function 004F9A40
 *
 * Name      : Graph_IsInNode
 * Module    : graph
 * Signature : uint32_t Graph_IsInNode(double *parameter1,int32_t parameter2,double parameter3,char parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_IsInNode(double *parameter1,int32_t parameter2,double parameter3,char parameter4)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t unsignedValue5;
  uint16_t unsignedValue6;
  double localValue_58;
  double localValue_50;
  uint32_t localValue_48;
  uint32_t stackUnsignedValue_44;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  float localValue_28;
  float localValue_24;
  float localValue_1c;
  float localValue_18;
  float localValue_10;
  float localValue_c;

  Graph_GetNodePos(&localValue_40,parameter2);
  localValue_58 = *parameter1 - localValue_40;
  localValue_50 = parameter1[1] - localValue_38;
  localValue_30 = parameter1[2] - localValue_30;
  if (parameter4 != '\0') {
    if (localValue_30 < 0.0) {
      localValue_30 = -localValue_30;
    }
    if (localValue_30 >= 4096.0 && (localValue_30 == 4096.0) == 0) {
      return (uint32_t)(uint16_t)((uint16_t)(localValue_30 < 4096.0) << 8 | (uint16_t)NAN(localValue_30) << 10 |
                           (uint16_t)(localValue_30 == 4096.0) << 0xe);
    }
  }
  localValue_48 = 0;
  stackUnsignedValue_44 = 0;
  unsignedValue5 = Vec3d_IsZero(&localValue_58);
  if ((char)unsignedValue5 == '\0') {
    Graph_GetNodeMatrix(&localValue_28,parameter2,1);
    floatValue1 = localValue_28 * (float)localValue_58 +
            localValue_1c * (float)localValue_50 + localValue_10 * (float)(double)((uint64_t)(((uint64_t)(stackUnsignedValue_44) << 32) | ((uint64_t)(localValue_48) & 0xFFFFFFFFULL)));
    floatValue2 = localValue_24 * (float)localValue_58 +
            localValue_18 * (float)localValue_50 + localValue_c * (float)(double)((uint64_t)(((uint64_t)(stackUnsignedValue_44) << 32) | ((uint64_t)(localValue_48) & 0xFFFFFFFFULL)));
    floatValue3 = *(float *)(parameter2 + 0x24) + (float)parameter3;
    floatValue4 = floatValue3 * -4096.0;
    unsignedValue5 = (uint32_t)(uint16_t)((uint16_t)(floatValue1 < floatValue4) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue4)) << 10 |
                          (uint16_t)(floatValue1 == floatValue4) << 0xe);
    if (floatValue1 >= floatValue4) {
      floatValue3 = floatValue3 * 4096.0;
      unsignedValue5 = (uint32_t)(uint16_t)((uint16_t)(floatValue1 < floatValue3) << 8 | (uint16_t)(NAN(floatValue1) || NAN(floatValue3)) << 10
                            | (uint16_t)(floatValue1 == floatValue3) << 0xe);
      if ((floatValue1 < floatValue3 || (floatValue1 == floatValue3) != 0) &&
         (unsignedValue5 = (uint32_t)(uint16_t)((uint16_t)(floatValue2 < floatValue4) << 8 |
                                 (uint16_t)(NAN(floatValue2) || NAN(floatValue4)) << 10 |
                                (uint16_t)(floatValue2 == floatValue4) << 0xe), floatValue2 >= floatValue4)) {
        unsignedValue6 = (uint16_t)(floatValue2 < floatValue3) << 8 | (uint16_t)(NAN(floatValue2) || NAN(floatValue3)) << 10 |
                (uint16_t)(floatValue2 == floatValue3) << 0xe;
        unsignedValue5 = (uint32_t)unsignedValue6;
        if (floatValue2 < floatValue3 || (floatValue2 == floatValue3) != 0) {
          return ((uint32_t)(((uint64_t)((uint3)(uint8_t)(unsignedValue6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return unsignedValue5 & 0xffffff00;
}
