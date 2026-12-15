/*
 * Project I.G.I. (2000) - decompiled function 0042FC00
 *
 * Name      : Car_GetFrame
 * Module    : vehicle
 * Signature : uint32_t Car_GetFrame(int32_t count, int32_t * out)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_GetFrame(int32_t count, int32_t * out)
{
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(count + 0x1c) * 4))(count);
  *out = count + 0x20;
  out[1] = count + 0x6dc;
  out[2] = count + 0x708;
  return 0;
}
