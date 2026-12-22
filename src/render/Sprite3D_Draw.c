/*
 * Project I.G.I. (2000) - decompiled function 00531E10
 *
 * Name      : Sprite3D_Draw
 * Module    : render
 * Signature : void Sprite3D_Draw(Sprite3D * sprite3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite3D_Draw(Sprite3D * sprite3D)
{
  double text = (double)igi_guest_addr((const void *)(sprite3D));
  float floatValue1;
  uint32_t uintValue2;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  floatValue1 = text;
  stackUint_8 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)text + 0x68));
  stackUint_4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)text + 0x6c));
  TransContext_Project((float *)(uintptr_t)(&stackFloat_18), (float *)(uintptr_t)(&text), (const double *)(uintptr_t)((int32_t)text + 0x20));
  if (0.0 < text) {
    TransContext_ScaleSize((float *)(uintptr_t)(&stackFloat_10), (const float *)(uintptr_t)(&stackUint_8), (float)(text));
    uintValue2 = Float_Log2(text);
    QVertex_DrawQuad(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x80)),stackFloat_18 - stackFloat_10,stackFloat_14 - stackFloat_c,
                     stackFloat_10 + stackFloat_18,stackFloat_14 - stackFloat_c,stackFloat_18 - stackFloat_10,
                     stackFloat_c + stackFloat_14,stackFloat_10 + stackFloat_18,stackFloat_c + stackFloat_14,0x437f0000,
                     0x437f0000,0x437f0000,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x7c)),
                     *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x84)),uintValue2);
  }
  return;

}
