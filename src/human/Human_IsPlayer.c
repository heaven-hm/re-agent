/*
 * Project I.G.I. (2000) - decompiled function 00463150
 *
 * Name      : Human_IsPlayer
 * Module    : human
 * Signature : char Human_IsPlayer(Human * human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char Human_IsPlayer(Human * human)
{
  rt_native_method_enter(0x00463150u, "Human_IsPlayer", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human))))));
  int32_t humanAddress = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human)))));
  int32_t player = Game_GetPlayer(0);
  return (char)(humanAddress == player);

}
