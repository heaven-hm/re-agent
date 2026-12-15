/*
 * Project I.G.I. (2000) - decompiled function 00491CC0
 *
 * Name      : Display_SwapBuffers
 * Module    : display
 * Signature : uint32_t Display_SwapBuffers(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_SwapBuffers(void)
{
  int32_t swapBuffersMethod;

  if (globalData_005ca02d != '\0') {
    swapBuffersMethod = Display_GetSwapBuffersMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[swapBuffersMethod]))(0);
  }
  globalData_00c10380 = globalData_00c10380 + 1;
  return 0;
}
