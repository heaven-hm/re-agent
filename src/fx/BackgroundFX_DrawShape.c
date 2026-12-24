/*
 * Project I.G.I. (2000) - decompiled function 00419950
 *
 * Name      : BackgroundFX_DrawShape
 * Module    : fx
 * Signature : void BackgroundFX_DrawShape(BgShape * bgShape, BgTransform * bgTransform)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_DrawShape(BgShape * bgShape, BgTransform * bgTransform)
{
  rt_native_method_enter(0x00419950u, "BackgroundFX_DrawShape", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bgShape))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bgTransform))))));
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(bgShape));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bgTransform)))));
  int32_t intValue1;
  int32_t intValue2;

  if (*text != 0) {
    BackgroundFX_DrawLines(((BgLines *)igi_ptr((uintptr_t)((*text)))), ((BgTransform *)igi_ptr((uintptr_t)((task)))));
  }
  intValue2 = 0;
  if (0 < text[1]) {
    intValue1 = 0;
    do {
      BackgroundFX_DrawCircle(((BgCircle *)igi_ptr((uintptr_t)((intValue1 + text[2])))), ((BgTransform *)igi_ptr((uintptr_t)((task)))));
      intValue2 = intValue2 + 1;
      intValue1 = intValue1 + 0xc;
    } while (intValue2 < text[1]);
  }
  if (text[3] != 0) {
    BackgroundFX_DrawGrid(((BgGrid *)igi_ptr((uintptr_t)((text[3])))), ((BgTransform *)igi_ptr((uintptr_t)((task)))));
  }
  return;

}
