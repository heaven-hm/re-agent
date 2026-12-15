/*
 * Project I.G.I. (2000) - decompiled function 0041CC40
 *
 * Name      : AsciiBox_Changed
 * Module    : menu
 * Signature : uint32_t AsciiBox_Changed(int32_t angleBeta, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t AsciiBox_Changed(int32_t angleBeta, uint32_t arg)
{
  int32_t font;
  uint32_t changedEvent;
  uint32_t type;

  if (*(int32_t *)(angleBeta + 0xd8) != 0) {
    Text_Free(*(int32_t *)(angleBeta + 0xd8));
    *(uint32_t *)(angleBeta + 0xd8) = 0;
  }
  if (*(int32_t *)(angleBeta + 0x44) != 0) {
    font = MenuManager_FindFont(*(int32_t *)(angleBeta + 0x44),angleBeta + 0x54);
    *(int32_t *)(angleBeta + 0xd4) = font;
    if (font != 0) {
      font = Text_New(font,0,0,&globalData_00567c74);
      *(int32_t *)(angleBeta + 0xd8) = font;
      *(uint32_t *)(font + 0x20) = 0;
      Text_SetString(*(uint32_t *)(angleBeta + 0xd8),string_ABCDEFGHIJKLMNOPQRSTUVWXYZ_abcde_0053b608);
      font = Text_GetHeight(*(uint32_t *)(angleBeta + 0xd8));
      *(int32_t *)(angleBeta + 0xec) = font + 2;
    }
  }
  AsciiBox_Reload(angleBeta);
  font = *(int32_t *)(angleBeta + 0xf4);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(font + 0x1c)])
            (font,arg);
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(angleBeta,arg);
  return 0;
}
