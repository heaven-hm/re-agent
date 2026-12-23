/*
 * Project I.G.I. (2000) - decompiled function 0048B050
 *
 * Name      : AICombat_FindCover
 * Module    : ai
 * Signature : uint32_t AICombat_FindCover(void)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_FindCover(void)
{
  uint32_t register0x00000010;
  char charValue1;
  int32_t * ptrVal2;
  int32_t node;
  uint32_t node2;
  int32_t intValue5;
  uint32_t * uintPtr6;
  int32_t intValue7;
  int32_t iStack00000004;
  int32_t * piStack00000008;
  int32_t iStack0000000c;
  int32_t * piStack00000010;
  uint32_t uStack0000002c;
  uint32_t * inStack00001430;
  int32_t inStack00001434;
  int32_t inStack0000143c;
  int32_t aiStack_7ffffffc [536870907];

  Unresolved_004A54A0();
  piStack00000010 = (int32_t *)((int32_t)register0x00000010 + 0x42c);
  intValue7 = 0;
  *inStack00001430 = 0;
  if (0x3ff < *(int32_t *)(*(int32_t *)(inStack00001434 + 0x3b6c) + 0x5c)) {
    Warning_Show((const char *)(uintptr_t)((const char *)0));
    return 0;
  }
  ptrVal2 = (int32_t *)HumanMonitor_FindTargetNode((HumanAI *)(uintptr_t)((HumanAI *)0));
  if (ptrVal2 == (int32_t *)0x0) {
    Warning_Show((const char *)(uintptr_t)((const char *)0));
    return 0;
  }
  HumanAI_GetTargetPos((Vec3d *)(uintptr_t)((Vec3d *)0), (HumanAI *)(uintptr_t)((HumanAI *)0));
  globalData_005c8bb4 = *ptrVal2;
  globalData_005c8bac = *(uint32_t *)(uintptr_t)(int64_t)((inStack00001434 + 0x3e2c));
  charValue1 = AICombat_TryNode((HumanAI *)(uintptr_t)((HumanAI *)0), (GraphNode *)(uintptr_t)((GraphNode *)0), (char)((char)0), (char)((char)0));
  if (charValue1 != '\0') {
    *inStack00001430 = ptrVal2;
    return 0;
  }
  node = *ptrVal2;
  uintPtr6 = &uStack0000002c;
  for (intValue5 = 0x100; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr6 = 0;
    uintPtr6 = uintPtr6 + 1;
  }
  iStack00000004 = 1;
  *(uint8_t *)((int32_t)&uStack0000002c + node) = 1;
  if (node != -1) {
    while (intValue7 < inStack0000143c) {
      node = Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
      piStack00000008 = (int32_t *)(node + 0x13c);
      iStack0000000c = 0;
      ptrVal2 = (int32_t *)((int32_t)register0x00000010 + iStack00000004 * 4 + 0x42c);
      do {
        if (inStack0000143c <= intValue7) break;
        node = *piStack00000008;
        if (node != 0) {
          intValue5 = *(int32_t *)(node + 8);
          if (*piStack00000010 == intValue5) {
            intValue5 = *(int32_t *)(node + 0xc);
          }
          if (*(char *)((int32_t)&uStack0000002c + intValue5) == '\0') {
            node2 = Graph_GetNode((Graph *)(uintptr_t)((Graph *)0), (int)((int)0));
            charValue1 = AICombat_TryNode((HumanAI *)(uintptr_t)((HumanAI *)0), (GraphNode *)(uintptr_t)((GraphNode *)0), (char)((char)0), (char)((char)0));
            if (charValue1 != '\0') {
              *inStack00001430 = node2;
              return 0;
            }
            *ptrVal2 = intValue5;
            iStack00000004 = iStack00000004 + 1;
            ptrVal2 = ptrVal2 + 1;
            intValue7 = intValue7 + 1;
            *(uint8_t *)((int32_t)&uStack0000002c + intValue5) = 1;
            *ptrVal2 = -1;
          }
        }
        iStack0000000c = iStack0000000c + 1;
        piStack00000008 = piStack00000008 + 1;
      } while (iStack0000000c < 0x40);
      ptrVal2 = piStack00000010 + 1;
      piStack00000010 = piStack00000010 + 1;
      if (*ptrVal2 == -1) {
        return 0;
      }
    }
  }
  return 0;
}
