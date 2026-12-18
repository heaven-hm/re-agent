/*
 * Project I.G.I. (2000) - decompiled function 00473040
 *
 * Name      : Dragunov_Render
 * Module    : dragunov
 * Signature : void Dragunov_Render(ZoomGun * zoomGun, void * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Render(ZoomGun * zoomGun, void * msg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(zoomGun));
  uint32_t message = (uint32_t)igi_guest_addr((const void *)(msg));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  uint32_t type;
  int32_t intValue12;

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  if (*(int32_t *)(group + 0x1b0) == 0) {
    event = StatusScreen_GetEvent();
    type = Gun_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (type & 0xffff)])(group,message);
    return;
  }
  floatValue1 = (float)mode;
  intValue12 = Sprite_Width((Sprite *)(uintptr_t)(globalData_005be360 + 0x18));
  floatValue2 = floatValue1 / (float)intValue12;
  floatValue3 = (float)mode2;
  floatValue4 = floatValue3 * 0.5;
  floatValue5 = floatValue1 * 0.5;
  floatValue6 = -floatValue2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue6,floatValue6,floatValue5,floatValue6,floatValue6,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  floatValue7 = floatValue1 + floatValue2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue7,floatValue6,floatValue5,floatValue6,floatValue7,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  floatValue2 = floatValue3 + floatValue2;
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue6,floatValue2,floatValue5,floatValue2,floatValue6,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be360 + 0x18,floatValue7,floatValue2,floatValue5,floatValue2,floatValue7,floatValue4,floatValue5,floatValue4,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  intValue12 = Sprite_Height((Sprite *)(uintptr_t)(globalData_005be364 + 0x18));
  floatValue2 = (float)(mode2 / 2 - intValue12 / 2);
  QVertex_DrawQuad(globalData_005be364 + 0x18,0,floatValue2,floatValue1,floatValue2,0,(float)intValue12 + floatValue2,floatValue1,
                   (float)intValue12 + floatValue2,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  mode2 = Sprite_Width((Sprite *)(uintptr_t)(globalData_005be35c + 0x18));
  floatValue1 = (float)(mode / 2 - mode2 / 2);
  QVertex_DrawQuad(globalData_005be35c + 0x18,floatValue1,0,(float)mode2 + floatValue1,0,floatValue1,floatValue3,
                   (float)mode2 + floatValue1,floatValue3,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  return;

}
