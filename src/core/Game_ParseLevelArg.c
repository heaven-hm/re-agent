/*
 * Project I.G.I. (2000) - decompiled function 00415B10
 *
 * Name      : Game_ParseLevelArg
 * Module    : core
 * Signature : void Game_ParseLevelArg(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_ParseLevelArg(const char * text)
{
  rt_native_method_enter(0x00415B10u, "Game_ParseLevelArg", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t rest = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  globalData_00539560 = Crt_AsciiToInt(rest);
  AppContext_SetPlayIntro(0);
  return;

}
