/*
 * Project I.G.I. (2000) - decompiled function 0043CB30
 *
 * Name      : ElevatorFloorIndicator_Delete
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Delete(ElevatorFloorIndicator * elevatorFloorIndicator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void ElevatorFloorIndicator_Delete(ElevatorFloorIndicator * elevatorFloorIndicator)
{
  rt_native_method_enter(0x0043CB30u, "ElevatorFloorIndicator_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((elevatorFloorIndicator))))));
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((elevatorFloorIndicator)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((filePtr + 0x1a4)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((filePtr + 500)))));
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x68)))),filePtr);
  return;

}
