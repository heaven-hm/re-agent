/*
 * Project I.G.I. (2000) - decompiled function 004E8290
 *
 * Name      : Viewport_AddCallback
 * Module    : camera
 * Signature : uint32_t Viewport_AddCallback(uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Viewport_AddCallback(uint32_t callback)
{
  rt_native_method_enter(0x004E8290u, "Viewport_AddCallback", 1u, (uint64_t)(uint32_t)(callback));
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  ptrVal1 = &globalData_00a5ebe0;
  do {
    if (*ptrVal1 == 0) {
      (&globalData_00a5ebe0)[intValue2] = callback;
      return 0;
    }
    ptrVal1 = ptrVal1 + 1;
    intValue2 = intValue2 + 1;
  } while ((int32_t)ptrVal1 < 0xa5ec1c);
  return 0;
}
