/*
 * Project I.G.I. (2000) - decompiled function 0041CDF0
 *
 * Name      : AsciiBox_Draw
 * Module    : menu
 * Signature : void AsciiBox_Draw(float parameter1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_Draw(float parameter1)
{
  char *codePointer1;
  char characterValue2;
  int32_t integerValue3;
  uint16_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  char *codePointer8;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;

  integerValue3 = (int32_t)parameter1;
  integerValue5 = MenuManager_GetFade(*(uint32_t *)((int32_t)parameter1 + 0x44));
  parameter1 = (float)(integerValue5 + -8) * 0.125;
  if (parameter1 <= 0.0) {
    parameter1 = 0.0;
  }
  SlideBar_SetRange(*(uint32_t *)(integerValue3 + 0xf4),
                    *(int32_t *)(integerValue3 + 0x28) + -0x13 + *(int32_t *)(integerValue3 + 0x20),
                    *(uint32_t *)(integerValue3 + 0x24),0,*(uint32_t *)(integerValue3 + 0x2c),
                    *(uint32_t *)(integerValue3 + 0xe4));
  unsignedValue4 = MenuWindow_GetType();
  integerValue5 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue4 + integerValue5 * 0x180])(integerValue3);
  integerValue5 = *(int32_t *)(integerValue3 + 0xf4);
  integerValue6 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[integerValue6 * 0x180 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c)])(integerValue5);
  if ((*(int32_t *)(integerValue3 + 0xd4) != 0) && (*(int32_t *)(integerValue3 + 0xdc) != 0)) {
    codePointer8 = *(char **)(integerValue3 + 0xe0);
    stackIntegerValue_8 = (*(int32_t *)(integerValue3 + 0x2c) + -4) / *(int32_t *)(integerValue3 + 0xec);
    integerValue5 = *(int32_t *)(integerValue3 + 0xe4) - *(int32_t *)(integerValue3 + 0xe8);
    if (integerValue5 <= stackIntegerValue_8) {
      stackIntegerValue_8 = integerValue5;
    }
    integerValue5 = Display_GetActiveMode();
    integerValue5 = *(int32_t *)(integerValue5 + 4);
    integerValue6 = *(int32_t *)(integerValue3 + 0x20);
    integerValue7 = Display_GetActiveMode();
    stackIntegerValue_c = (*(int32_t *)(integerValue7 + 8) >> 1) + -0xec + *(int32_t *)(integerValue3 + 0x24);
    if (0 < stackIntegerValue_8) {
      do {
        Text_SetString(*(uint32_t *)(integerValue3 + 0xd8),codePointer8);
        *(float *)(*(int32_t *)(integerValue3 + 0xd8) + 4) = (float)((integerValue5 >> 1) + -0x13c + integerValue6);
        *(float *)(*(int32_t *)(integerValue3 + 0xd8) + 8) = (float)stackIntegerValue_c;
        *(uint32_t *)(*(int32_t *)(integerValue3 + 0xd8) + 0x14) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(integerValue3 + 0xd8) + 0x18) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(integerValue3 + 0xd8) + 0x1c) = 0x43000000;
        *(uint32_t *)(*(int32_t *)(integerValue3 + 0xd8) + 0x24) =
             *(uint32_t *)(*(int32_t *)(integerValue3 + 0xd8) + 0x24) | 0x80000;
        *(float *)(*(int32_t *)(integerValue3 + 0xd8) + 0x10) = parameter1;
        Text_DrawAlt(*(uint32_t *)(integerValue3 + 0xd8));
        characterValue2 = *codePointer8;
        while (characterValue2 != '\0') {
          codePointer1 = codePointer8 + 1;
          codePointer8 = codePointer8 + 1;
          characterValue2 = *codePointer1;
        }
        codePointer8 = codePointer8 + 1;
        stackIntegerValue_c = stackIntegerValue_c + *(int32_t *)(integerValue3 + 0xec);
        stackIntegerValue_8 = stackIntegerValue_8 + -1;
      } while (stackIntegerValue_8 != 0);
    }
  }
  *(int32_t *)(integerValue3 + 0x28) = *(int32_t *)(integerValue3 + 0x28) + -0x14;
  MenuWindow_DrawEnd(integerValue3,0x3f000000,parameter1,0);
  *(int32_t *)(integerValue3 + 0x28) = *(int32_t *)(integerValue3 + 0x28) + 0x14;
  return;
}
