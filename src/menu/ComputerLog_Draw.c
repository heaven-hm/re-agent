/*
 * Project I.G.I. (2000) - decompiled function 00468BC0
 *
 * Name      : ComputerLog_Draw
 * Module    : menu
 * Signature : uint32_t ComputerLog_Draw(int32_t arg1)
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

uint32_t ComputerLog_Draw(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t stackI_10;
  int32_t stackI_8;

  iVal2 = Display_GetMode();
  iVal2 = *(int32_t *)(iVal2 + 4);
  iVal3 = Display_GetMode();
  iVal3 = *(int32_t *)(iVal3 + 8);
  Draw_RectZ(0,0,(float)iVal2,(float)iVal3,0,0,0,0x40040000,0xffffffff,0x44079eb8);
  ComputerRes_Get();
  Mem_PushMode(1);
  iVal6 = 0;
  stackI_10 = (int32_t)(int64_t)ROUND((double)iVal2 * 0.15);
  stackI_8 = (int32_t)(int64_t)ROUND((double)iVal3 * 0.1);
  if (0 < globalData_005bdd6c) {
    do {
      if (0xe < iVal6) break;
      uVal4 = MenuManager_FindFont(*(uint32_t *)(globalData_00bc2360 + 0x120),string_font1_fnt_0053b574,1);
      stackI_8 = Computer_DrawWrapped
                           (stackI_10,stackI_8,0x44029eb8,400,0x78,
                            *(uint32_t *)
                             (&globalData_005bdc98 +
                             ((globalData_005bdd6c - *(int32_t *)(arg1 + 0x20)) - iVal6) * 2),uVal4);
      QVertex_DrawLine((float)stackI_10,(float)(stackI_8 + 2),0x44029eb8,(float)(stackI_10 + 100),
                       (float)(stackI_8 + 2),0x44029eb8,0x42400000,0x42c00000,0x42400000,0,
                       0x41800000,0,0,0x40040000,0xffffffff);
      stackI_8 = stackI_8 + 4;
      iVal6 = iVal6 + 1;
    } while (iVal6 < globalData_005bdd6c);
  }
  Mem_PopMode();
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal2 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal2 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
