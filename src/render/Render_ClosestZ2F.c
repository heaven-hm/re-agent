/*
 * Project I.G.I. (2000) - decompiled function 004D2840
 *
 * Name      : Render_ClosestZ2F
 * Module    : render
 * Signature : uint32_t Render_ClosestZ2F(void)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Render_ClosestZ2F(void)
{
  int32_t iVal1;

  iVal1 = TransContext_GetNearClipMethod();
  if ((&globalData_00a94e84)[iVal1] != 0) {
    iVal1 = TransContext_GetNearClipMethod();
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal1]))();
  }
  return;
}
