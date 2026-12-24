/*
 * Project I.G.I. (2000) - decompiled function 004123F0
 *
 * Name      : HumanPlayer_InputChannelHandler
 * Module    : human
 * Signature : void HumanPlayer_InputChannelHandler(void * dataPtr, InputChannelQuery * inputChannelQuery)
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

void HumanPlayer_InputChannelHandler(void * dataPtr, InputChannelQuery * inputChannelQuery)
{
  rt_native_method_enter(0x004123F0u, "HumanPlayer_InputChannelHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((inputChannelQuery))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t * quat = (int32_t *)igi_ptr((uintptr_t)(inputChannelQuery));
  int32_t intValue1;

  intValue1 = *quat;
  if ((intValue1 < 0) || (0x27 < intValue1)) {
    quat[1] = 0;
    return;
  }
  quat[1] = (int32_t)(&globalPointer_string_Analog_X_00538720 + intValue1 * 4);
  return;

}
