/*
 * Project I.G.I. (2000) - decompiled function 004298E0
 *
 * Name      : Missile_ReadModelArg
 * Module    : vehicle
 * Signature : void Missile_ReadModelArg(Task * task2, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_ReadModelArg(Task * task2, void ** msg)
{
  rt_native_method_enter(0x004298E0u, "Missile_ReadModelArg", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  Script_GetArgString(message[1],message[2],*message,0x10);
  message[2] = message[2] + 1;
  return;

}
