/*
 * Project I.G.I. (2000) - decompiled function 0046AE30
 *
 * Name      : ComputerMenu_Draw
 * Module    : menu
 * Signature : void ComputerMenu_Draw(ComputerMenu * computerMenu)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMenu_Draw(ComputerMenu * computerMenu)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(computerMenu));
  int32_t * ptrVal1;
  float floatValue2;
  float floatValue3;
  int32_t mode;
  int32_t mode2;
  uint32_t uintValue6;
  uint32_t * uintPtr7;

  Computer_Get();
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  Draw_RectZ(0,0,(float)mode,(float)*(int32_t *)(mode2 + 8),0,0x42fe0000,0,0xc0040000,0xffffffff,
             0x44079eb8);
  uintPtr7 = *(uint32_t **)(matrix + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue6 = 0;
      }
      else {
        uintValue6 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      mode = Screen_GetDrawEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[mode * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  if (*(char *)(matrix + 0x2c) == '\0') {
    floatValue2 = *(float *)(matrix + 0x24);
    floatValue3 = *(float *)(matrix + 0x28);
    mode = Sprite_Width((Sprite *)(uintptr_t)(&globalData_005bddc8));
    mode2 = Sprite_Height((Sprite *)(uintptr_t)(&globalData_005bddc8));
    QVertex_DrawFrame((Sprite *)(uintptr_t)(&globalData_005bddc8), (float)(floatValue2 - (float)mode * 0.5), (float)(floatValue3 - (float)mode2 * 0.5), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0x3f800000), (float)(0x44001eb8), (int)(0), (unsigned int)(0x400c0000), (int)(0xffffffff));
  }
  return;

}
