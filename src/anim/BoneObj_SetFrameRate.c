/*
 * Project I.G.I. (2000) - decompiled function 004D2D30
 *
 * Name      : BoneObj_SetFrameRate
 * Module    : anim
 * Signature : void BoneObj_SetFrameRate(float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetFrameRate(uint32_t rate_bits)
{
  rt_native_method_enter(0x004D2D30u, "BoneObj_SetFrameRate", 1u, (uint64_t)(uint32_t)(rate_bits));
  /* Retail: fld dword ptr [0x534b14] (4800.0); fdiv dword ptr [esp+4]; fstp dword ptr [0xa54658]. */
  globalData_00a54658 = igi_float_bits(igi_bits_float(0x45960000u) / igi_bits_float(rate_bits));
  return;
}
