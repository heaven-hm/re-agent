/*
 * Project I.G.I. (2000) - decompiled function 0046AE30
 *
 * Name      : ComputerMenu_Draw
 * Module    : menu
 * Signature : void ComputerMenu_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMenu_Draw(int32_t parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t *unsignedPointer7;

  Computer_Get();
  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 4);
  integerValue5 = Display_GetActiveMode();
  Draw_RectZ(0,0,(float)integerValue4,(float)*(int32_t *)(integerValue5 + 8),0,0x42fe0000,0,0xc0040000,0xffffffff,
             0x44079eb8);
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue6 = 0;
      }
      else {
        unsignedValue6 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue4 = StatusScreen_GetEvent_004E7530();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue4 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  if (*(char *)(parameter1 + 0x2c) == '\0') {
    floatValue2 = *(float *)(parameter1 + 0x24);
    floatValue3 = *(float *)(parameter1 + 0x28);
    integerValue4 = Sprite_Width(&globalData_005bddc8);
    integerValue5 = Sprite_Height(&globalData_005bddc8);
    QVertex_DrawFrame(&globalData_005bddc8,floatValue2 - (float)integerValue4 * 0.5,floatValue3 - (float)integerValue5 * 0.5,0x43000000
                      ,0x43000000,0x43000000,0x3f800000,0x44001eb8,0,0x400c0000,0xffffffff);
  }
  return;
}
