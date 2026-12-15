/*
 * Project I.G.I. (2000) - decompiled function 004B7930
 *
 * Name      : Grid_Draw
 * Module    : render
 * Signature : void Grid_Draw(int32_t *parameter1,float parameter2,float parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9, uint32_t parameter10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Draw(int32_t *parameter1,float parameter2,float parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9, uint32_t parameter10)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  float localValue_20;
  int32_t localValue_1c;
  int32_t localValue_18;

  pointerValue4 = parameter1;
  integerValue2 = parameter1[2];
  integerValue5 = Sprite_Width(integerValue2);
  integerValue6 = Sprite_Height(integerValue2);
  localValue_20 = parameter3;
  if (*parameter1 == 0) {
    localValue_18 = 0;
    parameter3 = 0.0;
    if (0 < *(int16_t *)((int32_t)parameter1 + 6)) {
      do {
        if ((parameter9 & 0x80) == 0) {
          if ((parameter9 & 0x100) == 0) {
            parameter1 = (int32_t *)parameter2;
          }
          else {
            parameter1 = (int32_t *)(parameter2 - (float)(int32_t)*(int16_t *)(pointerValue4[3] + localValue_18 * 2));
          }
        }
        else {
          parameter1 = (int32_t *)(parameter2 - (float)((int32_t)*(int16_t *)(pointerValue4[3] + localValue_18 * 2) / 2));
        }
        localValue_1c = 0;
        if (0 < (int16_t)pointerValue4[1]) {
          do {
            characterValue1 = *(char *)((int32_t)parameter3 + 0x10 + (int32_t)pointerValue4);
            if (characterValue1 != '\0') {
              QVertex_DrawFrame(integerValue2,parameter1,localValue_20,parameter4,parameter5,parameter6,parameter7,parameter8,
                                characterValue1 + -1,parameter9,parameter10);
            }
            parameter1 = (int32_t *)((float)integerValue5 + (float)parameter1);
            parameter3 = (float)((int32_t)parameter3 + 1);
            localValue_1c = localValue_1c + 1;
          } while (localValue_1c < (int16_t)pointerValue4[1]);
        }
        localValue_20 = (float)integerValue6 + localValue_20;
        localValue_18 = localValue_18 + 1;
      } while (localValue_18 < *(int16_t *)((int32_t)pointerValue4 + 6));
      return;
    }
  }
  else if (*parameter1 == 1) {
    integerValue5 = Sprite_Advance(integerValue2);
    localValue_18 = 0;
    parameter3 = 0.0;
    if (0 < *(int16_t *)((int32_t)parameter1 + 6)) {
      do {
        if ((parameter9 & 0x80) == 0) {
          if ((parameter9 & 0x100) == 0) {
            parameter1 = (int32_t *)parameter2;
          }
          else {
            parameter1 = (int32_t *)(parameter2 - (float)(int32_t)*(int16_t *)(pointerValue4[3] + localValue_18 * 2));
          }
        }
        else {
          parameter1 = (int32_t *)(parameter2 - (float)((int32_t)*(int16_t *)(pointerValue4[3] + localValue_18 * 2) / 2));
        }
        localValue_1c = 0;
        if (0 < (int16_t)pointerValue4[1]) {
          do {
            characterValue1 = *(char *)((int32_t)parameter3 + 0x10 + (int32_t)pointerValue4);
            integerValue7 = integerValue5;
            if (characterValue1 != '\0') {
              unsignedValue3 = (uint32_t)(uint8_t)(characterValue1 - 1);
              QVertex_DrawFrame(integerValue2,parameter1,localValue_20,parameter4,parameter5,parameter6,parameter7,parameter8,unsignedValue3
                                ,parameter9,parameter10);
              integerValue7 = (int32_t)*(int16_t *)(*(int32_t *)(integerValue2 + 8) + 0x10 + unsignedValue3 * 0x24);
            }
            parameter1 = (int32_t *)((float)integerValue7 + (float)parameter1);
            parameter3 = (float)((int32_t)parameter3 + 1);
            localValue_1c = localValue_1c + 1;
          } while (localValue_1c < (int16_t)pointerValue4[1]);
        }
        localValue_20 = (float)integerValue6 + localValue_20;
        localValue_18 = localValue_18 + 1;
      } while (localValue_18 < *(int16_t *)((int32_t)pointerValue4 + 6));
    }
  }
  return;
}
