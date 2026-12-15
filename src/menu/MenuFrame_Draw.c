/*
 * Project I.G.I. (2000) - decompiled function 004226D0
 *
 * Name      : MenuFrame_Draw
 * Module    : menu
 * Signature : uint32_t MenuFrame_Draw(int32_t modelFile)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuFrame_Draw(int32_t modelFile)
{
  int32_t intValue1;
  uint16_t type;
  int32_t mode;
  int32_t mode2;
  int32_t drawEvent;
  int32_t intValue6;
  int32_t intValue7;

  mode = Display_GetMode();
  mode = (*(int32_t *)(mode + 4) >> 1) + -0x140 + *(int32_t *)(modelFile + 0x20);
  mode2 = Display_GetMode();
  intValue1 = *(int32_t *)(modelFile + 0x28);
  mode2 = (*(int32_t *)(mode2 + 8) >> 1) + -0xf0 + *(int32_t *)(modelFile + 0x24);
  intValue7 = *(int32_t *)(modelFile + 0x2c);
  type = MenuWindow_GetType();
  drawEvent = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + drawEvent * 0x180])(modelFile);
  drawEvent = MenuFrame_DrawRow(modelFile,mode,mode2,intValue1,0,1,2,0);
  intValue6 = MenuFrame_DrawRow(modelFile,mode,mode2 + intValue7,intValue1,6,5,4,1);
  intValue7 = intValue7 - (intValue6 + drawEvent);
  MenuFrame_DrawColumn(modelFile,mode,mode2 + drawEvent,intValue7,7,0);
  MenuFrame_DrawColumn(modelFile,intValue1 + mode,mode2 + drawEvent,intValue7,3,1);
  return 0;
}
