/*
 * Project I.G.I. (2000) - decompiled function 0050D4C0
 *
 * Name      : D3DQVertex_Emit
 * Module    : core
 * Signature : void D3DQVertex_Emit(QVertexStrip * qVertexStrip)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_Emit(QVertexStrip * qVertexStrip)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(qVertexStrip));
  float floatValue1;
  uint32_t uintValue2;
  float floatValue3;
  bool byteValue4;
  uint8_t * alloc;
  int32_t entryOffset;
  int32_t intValue7;
  float * floatPtr8;
  float * floatPtr9;
  int32_t intValue10;
  int32_t entryOffset2;
  int32_t localVar_18;
  uint8_t localVar_14;
  int32_t localVar_8;

  if ((((text[1] & 0x60000) == 0) || (globalData_00a84a4c == 0)) || ((text[1] & 0x40000000) != 0)) {
    byteValue4 = false;
    if ((int32_t)text[2] < 0) {
      alloc = &globalData_00a7cedc;
    }
    else {
      alloc = (uint8_t *)Frame_Alloc((int)(text[3] * 0x1c + 0x28));
    }
  }
  else {
    byteValue4 = true;
    alloc = (uint8_t *)
             SortRender_Add(D3DQVertex_DrawStrip,text[3] * 0x1c + 0x28,
                            *(uint32_t *)(text[4] + 8));
  }
  if (alloc != (uint8_t *)0x0) {
    *(uint32_t *)(alloc + 4) = globalData_0054e890;
    *(uint32_t *)(alloc + 0xc) = globalData_00a84a50;
    *(uint32_t *)(alloc + 0x10) = globalData_00a84a58;
    *(uint32_t *)(alloc + 0x14) = text[1];
    *(uint32_t *)(alloc + 0x1c) = text[3];
    *(uint32_t *)(alloc + 0x20) = *text;
    floatValue1 = *(float *)(text[4] + 0x14);
    *(uint8_t **)(alloc + 0x24) = alloc + 0x28;
    localVar_14 = (uint8_t)(int64_t)ROUND(floatValue1 * 255.0);
    intValue7 = 0;
    alloc[0x18] = localVar_14;
    if (0 < *(int32_t *)(alloc + 0x1c)) {
      localVar_18 = 0;
      intValue10 = 0;
      do {
        floatPtr8 = (float *)(intValue10 + text[4]);
        floatPtr9 = (float *)(*(int32_t *)(alloc + 0x24) + localVar_18);
        *floatPtr9 = *floatPtr8 - 0.5;
        floatPtr9[1] = floatPtr8[1] - 0.5;
        if ((floatPtr8[2] <= 0.0) || (globalData_006e5bb0 == 0)) {
          floatPtr9[2] = 0.5;
          floatPtr9[3] = 1.0 / ((globalData_00bcadc8 - globalData_00bcada0) * 0.5);
        }
        else {
          floatValue3 = globalData_00bcabec * floatPtr8[2];
          floatValue1 = globalData_00bcada0 * 1.01;
          if (globalData_00bcada0 * 1.01 <= floatValue3) {
            if (floatValue3 <= globalData_00bcadc8) {
              floatValue1 = floatValue3;
            }
            else {
              floatValue1 = globalData_00bcadc8;
            }
          }
          floatPtr9[3] = 1.0 / floatValue1;
          floatValue1 = (1.0 - (1.0 / floatValue1) * globalData_00bcada0) * _globalData_00bcab6c;
          floatPtr9[2] = floatValue1;
          floatPtr9[2] = (globalData_00bcad8c - globalData_00bcadb4) * floatValue1 + globalData_00bcadb4;
        }
        uintValue2 = *(uint32_t *)(alloc + 0x14);
        floatValue1 = floatPtr8[5];
        if ((uintValue2 & 4) == 0) {
          if ((uintValue2 & 0x20) != 0) {
            floatValue1 = 0.25;
          }
        }
        else {
          floatValue1 = 0.5;
        }
        if ((uintValue2 & 0x10880024) == 0) {
          localVar_8 = (int32_t)(int64_t)ROUND(floatPtr8[6] * -255.0);
          entryOffset = 0xff00 - localVar_8;
          localVar_8 = (int32_t)(int64_t)ROUND(floatPtr8[7] * -255.0);
          entryOffset2 = (entryOffset * 0x100 - localVar_8) * 0x100;
          localVar_8 = (int32_t)(int64_t)ROUND(floatPtr8[8] * -255.0);
          entryOffset = localVar_8;
        }
        else {
          localVar_8 = (int32_t)(int64_t)ROUND(floatValue1 * -255.0);
          entryOffset = localVar_8 * 0x100;
          localVar_8 = (int32_t)(int64_t)ROUND(floatPtr8[6] * -255.0);
          entryOffset = entryOffset + localVar_8;
          localVar_8 = (int32_t)(int64_t)ROUND(floatPtr8[7] * -255.0);
          entryOffset = entryOffset * 0x100 + localVar_8;
          localVar_8 = (int32_t)(int64_t)ROUND(floatPtr8[8] * 255.0);
          entryOffset = entryOffset * 0x100;
          entryOffset2 = localVar_8;
        }
        floatPtr9[4] = (float)(entryOffset2 - entryOffset);
        if (*(int32_t *)(alloc + 0xc) != 0) {
          floatPtr9[5] = *(float *)(*(int32_t *)(alloc + 0xc) + 0x10) * floatPtr8[3] + 0.0009765625;
          floatPtr9[6] = *(float *)(*(int32_t *)(alloc + 0xc) + 0x14) * floatPtr8[4] + 0.0009765625;
        }
        intValue7 = intValue7 + 1;
        intValue10 = intValue10 + 0x24;
        localVar_18 = localVar_18 + 0x1c;
      } while (intValue7 < *(int32_t *)(alloc + 0x1c));
    }
  }
  if (!byteValue4) {
    if ((int32_t)text[2] < 0) {
      Primitive_Draw((RenderNode *)(uintptr_t)((RenderNode *)0));
      return;
    }
    RenderQueue_Add((int)(text[2]), (void *)(uintptr_t)(alloc));
  }
  return;

}
