/*
 * Project I.G.I. (2000) - decompiled function 00423AC0
 *
 * Name      : ControlsMenu_DrawList
 * Module    : menu
 * Signature : void ControlsMenu_DrawList(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_DrawList(int32_t parameter1,float parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t localValue_1c;
  int32_t *localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;

  integerValue4 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(integerValue4 + 4);
  integerValue2 = *(int32_t *)(parameter1 + 0x20);
  integerValue4 = Display_GetActiveMode();
  unsignedValue5 = *(uint32_t *)(parameter1 + 0x354);
  localValue_1c = (*(int32_t *)(integerValue4 + 8) >> 1) + -0xf0 + *(int32_t *)(parameter1 + 0x24);
  integerValue4 = unsignedValue5 + 10;
  if ((int32_t)unsignedValue5 < integerValue4) {
    localValue_18 = (int32_t *)(parameter1 + 0x154 + unsignedValue5 * 4);
    floatValue3 = (float)((integerValue1 >> 1) + -0x140 + integerValue2);
    do {
      integerValue1 = localValue_18[-0x40];
      integerValue2 = *localValue_18;
      if ((integerValue1 != 0) && (integerValue2 != 0)) {
        *(uint32_t *)(integerValue1 + 0x14) = 0;
        *(uint32_t *)(integerValue1 + 0x1c) = 0;
        *(float *)(integerValue1 + 4) = floatValue3 + 4.0;
        *(uint32_t *)(integerValue1 + 0x18) = 0x43000000;
        *(uint32_t *)(integerValue1 + 0x24) = *(uint32_t *)(integerValue1 + 0x24) | 0x80000;
        *(float *)(integerValue1 + 0x10) = parameter2;
        *(float *)(integerValue1 + 8) = (float)localValue_1c + 5.0;
        Text_DrawAlt(integerValue1);
        *(uint32_t *)(integerValue2 + 0x24) = *(uint32_t *)(integerValue2 + 0x24) | 0x80000;
        *(uint32_t *)(integerValue2 + 0x14) = 0x43000000;
        *(uint32_t *)(integerValue2 + 0x18) = 0x42aa0000;
        *(float *)(integerValue2 + 4) = floatValue3 + 214.0;
        *(uint32_t *)(integerValue2 + 0x1c) = 0;
        *(float *)(integerValue2 + 0x10) = parameter2;
        *(float *)(integerValue2 + 8) = (float)localValue_1c + 5.0;
        Text_DrawAlt(integerValue2);
      }
      localValue_14 = 0x41800000;
      if ((unsignedValue5 & 1) == 0) {
        localValue_14 = 0x42000000;
      }
      Draw_RectA(floatValue3,(float)localValue_1c,0x43520000,0x41a00000,0,localValue_14,0,parameter2 * 0.5,0x80000,0);
      localValue_10 = 0x42000000;
      if ((unsignedValue5 & 1) == 0) {
        localValue_10 = 0x42400000;
      }
      Draw_RectA(floatValue3 + 210.0,(float)localValue_1c,0x43160000,0x41a00000,0,localValue_10,0,parameter2 * 0.5,
                 0x80000,0);
      localValue_1c = localValue_1c + 0x14;
      unsignedValue5 = unsignedValue5 + 1;
      localValue_18 = localValue_18 + 1;
    } while ((int32_t)unsignedValue5 < integerValue4);
  }
  return;
}
