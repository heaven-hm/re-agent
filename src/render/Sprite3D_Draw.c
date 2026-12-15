/*
 * Project I.G.I. (2000) - decompiled function 00531E10
 *
 * Name      : Sprite3D_Draw
 * Module    : render
 * Signature : uint32_t Sprite3D_Draw(double arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite3D_Draw(double arg1)
{
  float fVal1;
  uint32_t uVal2;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  fVal1 = arg1;
  stackU_8 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x68));
  stackU_4 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x6c));
  TransContext_Project(&stackF_18,&arg1,(int32_t)arg1 + 0x20);
  if (0.0 < arg1) {
    TransContext_ScaleSize(&stackF_10,&stackU_8,arg1);
    uVal2 = Float_Log2(arg1);
    QVertex_DrawQuad(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x80)),stackF_18 - stackF_10,stackF_14 - stackF_c,
                     stackF_10 + stackF_18,stackF_14 - stackF_c,stackF_18 - stackF_10,
                     stackF_c + stackF_14,stackF_10 + stackF_18,stackF_c + stackF_14,0x437f0000,
                     0x437f0000,0x437f0000,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x7c)),
                     *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)fVal1 + 0x84)),uVal2);
  }
  return;
}
