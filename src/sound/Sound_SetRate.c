/*
 * Project I.G.I. (2000) - decompiled function 004E6030
 *
 * Name      : Sound_SetRate
 * Module    : sound
 * Signature : void Sound_SetRate(int arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_SetRate(int arg1)
{
  rt_native_method_enter(0x004E6030u, "Sound_SetRate", 1u, (uint64_t)(uint32_t)(arg1));
  uint32_t rate = (uint32_t)(arg1);
  globalData_00a5e5fc = rate;
  Sound_SetUpdateRate((int)(rate));
  return;

}
