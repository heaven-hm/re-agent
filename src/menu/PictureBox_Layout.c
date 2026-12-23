/*
 * Project I.G.I. (2000) - decompiled function 0041B750
 *
 * Name      : PictureBox_Layout
 * Module    : menu
 * Signature : void PictureBox_Layout(PictureBox * pictureBox)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_Layout(PictureBox * pictureBox)
{
  int32_t progressBar = (int32_t)igi_guest_addr((const void *)(pictureBox));
  int32_t * ptrVal1;
  char expr;
  uint32_t sprite;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  int32_t loadEvent;

  *(uint32_t *)(progressBar + 0x954) = 0;
  globalData_0057bba4 = progressBar;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(progressBar + 0x95c));
  if (expr != '\0') {
    VarString_EvalReal((VarString *)(uintptr_t)(progressBar + 0x95c), (Task *)(uintptr_t)(progressBar));
  }
  globalData_0057bba4 = 0;
  intValue5 = 0;
  loadEvent = progressBar + 0x54;
  if (0 < *(int32_t *)(progressBar + 0x958)) {
    do {
      sprite = MenuManager_FindSprite((MenuManager *)(uintptr_t)(*(uint32_t *)(progressBar + 0x44)), (const char *)(uintptr_t)(loadEvent));
      *(uint32_t *)(loadEvent + 0x44) = sprite;
      loadEvent = loadEvent + 0x48;
      intValue5 = intValue5 + 1;
    } while (intValue5 < *(int32_t *)(progressBar + 0x958));
  }
  uintPtr6 = *(uint32_t **)(progressBar + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      loadEvent = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  return;

}
