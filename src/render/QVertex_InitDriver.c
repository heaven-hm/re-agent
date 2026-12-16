/*
 * Project I.G.I. (2000) - decompiled function 00509930
 *
 * Name      : QVertex_InitDriver
 * Module    : render
 * Signature : void QVertex_InitDriver(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void QVertex_InitDriver(void)
{
  globalData_0054e890 = RenderMode_CreateMethod((const char *)(uintptr_t)(string_QVertex_DrawStrip_0054e894));
  Debug_Log();
  OffscreenBuffer_InitQVertex();
  D3DQVertex_Init();
  return;

}
