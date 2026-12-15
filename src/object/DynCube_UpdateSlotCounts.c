/*
 * Project I.G.I. (2000) - decompiled function 004CE5C0
 *
 * Name      : DynCube_UpdateSlotCounts
 * Module    : object
 * Signature : uint32_t DynCube_UpdateSlotCounts(int32_t task, int32_t tree)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t DynCube_UpdateSlotCounts(int32_t task, int32_t tree)
{
  uint32_t root;
  int32_t intValue2;
  uint32_t * uintPtr3;

  if (*(int32_t *)(task + 0x100 + tree * 4) != globalData_00536148) {
    uintPtr3 = (uint32_t *)(task + 0x118 + tree * 0x1fc);
    for (intValue2 = 0x7f; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr3 = 0;
      uintPtr3 = uintPtr3 + 1;
    }
    root = DynCube_GetRoot(task,tree);
    DynCube_CountSlots(task,root);
    *(int32_t *)(task + 0x100 + tree * 4) = globalData_00536148;
  }
  return 0;
}
