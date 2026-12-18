/*
 * Project I.G.I. (2000) - decompiled function 0048E430
 *
 * Name      : AIRunPanicking_Check
 * Module    : ai
 * Signature : char AIRunPanicking_Check(HumanAI * humanAI, GraphNode * graphNode, PanicData * panicData)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AIRunPanicking_Check(HumanAI * humanAI, GraphNode * graphNode, PanicData * panicData)
{
  uint32_t aiState = (uint32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(graphNode));
  int32_t data = (int32_t)igi_guest_addr((const void *)(panicData));
  uint32_t uintValue1;
  uint16_t extraOutVar;
  uint32_t uintValue2;
  long double floatValue3;
  long double floatValue4;
  uint8_t stackBytes_18 [24];

  Graph_GetNodePos((Vec3d *)(uintptr_t)(stackBytes_18), (GraphNode *)(uintptr_t)(node));
  floatValue3 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(data), (const Vec3d *)(uintptr_t)(stackBytes_18));
  floatValue4 = (long double)*(double *)(data + 0x18) * (long double)4096.0;
  uintValue2 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(floatValue4 < floatValue3) << 8 | (uint16_t)(igi_nan_cmp(floatValue4) || igi_nan_cmp(floatValue3)) << 10 |
                   (uint16_t)(floatValue4 == floatValue3) << 0xe) & 0xFFFFULL)));
  if (floatValue4 < floatValue3) {
    uintValue2 = AICombat_TryNode((HumanAI *)(uintptr_t)(aiState), (GraphNode *)(uintptr_t)(node), (char)(0), (char)(0));
    if ((char)uintValue2 != '\0') {
      uintValue1 = *node;
      *(uint32_t *)(data + 0x20) = uintValue1;
      return (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue1 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
    }
  }
  return (char)(uintValue2 & 0xffffff00);

}
