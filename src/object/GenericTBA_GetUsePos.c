/*
 * Project I.G.I. (2000) - decompiled function 00448570
 *
 * Name      : GenericTBA_GetUsePos
 * Module    : object
 * Signature : uint32_t GenericTBA_GetUsePos(int32_t task, double * position, uint32_t * matrix)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t GenericTBA_GetUsePos(int32_t task, double * position, uint32_t * matrix)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)(task + 0x70);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *matrix = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    matrix = matrix + 1;
  }
  Model_GetPoint(position,task,1);
  *position = *(double *)(task + 0x20) + *position;
  position[1] = *(double *)(task + 0x28) + position[1];
  position[2] = *(double *)(task + 0x30) + position[2];
  return 0;
}
