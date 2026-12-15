/*
 * Project I.G.I. (2000) - decompiled function 00531E10
 *
 * Name      : Sprite3D_Draw
 * Module    : render
 * Signature : uint32_t Sprite3D_Draw(double text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite3D_Draw(double text)
{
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
  TransContext_Project(&stackFloat_18,&text,(int32_t)text + 0x20);
  if (0.0 < text) {
    TransContext_ScaleSize(&stackFloat_10,&stackUint_8,text);
    uintValue2 = Float_Log2(text);
    QVertex_DrawQuad(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x80)),stackFloat_18 - stackFloat_10,stackFloat_14 - stackFloat_c,
                     stackFloat_10 + stackFloat_18,stackFloat_14 - stackFloat_c,stackFloat_18 - stackFloat_10,
                     stackFloat_c + stackFloat_14,stackFloat_10 + stackFloat_18,stackFloat_c + stackFloat_14,0x437f0000,
                     0x437f0000,0x437f0000,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x7c)),
                     *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)floatValue1 + 0x84)),uintValue2);
  }
  return 0;
}
