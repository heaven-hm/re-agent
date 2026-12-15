/*
 * Project I.G.I. (2000) - decompiled function 00497680
 *
 * Name      : Scene_SetRect
 * Module    : render
 * Signature : void Scene_SetRect(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_SetRect(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  float localValue_10;
  float localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  *(uint32_t *)(parameter1 + 0x18) = *parameter2;
  *(uint32_t *)(parameter1 + 0x1c) = parameter2[1];
  *(uint32_t *)(parameter1 + 0x20) = parameter2[2];
  *(uint32_t *)(parameter1 + 0x24) = parameter2[3];
  *(float *)(parameter1 + 0x28) = (float)parameter2[2] * 0.5;
  *(float *)(parameter1 + 0x2c) = (float)parameter2[3] * 0.5;
  unsignedValue1 = Display_GetClipWindowPrim();
  localValue_8 = *(uint32_t *)(parameter1 + 0x18);
  localValue_4 = *(uint32_t *)(parameter1 + 0x1c);
  localValue_10 = *(float *)(parameter1 + 0x20) + *(float *)(parameter1 + 0x18);
  *(uint32_t *)(parameter1 + 0x10) = unsignedValue1;
  localValue_c = *(float *)(parameter1 + 0x24) + *(float *)(parameter1 + 0x1c);
  Scene_SetBounds(parameter1,&localValue_8,&localValue_10);
  return;
}
