/*
 * Project I.G.I. (2000) - decompiled function 0050E1E0
 *
 * Name      : D3DQVertex_ClipLines
 * Module    : core
 * Signature : void D3DQVertex_ClipLines(QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_ClipLines(QVertexStrip * qVertexStrip)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(qVertexStrip));
  int32_t intValue1;
  float * floatPtr2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  float * floatPtr6;
  float ** floatPtrPtr7;
  float * floatPtr8;
  float afStack_148 [10];
  float afStack_120 [10];
  float afStack_f8 [10];
  uint32_t stackUint_d0;
  CodePointer * stackCharPtr_cc;
  float ** ppfStack_c8;
  int32_t localVar_b4;
  int32_t localVar_b0;
  float localVar_ac [4];
  float localVar_9c;
  float localVar_98;
  float localVar_94;
  float localVar_90;
  float localVar_8c;
  uint32_t localVar_88;
  float localVar_84 [4];
  float localVar_74;
  float localVar_70;
  float localVar_6c;
  float localVar_68;
  float localVar_64;
  uint32_t localVar_60;
  float * localVar_5c [5];
  float localVar_48 [9];
  float localVar_24 [9];

  uintPtr5 = text;
  floatPtrPtr7 = localVar_5c;
  for (intValue1 = 5; intValue1 != 0; intValue1 = intValue1 + -1) {
    *floatPtrPtr7 = (float *)*uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    floatPtrPtr7 = floatPtrPtr7 + 1;
  }
  localVar_5c[4] = localVar_48;
  localVar_5c[3] = (float *)0x2;
  localVar_b0 = 0;
  if (0 < (int32_t)text[3]) {
    localVar_b4 = 0;
    uintValue3 = 0;
    do {
      floatPtr2 = (float *)(text[4] + localVar_b4);
      uintValue4 = (((uint32_t)(globalData_00bcabdc + 1.0 < floatPtr2[1]) * 2 | (uint32_t)(globalData_00bcabd8 + 1.0 < *floatPtr2))
               << 1 | (uint32_t)(floatPtr2[1] < globalData_00bcabd4)) << 1 | (uint32_t)(*floatPtr2 < globalData_00bcabd0);
      if (0 < localVar_b4) {
        if (uintValue4 == 0 && uintValue3 == 0) {
          floatPtr6 = floatPtr2 + -9;
          floatPtr8 = localVar_48;
          for (intValue1 = 9; intValue1 != 0; intValue1 = intValue1 + -1) {
            *floatPtr8 = *floatPtr6;
            floatPtr6 = floatPtr6 + 1;
            floatPtr8 = floatPtr8 + 1;
          }
          floatPtr6 = localVar_24;
          for (intValue1 = 9; intValue1 != 0; intValue1 = intValue1 + -1) {
            *floatPtr6 = *floatPtr2;
            floatPtr2 = floatPtr2 + 1;
            floatPtr6 = floatPtr6 + 1;
          }
          ppfStack_c8 = localVar_5c;
          localVar_5c[0] = (float *)0x1;
          stackCharPtr_cc = (CodePointer *)(uintptr_t)(int64_t)(0x50e418);
          D3DQVertex_Emit((QVertexStrip *)(uintptr_t)((QVertexStrip *)0));
        }
        else if ((uintValue3 & uintValue4) == 0) {
          localVar_ac[2] = 1.0 / floatPtr2[-7];
          localVar_ac[0] = floatPtr2[-9];
          localVar_ac[1] = floatPtr2[-8];
          localVar_84[0] = *floatPtr2;
          localVar_84[1] = floatPtr2[1];
          localVar_88 = uintValue3;
          localVar_60 = uintValue4;
          localVar_ac[3] = localVar_ac[2] * floatPtr2[-6];
          localVar_9c = localVar_ac[2] * floatPtr2[-5];
          localVar_98 = localVar_ac[2] * floatPtr2[-4];
          localVar_94 = localVar_ac[2] * floatPtr2[-3];
          localVar_90 = localVar_ac[2] * floatPtr2[-2];
          localVar_8c = localVar_ac[2] * floatPtr2[-1];
          localVar_84[2] = 1.0 / floatPtr2[2];
          localVar_84[3] = localVar_84[2] * floatPtr2[3];
          localVar_74 = localVar_84[2] * floatPtr2[4];
          localVar_70 = localVar_84[2] * floatPtr2[5];
          localVar_6c = localVar_84[2] * floatPtr2[6];
          localVar_68 = localVar_84[2] * floatPtr2[7];
          ppfStack_c8 = localVar_5c;
          localVar_5c[0] = (float *)0x0;
          stackCharPtr_cc = D3DQVertex_EmitLine;
          stackUint_d0 = globalData_00bcadc0;
          localVar_64 = localVar_84[2] * floatPtr2[8];
          floatPtr2 = localVar_ac;
          floatPtr6 = afStack_f8;
          for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
            *floatPtr6 = *floatPtr2;
            floatPtr2 = floatPtr2 + 1;
            floatPtr6 = floatPtr6 + 1;
          }
          floatPtr2 = localVar_84;
          floatPtr6 = afStack_120;
          for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
            *floatPtr6 = *floatPtr2;
            floatPtr2 = floatPtr2 + 1;
            floatPtr6 = floatPtr6 + 1;
          }
          floatPtr2 = localVar_ac;
          floatPtr6 = afStack_148;
          for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
            *floatPtr6 = *floatPtr2;
            floatPtr2 = floatPtr2 + 1;
            floatPtr6 = floatPtr6 + 1;
          }
          QVertex_ClipTriangle();
        }
      }
      localVar_b4 = localVar_b4 + 0x24;
      localVar_b0 = localVar_b0 + 1;
      uintValue3 = uintValue4;
    } while (localVar_b0 < (int32_t)text[3]);
  }
  return;

}
