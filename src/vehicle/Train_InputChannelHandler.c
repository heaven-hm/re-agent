/*
 * Project I.G.I. (2000) - decompiled function 0042B2C0
 *
 * Name      : Train_InputChannelHandler
 * Module    : vehicle
 * Signature : void Train_InputChannelHandler(Task * task2, int * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_InputChannelHandler(Task * task2, int * msg)
{
  rt_native_method_enter(0x0042B2C0u, "Train_InputChannelHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;

  intValue1 = *message;
  if ((intValue1 < 0) || (1 < intValue1)) {
    message[1] = 0;
    return;
  }
  message[1] = (int32_t)(&globalPointer_string_Thrust_0053bce8 + intValue1 * 4);
  return;

}
