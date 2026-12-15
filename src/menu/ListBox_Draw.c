/*
 * Project I.G.I. (2000) - decompiled function 0041ED70
 *
 * Name      : ListBox_Draw
 * Module    : menu
 * Signature : void ListBox_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ListBox_Draw(int32_t parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  uint16_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  char *codePointer8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  uint32_t unsignedValue13;
  uint32_t unsignedValue14;
  char *codePointer15;
  char *codePointer16;
  float stackFloatValue_8c;
  uint32_t stackUnsignedValue_84;
  char acStack_80 [128];

  integerValue7 = *(int32_t *)(parameter1 + 0xd4);
  integerValue6 = *(int32_t *)(parameter1 + 0xd8);
  integerValue4 = MenuManager_GetFade(*(uint32_t *)(parameter1 + 0x44));
  stackFloatValue_8c = (float)(integerValue4 + -8) * 0.125;
  if (stackFloatValue_8c <= 0.0) {
    stackFloatValue_8c = 0.0;
  }
  unsignedValue3 = MenuWindow_GetType();
  integerValue4 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue3 + integerValue4 * 0x180])(parameter1);
  integerValue4 = *(int32_t *)(integerValue7 + 0x28);
  integerValue5 = *(int32_t *)(parameter1 + 0x20) + 2;
  integerValue12 = *(int32_t *)(parameter1 + 0x24) + 2;
  *(int32_t *)(integerValue7 + 0x20) = integerValue5;
  *(int32_t *)(integerValue7 + 0x24) = integerValue12;
  integerValue7 = *(int32_t *)(parameter1 + 0xbec);
  *(int32_t *)(integerValue6 + 0x24) = integerValue12;
  *(int32_t *)(integerValue6 + 0x20) = integerValue4 + integerValue5 + 2 + integerValue7;
  integerValue7 = *(int32_t *)(parameter1 + 0xd4);
  integerValue6 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[integerValue6 * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])(integerValue7);
  integerValue7 = *(int32_t *)(parameter1 + 0xd8);
  integerValue6 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[integerValue6 * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])(integerValue7);
  if ((*(int32_t *)(parameter1 + 0xbe0) != 0) &&
     (pointerValue2 = *(int32_t **)(parameter1 + 0xbf4), pointerValue2 != (int32_t *)0x0)) {
    integerValue7 = Sprite_StringWidth(*(uint32_t *)(*pointerValue2 + 8),
                               parameter1 + 0xe4 + *(int32_t *)(parameter1 + 0xbe4) * 0x2c);
    if (*(int32_t *)(parameter1 + 0xbec) + -4 < integerValue7) {
      unsignedValue13 = 0xffffffff;
      codePointer8 = (char *)(parameter1 + 0xe4 + *(int32_t *)(parameter1 + 0xbe4) * 0x2c);
      do {
        codePointer15 = codePointer8;
        if (unsignedValue13 == 0) break;
        unsignedValue13 = unsignedValue13 - 1;
        codePointer15 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer15;
      } while (characterValue1 != '\0');
      unsignedValue13 = ~unsignedValue13;
      codePointer8 = codePointer15 + -unsignedValue13;
      codePointer15 = acStack_80;
      for (unsignedValue14 = unsignedValue13 >> 2; unsignedValue14 != 0; unsignedValue14 = unsignedValue14 - 1) {
        *(uint32_t *)codePointer15 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer15 = codePointer15 + 4;
      }
      for (unsignedValue13 = unsignedValue13 & 3; unsignedValue13 != 0; unsignedValue13 = unsignedValue13 - 1) {
        *codePointer15 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer15 = codePointer15 + 1;
      }
      unsignedValue13 = 0xffffffff;
      codePointer8 = acStack_80;
      do {
        if (unsignedValue13 == 0) break;
        unsignedValue13 = unsignedValue13 - 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer8 + 1;
      } while (characterValue1 != '\0');
      unsignedValue13 = ~unsignedValue13;
      while ((unsignedValue13 - 1 != 0 &&
             (integerValue7 = Sprite_StringWidth(*(uint32_t *)(*pointerValue2 + 8),acStack_80),
             *(int32_t *)(parameter1 + 0xbec) + -0xc < integerValue7))) {
        acStack_80[unsignedValue13 - 2] = '\0';
        unsignedValue13 = unsignedValue13 - 1;
      }
      unsignedValue13 = 0xffffffff;
      codePointer8 = &globalData_0053b6b8;
      do {
        codePointer15 = codePointer8;
        if (unsignedValue13 == 0) break;
        unsignedValue13 = unsignedValue13 - 1;
        codePointer15 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer15;
      } while (characterValue1 != '\0');
      unsignedValue13 = ~unsignedValue13;
      integerValue7 = -1;
      codePointer8 = acStack_80;
      do {
        codePointer16 = codePointer8;
        if (integerValue7 == 0) break;
        integerValue7 = integerValue7 + -1;
        codePointer16 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer16;
      } while (characterValue1 != '\0');
      codePointer15 = codePointer15 + -unsignedValue13;
      codePointer16 = codePointer16 + -1;
      for (unsignedValue14 = unsignedValue13 >> 2; unsignedValue14 != 0; unsignedValue14 = unsignedValue14 - 1) {
        *(uint32_t *)codePointer16 = *(uint32_t *)codePointer15;
        codePointer15 = codePointer15 + 4;
        codePointer16 = codePointer16 + 4;
      }
      codePointer8 = acStack_80;
      for (unsignedValue13 = unsignedValue13 & 3; unsignedValue13 != 0; unsignedValue13 = unsignedValue13 - 1) {
        *codePointer16 = *codePointer15;
        codePointer15 = codePointer15 + 1;
        codePointer16 = codePointer16 + 1;
      }
    }
    else {
      codePointer8 = (char *)(parameter1 + 0xe4 + *(int32_t *)(parameter1 + 0xbe4) * 0x2c);
    }
    Text_SetString(pointerValue2,codePointer8);
    integerValue9 = Text_GetHeight(pointerValue2);
    integerValue7 = *(int32_t *)(parameter1 + 0x2c);
    integerValue6 = *(int32_t *)(parameter1 + 0x24);
    integerValue10 = Text_GetWidth(pointerValue2);
    integerValue4 = *(int32_t *)(parameter1 + 0x28);
    integerValue5 = *(int32_t *)(parameter1 + 0x20);
    integerValue12 = Display_GetActiveMode();
    integerValue12 = *(int32_t *)(integerValue12 + 4);
    integerValue11 = Display_GetActiveMode();
    integerValue11 = *(int32_t *)(integerValue11 + 8);
    pointerValue2[5] = 0;
    pointerValue2[7] = 0;
    stackUnsignedValue_84 = (integerValue7 - integerValue9) / 2 + integerValue6 + -0xef + (integerValue11 >> 1);
    pointerValue2[1] = (int32_t)(float)((integerValue4 - integerValue10) / 2 + integerValue5 + -0x140 + (integerValue12 >> 1));
    pointerValue2[6] = 0x43000000;
    pointerValue2[9] = pointerValue2[9] | 0x80000;
    pointerValue2[2] = (int32_t)(float)stackUnsignedValue_84;
    pointerValue2[4] = (int32_t)stackFloatValue_8c;
    Text_DrawAlt(pointerValue2);
  }
  MenuWindow_DrawEnd(parameter1,0x3f000000,stackFloatValue_8c,(int32_t)*(char *)(parameter1 + 0x4d));
  return;
}
