/*
 * Project I.G.I. (2000) - decompiled function 00468BC0
 *
 * Name      : ComputerLog_Draw
 * Module    : menu
 * Signature : void ComputerLog_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerLog_Draw(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_8;

  integerValue2 = Display_GetActiveMode();
  integerValue2 = *(int32_t *)(integerValue2 + 4);
  integerValue3 = Display_GetActiveMode();
  integerValue3 = *(int32_t *)(integerValue3 + 8);
  Draw_RectZ(0,0,(float)integerValue2,(float)integerValue3,0,0,0,0x40040000,0xffffffff,0x44079eb8);
  ComputerRes_Get();
  Qhash_Init(1);
  integerValue6 = 0;
  stackIntegerValue_10 = (int32_t)(int64_t)ROUND((double)integerValue2 * 0.15);
  stackIntegerValue_8 = (int32_t)(int64_t)ROUND((double)integerValue3 * 0.1);
  if (0 < globalData_005bdd6c) {
    do {
      if (0xe < integerValue6) break;
      unsignedValue4 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font1_fnt_0053b574,1);
      stackIntegerValue_8 = Computer_DrawWrapped
                           (stackIntegerValue_10,stackIntegerValue_8,0x44029eb8,400,0x78,
                            *(uint32_t *)
                             (&globalData_005bdc98 +
                             ((globalData_005bdd6c - *(int32_t *)(parameter1 + 0x20)) - integerValue6) * 2),unsignedValue4);
      QVertex_DrawLine((float)stackIntegerValue_10,(float)(stackIntegerValue_8 + 2),0x44029eb8,(float)(stackIntegerValue_10 + 100),
                       (float)(stackIntegerValue_8 + 2),0x44029eb8,0x42400000,0x42c00000,0x42400000,0,
                       0x41800000,0,0,0x40040000,0xffffffff);
      stackIntegerValue_8 = stackIntegerValue_8 + 4;
      integerValue6 = integerValue6 + 1;
    } while (integerValue6 < globalData_005bdd6c);
  }
  Qhash_Reset();
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue5 = 0;
      }
      else {
        unsignedValue5 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      integerValue2 = StatusScreen_GetEvent_004E7530();
      if ((CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[integerValue2 * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return;
}
