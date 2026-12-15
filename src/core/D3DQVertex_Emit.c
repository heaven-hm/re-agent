/*
 * Project I.G.I. (2000) - decompiled function 0050D4C0
 *
 * Name      : D3DQVertex_Emit
 * Module    : core
 * Signature : void D3DQVertex_Emit(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DQVertex_Emit(uint32_t *parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  float floatValue3;
  bool byteValue4;
  uint8_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  float *floatPointer8;
  float *floatPointer9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t localValue_18;
  uint8_t localValue_14;
  int32_t localValue_8;

  if ((((parameter1[1] & 0x60000) == 0) || (globalData_00a84a4c == 0)) || ((parameter1[1] & 0x40000000) != 0)) {
    byteValue4 = false;
    if ((int32_t)parameter1[2] < 0) {
      unsignedPointer5 = &globalData_00a7cedc;
    }
    else {
      unsignedPointer5 = (uint8_t *)Frame_Alloc(parameter1[3] * 0x1c + 0x28);
    }
  }
  else {
    byteValue4 = true;
    unsignedPointer5 = (uint8_t *)
             SortRender_Add(D3DQVertex_DrawStrip,parameter1[3] * 0x1c + 0x28,
                            *(uint32_t *)(parameter1[4] + 8));
  }
  if (unsignedPointer5 != (uint8_t *)0x0) {
    *(uint32_t *)(unsignedPointer5 + 4) = globalData_0054e890;
    *(uint32_t *)(unsignedPointer5 + 0xc) = globalData_00a84a50;
    *(uint32_t *)(unsignedPointer5 + 0x10) = globalData_00a84a58;
    *(uint32_t *)(unsignedPointer5 + 0x14) = parameter1[1];
    *(uint32_t *)(unsignedPointer5 + 0x1c) = parameter1[3];
    *(uint32_t *)(unsignedPointer5 + 0x20) = *parameter1;
    floatValue1 = *(float *)(parameter1[4] + 0x14);
    *(uint8_t **)(unsignedPointer5 + 0x24) = unsignedPointer5 + 0x28;
    localValue_14 = (uint8_t)(int64_t)ROUND(floatValue1 * 255.0);
    integerValue7 = 0;
    unsignedPointer5[0x18] = localValue_14;
    if (0 < *(int32_t *)(unsignedPointer5 + 0x1c)) {
      localValue_18 = 0;
      integerValue10 = 0;
      do {
        floatPointer8 = (float *)(integerValue10 + parameter1[4]);
        floatPointer9 = (float *)(*(int32_t *)(unsignedPointer5 + 0x24) + localValue_18);
        *floatPointer9 = *floatPointer8 - 0.5;
        floatPointer9[1] = floatPointer8[1] - 0.5;
        if ((floatPointer8[2] <= 0.0) || (globalData_006e5bb0 == 0)) {
          floatPointer9[2] = 0.5;
          floatPointer9[3] = 1.0 / ((globalData_00bcadc8 - globalData_00bcada0) * 0.5);
        }
        else {
          floatValue3 = globalData_00bcabec * floatPointer8[2];
          floatValue1 = globalData_00bcada0 * 1.01;
          if (globalData_00bcada0 * 1.01 <= floatValue3) {
            if (floatValue3 <= globalData_00bcadc8) {
              floatValue1 = floatValue3;
            }
            else {
              floatValue1 = globalData_00bcadc8;
            }
          }
          floatPointer9[3] = 1.0 / floatValue1;
          floatValue1 = (1.0 - (1.0 / floatValue1) * globalData_00bcada0) * _globalData_00bcab6c;
          floatPointer9[2] = floatValue1;
          floatPointer9[2] = (globalData_00bcad8c - globalData_00bcadb4) * floatValue1 + globalData_00bcadb4;
        }
        unsignedValue2 = *(uint32_t *)(unsignedPointer5 + 0x14);
        floatValue1 = floatPointer8[5];
        if ((unsignedValue2 & 4) == 0) {
          if ((unsignedValue2 & 0x20) != 0) {
            floatValue1 = 0.25;
          }
        }
        else {
          floatValue1 = 0.5;
        }
        if ((unsignedValue2 & 0x10880024) == 0) {
          localValue_8 = (int32_t)(int64_t)ROUND(floatPointer8[6] * -255.0);
          integerValue6 = 0xff00 - localValue_8;
          localValue_8 = (int32_t)(int64_t)ROUND(floatPointer8[7] * -255.0);
          integerValue11 = (integerValue6 * 0x100 - localValue_8) * 0x100;
          localValue_8 = (int32_t)(int64_t)ROUND(floatPointer8[8] * -255.0);
          integerValue6 = localValue_8;
        }
        else {
          localValue_8 = (int32_t)(int64_t)ROUND(floatValue1 * -255.0);
          integerValue6 = localValue_8 * 0x100;
          localValue_8 = (int32_t)(int64_t)ROUND(floatPointer8[6] * -255.0);
          integerValue6 = integerValue6 + localValue_8;
          localValue_8 = (int32_t)(int64_t)ROUND(floatPointer8[7] * -255.0);
          integerValue6 = integerValue6 * 0x100 + localValue_8;
          localValue_8 = (int32_t)(int64_t)ROUND(floatPointer8[8] * 255.0);
          integerValue6 = integerValue6 * 0x100;
          integerValue11 = localValue_8;
        }
        floatPointer9[4] = (float)(integerValue11 - integerValue6);
        if (*(int32_t *)(unsignedPointer5 + 0xc) != 0) {
          floatPointer9[5] = *(float *)(*(int32_t *)(unsignedPointer5 + 0xc) + 0x10) * floatPointer8[3] + 0.0009765625;
          floatPointer9[6] = *(float *)(*(int32_t *)(unsignedPointer5 + 0xc) + 0x14) * floatPointer8[4] + 0.0009765625;
        }
        integerValue7 = integerValue7 + 1;
        integerValue10 = integerValue10 + 0x24;
        localValue_18 = localValue_18 + 0x1c;
      } while (integerValue7 < *(int32_t *)(unsignedPointer5 + 0x1c));
    }
  }
  if (!byteValue4) {
    if ((int32_t)parameter1[2] < 0) {
      Primitive_Draw();
      return;
    }
    RenderQueue_Add(parameter1[2],unsignedPointer5);
  }
  return;
}
