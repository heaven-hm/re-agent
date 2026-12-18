/*
 * Project I.G.I. (2000) - decompiled function 0041CC40
 *
 * Name      : AsciiBox_Changed
 * Module    : menu
 * Signature : void AsciiBox_Changed(AsciiBox * asciiBox, void * dataPtr)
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

void AsciiBox_Changed(AsciiBox * asciiBox, void * dataPtr)
{
  int32_t angleBeta = (int32_t)igi_guest_addr((const void *)(asciiBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t font;
  uint32_t changedEvent;
  uint32_t type;

  if (*(int32_t *)(angleBeta + 0xd8) != 0) {
    Text_Free((Text *)(uintptr_t)(*(int32_t *)(angleBeta + 0xd8)));
    *(uint32_t *)(angleBeta + 0xd8) = 0;
  }
  if (*(int32_t *)(angleBeta + 0x44) != 0) {
    font = MenuManager_FindFont((MenuManager *)(uintptr_t)(*(int32_t *)(angleBeta + 0x44)), (const char *)(uintptr_t)(angleBeta + 0x54));
    *(int32_t *)(angleBeta + 0xd4) = font;
    if (font != 0) {
      font = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(&globalData_00567c74));
      *(int32_t *)(angleBeta + 0xd8) = font;
      *(uint32_t *)(font + 0x20) = 0;
      Text_SetString((Text *)(uintptr_t)(*(uint32_t *)(angleBeta + 0xd8)), (const char *)(uintptr_t)(string_ABCDEFGHIJKLMNOPQRSTUVWXYZ_abcde_0053b608));
      font = Text_GetHeight((Text *)(uintptr_t)(*(uint32_t *)(angleBeta + 0xd8)));
      *(int32_t *)(angleBeta + 0xec) = font + 2;
    }
  }
  AsciiBox_Reload((AsciiBox *)(uintptr_t)(angleBeta));
  font = *(int32_t *)(angleBeta + 0xf4);
  changedEvent = Param_GetChangedEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(font + 0x1c)])
            (font,arg);
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(angleBeta,arg);
  return;

}
