/*
 * Project I.G.I. (2000) - decompiled function 004B7930
 *
 * Name      : Grid_Draw
 * Module    : render
 * Signature : uint32_t Grid_Draw(int32_t * group, double coordX, double coordY, uint32_t result, uint32_t graph, uint32_t valueB, uint32_t alpha, uint32_t coordZ, uint32_t flags, uint32_t unk20)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Grid_Draw(int32_t * group, double coordX, double coordY, uint32_t result, uint32_t graph, uint32_t valueB, uint32_t alpha, uint32_t coordZ, uint32_t flags, uint32_t unk20)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t * ptrVal4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  float localVar_20;
  int32_t localVar_1c;
  int32_t localVar_18;

  ptrVal4 = group;
  intValue2 = group[2];
  intValue5 = Sprite_Width(intValue2);
  intValue6 = Sprite_Height(intValue2);
  localVar_20 = coordY;
  if (*group == 0) {
    localVar_18 = 0;
    coordY = 0.0;
    if (0 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)group + 6))) {
      do {
        if ((flags & 0x80) == 0) {
          if ((flags & 0x100) == 0) {
            group = (int32_t *)(uintptr_t)(int64_t)(coordX);
          }
          else {
            group = (int32_t *)(uintptr_t)(int64_t)((coordX - (float)(int32_t)*(int16_t *)(ptrVal4[3] + localVar_18 * 2)));
          }
        }
        else {
          group = (int32_t *)(uintptr_t)(int64_t)((coordX - (float)((int32_t)*(int16_t *)(ptrVal4[3] + localVar_18 * 2) / 2)));
        }
        localVar_1c = 0;
        if (0 < (int16_t)ptrVal4[1]) {
          do {
            charValue1 = *(char *)(uintptr_t)(int64_t)(((int32_t)coordY + 0x10 + (int32_t)ptrVal4));
            if (charValue1 != '\0') {
              QVertex_DrawFrame(intValue2,group,localVar_20,result,graph,valueB,alpha,coordZ,
                                charValue1 + -1,flags,unk20);
            }
            group = (int32_t *)(uintptr_t)(int64_t)(((float)intValue5 + igi_pointer_float(group)));
            coordY = (float)((int32_t)coordY + 1);
            localVar_1c = localVar_1c + 1;
          } while (localVar_1c < (int16_t)ptrVal4[1]);
        }
        localVar_20 = (float)intValue6 + localVar_20;
        localVar_18 = localVar_18 + 1;
      } while (localVar_18 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal4 + 6)));
      return 0;
    }
  }
  else if (*group == 1) {
    intValue5 = Sprite_Advance(intValue2);
    localVar_18 = 0;
    coordY = 0.0;
    if (0 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)group + 6))) {
      do {
        if ((flags & 0x80) == 0) {
          if ((flags & 0x100) == 0) {
            group = (int32_t *)(uintptr_t)(int64_t)(coordX);
          }
          else {
            group = (int32_t *)(uintptr_t)(int64_t)((coordX - (float)(int32_t)*(int16_t *)(ptrVal4[3] + localVar_18 * 2)));
          }
        }
        else {
          group = (int32_t *)(uintptr_t)(int64_t)((coordX - (float)((int32_t)*(int16_t *)(ptrVal4[3] + localVar_18 * 2) / 2)));
        }
        localVar_1c = 0;
        if (0 < (int16_t)ptrVal4[1]) {
          do {
            charValue1 = *(char *)(uintptr_t)(int64_t)(((int32_t)coordY + 0x10 + (int32_t)ptrVal4));
            intValue7 = intValue5;
            if (charValue1 != '\0') {
              uintValue3 = (uint32_t)(uint8_t)(charValue1 - 1);
              QVertex_DrawFrame(intValue2,group,localVar_20,result,graph,valueB,alpha,coordZ,uintValue3
                                ,flags,unk20);
              intValue7 = (int32_t)*(int16_t *)(*(int32_t *)(intValue2 + 8) + 0x10 + uintValue3 * 0x24);
            }
            group = (int32_t *)(uintptr_t)(int64_t)(((float)intValue7 + igi_pointer_float(group)));
            coordY = (float)((int32_t)coordY + 1);
            localVar_1c = localVar_1c + 1;
          } while (localVar_1c < (int16_t)ptrVal4[1]);
        }
        localVar_20 = (float)intValue6 + localVar_20;
        localVar_18 = localVar_18 + 1;
      } while (localVar_18 < *(int16_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal4 + 6)));
    }
  }
  return 0;
}
