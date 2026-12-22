/*
 * Project I.G.I. (2000) - decompiled function 00468BC0
 *
 * Name      : ComputerLog_Draw
 * Module    : menu
 * Signature : void ComputerLog_Draw(ComputerLog * computerLog)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerLog_Draw(ComputerLog * computerLog)
{
  int32_t log = (int32_t)igi_guest_addr((const void *)(computerLog));
  int32_t * ptrVal1;
  int32_t mode;
  int32_t mode2;
  uint32_t font;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t stackInt_10;
  int32_t stackInt_8;

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  Draw_RectZ(0,0,(float)mode,(float)mode2,0,0,0,0x40040000,0xffffffff,0x44079eb8);
  ComputerRes_Get();
  Mem_PushMode(1);
  intValue6 = 0;
  stackInt_10 = (int32_t)(int64_t)ROUND((double)mode * 0.15);
  stackInt_8 = (int32_t)(int64_t)ROUND((double)mode2 * 0.1);
  if (0 < globalData_005bdd6c) {
    do {
      if (0xe < intValue6) break;
      font = MenuManager_FindFont((MenuManager *)(uintptr_t)((MenuManager *)(*(uint32_t *)(globalData_00bc2360 + 0x120))), (const char *)(uintptr_t)((const char *)(string_font1_fnt_0053b574)));
      stackInt_8 = Computer_DrawWrapped
                           ((int)((int)(stackInt_10)), (int)((int)(stackInt_8)), (float)((float)(0x44029eb8)), (int)((int)(400)), (int)((int)(0x78)), (const char *)(uintptr_t)((const char *)(*(uint32_t *)
                             (&globalData_005bdc98 +
                             ((globalData_005bdd6c - *(int32_t *)(log + 0x20)) - intValue6) * 2))), (Sprite *)(uintptr_t)((Sprite *)(font)), (int)((int)0));
      QVertex_DrawLine((float)stackInt_10,(float)(stackInt_8 + 2),0x44029eb8,(float)(stackInt_10 + 100),
                       (float)(stackInt_8 + 2),0x44029eb8,0x42400000,0x42c00000,0x42400000,0,
                       0x41800000,0,0,0x40040000,0xffffffff);
      stackInt_8 = stackInt_8 + 4;
      intValue6 = intValue6 + 1;
    } while (intValue6 < globalData_005bdd6c);
  }
  Mem_PopMode();
  uintPtr7 = *(uint32_t **)(log + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue5 = 0;
      }
      else {
        uintValue5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      mode = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
