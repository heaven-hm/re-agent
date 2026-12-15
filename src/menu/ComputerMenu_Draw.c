/*
 * Project I.G.I. (2000) - decompiled function 0046AE30
 *
 * Name      : ComputerMenu_Draw
 * Module    : menu
 * Signature : uint32_t ComputerMenu_Draw(int32_t arg1)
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

uint32_t ComputerMenu_Draw(int32_t arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;

  Computer_Get();
  iVal4 = Display_GetMode();
  iVal4 = *(int32_t *)(iVal4 + 4);
  iVal5 = Display_GetMode();
  Draw_RectZ(0,0,(float)iVal4,(float)*(int32_t *)(iVal5 + 8),0,0x42fe0000,0,0xc0040000,0xffffffff,
             0x44079eb8);
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal4 = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  if (*(char *)(arg1 + 0x2c) == '\0') {
    fVal2 = *(float *)(arg1 + 0x24);
    fVal3 = *(float *)(arg1 + 0x28);
    iVal4 = Sprite_Width(&globalData_005bddc8);
    iVal5 = Sprite_Height(&globalData_005bddc8);
    QVertex_DrawFrame(&globalData_005bddc8,fVal2 - (float)iVal4 * 0.5,fVal3 - (float)iVal5 * 0.5,0x43000000
                      ,0x43000000,0x43000000,0x3f800000,0x44001eb8,0,0x400c0000,0xffffffff);
  }
  return;
}
