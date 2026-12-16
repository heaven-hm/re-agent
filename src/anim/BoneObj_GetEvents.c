/*
 * Project I.G.I. (2000) - decompiled function 004D3210
 *
 * Name      : BoneObj_GetEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetEvents(uint32_t eventId, int32_t * object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetEvents(uint32_t eventId, int32_t * object)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t nodeEvents;
  int32_t localVar_4;

  nodeEvents = 0;
  localVar_4 = (&globalData_00a542f0)[*object * 3];
  if (localVar_4 < 1) {
    return 0;
  }
  intValue1 = 0;
  do {
    intValue2 = intValue1 + object[2];
    if (*(int32_t *)(intValue2 + 0x80) != 0) {
      *(uint32_t *)(intValue2 + 4) = *(uint32_t *)(intValue2 + 4) & 0xfffeffff;
      nodeEvents = BoneObj_GetNodeEvents((BoneEvent *)(uintptr_t)(eventId), (int)(nodeEvents), (Bone *)(uintptr_t)(intValue2), (BlendNode *)(uintptr_t)(*(int32_t *)(intValue2 + 0x80)));
      BoneObj_PruneBone((Bone *)(uintptr_t)(intValue2));
      if (*(int32_t *)(intValue2 + 0x80) == 0) {
        *(uint32_t *)(intValue2 + 4) = *(uint32_t *)(intValue2 + 4) & 0xfff87eff;
      }
    }
    intValue1 = intValue1 + 0x84;
    localVar_4 = localVar_4 + -1;
  } while (localVar_4 != 0);
  return nodeEvents;
}
