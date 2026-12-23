/*
 * Project I.G.I. (2000) - decompiled function 0041C9D0
 *
 * Name      : AsciiBox_Reload
 * Module    : menu
 * Signature : void AsciiBox_Reload(AsciiBox * asciiBox)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_Reload(AsciiBox * asciiBox)
{
  int32_t angleBeta = (int32_t)igi_guest_addr((const void *)(asciiBox));
  int32_t * ptrVal1;
  int32_t updateTextEvent;
  int32_t size;
  uint32_t alloc;
  uint32_t uintValue5;
  uint32_t * uintPtr6;

  if (*(int32_t *)(angleBeta + 0xdc) != 0) {
    Mem_PushMode(1);
    Mem_Free((void *)(uintptr_t)(*(uint32_t *)(angleBeta + 0xdc)));
    *(uint32_t *)(angleBeta + 0xdc) = 0;
    Mem_PopMode();
  }
  *(uint32_t *)(angleBeta + 0xdc) = 0;
  *(uint32_t *)(angleBeta + 0xe4) = 0;
  if (((*(int32_t *)(angleBeta + 0x44) != 0) && (*(int32_t *)(angleBeta + 0xd4) != 0)) &&
     (updateTextEvent = File_Open_004B1510(angleBeta + 0x94,&globalData_0053b604), updateTextEvent != 0)) {
    size = File_GetSize((File *)(uintptr_t)(updateTextEvent));
    Mem_PushMode(1);
    alloc = Mem_Alloc(size + 2,4);
    *(uint32_t *)(angleBeta + 0xdc) = alloc;
    Mem_PopMode();
    File_Read((File *)(uintptr_t)(updateTextEvent), (void *)(uintptr_t)(*(int32_t *)(angleBeta + 0xdc) + 1), (int)(size));
    File_Close((File *)(uintptr_t)(updateTextEvent));
    *(uint8_t *)(*(int32_t *)(angleBeta + 0xdc) + 1 + size) = 0;
    **(uint8_t **)(angleBeta + 0xdc) = 0;
    alloc = AsciiBox_Wrap((Text *)(uintptr_t)(*(uint32_t *)(angleBeta + 0xd8)), (Sprite *)(uintptr_t)(*(uint32_t *)(angleBeta + 0xd4)), (char *)(uintptr_t)(*(int32_t *)(angleBeta + 0xdc) + 1), (int)(*(int32_t *)(angleBeta + 0x28) + -0x1c));
    *(uint32_t *)(angleBeta + 0xe4) = alloc;
  }
  *(uint32_t *)(angleBeta + 0xe8) = 0;
  *(int32_t *)(angleBeta + 0xe0) = *(int32_t *)(angleBeta + 0xdc) + 1;
  uintPtr6 = *(uint32_t **)(angleBeta + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue5 = 0;
      }
      else {
        uintValue5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      updateTextEvent = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  return;

}
