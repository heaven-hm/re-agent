/*
 * Project I.G.I. (2000) - decompiled function 0042B040
 *
 * Name      : Train_InputHandler
 * Module    : vehicle
 * Signature : void Train_InputHandler(Train * train, void ** msg)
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

void Train_InputHandler(Train * train, void ** msg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(train));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;

  if (*(int32_t *)message[1] != -0x40800000) {
    *(int32_t *)(task + 0x730) = *(int32_t *)message[1];
  }
  if (*message == 0) {
    *(uint32_t *)(message[1] + 4) = 0xc0000000;
    *(uint32_t *)(task + 0x768) = *(uint32_t *)(task + 0x76c);
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(task), (PhysType *)(uintptr_t)(0));
    Vehicle_ResetControls((Vehicle *)(uintptr_t)(task));
    Vehicle_DeleteParts((Vehicle *)(uintptr_t)(task));
    Vehicle_NewParts((Vehicle *)(uintptr_t)(task));
    Train_Place((Train *)(uintptr_t)(task), (int)(1));
    floatValue1 = *(float *)(task + 0x754) * *(float *)(task + 0x758) * 37.925926;
    *(float *)(task + 0x764) = floatValue1;
    *(float *)(task + 0x108) = floatValue1;
    *(uint32_t *)(task + 0x10c) = 0;
    *(uint32_t *)(task + 0x110) = 0;
    Body_Update((Body *)(uintptr_t)(task + 0xf0));
    *(uint32_t *)(task + 0x730) = *(uint32_t *)(task + 0x758);
    *(uint32_t *)(task + 0x720) = *(uint32_t *)(task + 0x758);
    return;
  }
  if (*(float *)(task + 0x730) <= *(float *)(task + 0x720)) {
    if ((*(float *)(task + 0x730) < *(float *)(task + 0x720)) &&
       (floatValue1 = *(float *)(task + 0x720) - *(float *)(task + 0x750),
       *(float *)(task + 0x720) = floatValue1, floatValue1 < *(float *)(task + 0x730))) {
      *(uint32_t *)(task + 0x720) = *(uint32_t *)(task + 0x730);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x750) + *(float *)(task + 0x720);
    *(float *)(task + 0x720) = floatValue1;
    if (*(float *)(task + 0x730) < floatValue1) {
      *(uint32_t *)(task + 0x720) = *(uint32_t *)(task + 0x730);
    }
  }
  floatValue1 = *(float *)(task + 0x754) * *(float *)(task + 0x720) * 4.096e+06 * 9.259259e-06;
  *(float *)(task + 0x764) = floatValue1;
  *(float *)(task + 0x108) = floatValue1;
  *(uint32_t *)(task + 0x10c) = 0;
  *(uint32_t *)(task + 0x110) = 0;
  Body_Update((Body *)(uintptr_t)(task + 0xf0));
  floatValue1 = *(float *)(task + 0x764);
  if (*(char *)(task + 0x880) != '\0') {
    floatValue1 = -floatValue1;
  }
  *(float *)(task + 0x768) = floatValue1 + *(float *)(task + 0x768);
  Vehicle_RunParts((Vehicle *)(uintptr_t)(task));
  Train_Place((Train *)(uintptr_t)(task), (int)(0));
  return;

}
