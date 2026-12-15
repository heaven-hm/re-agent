/*
 * Project I.G.I. (2000) - decompiled function 0048B050
 *
 * Name      : AICombat_FindCover
 * Module    : ai
 * Signature : uint32_t AICombat_FindCover(void)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_FindCover(void)
{
  uint32_t register0x00000010;
  char cVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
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
  iVal7 = 0;
  *inStack00001430 = 0;
  if (0x3ff < *(int32_t *)(*(int32_t *)(inStack00001434 + 0x3b6c) + 0x5c)) {
    Warning_Show();
    return;
  }
  ptrVal2 = (int32_t *)HumanMonitor_FindTargetNode();
  if (ptrVal2 == (int32_t *)0x0) {
    Warning_Show();
    return;
  }
  HumanAI_GetTargetPos();
  globalData_005c8bb4 = *ptrVal2;
  globalData_005c8bac = *(uint32_t *)(uintptr_t)(int64_t)((inStack00001434 + 0x3e2c));
  cVal1 = AICombat_TryNode();
  if (cVal1 != '\0') {
    *inStack00001430 = ptrVal2;
    return;
  }
  iVal3 = *ptrVal2;
  uPtr6 = &uStack0000002c;
  for (iVal5 = 0x100; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr6 = 0;
    uPtr6 = uPtr6 + 1;
  }
  iStack00000004 = 1;
  *(uint8_t *)((int32_t)&uStack0000002c + iVal3) = 1;
  if (iVal3 != -1) {
    while (iVal7 < inStack0000143c) {
      iVal3 = Graph_GetNode();
      piStack00000008 = (int32_t *)(iVal3 + 0x13c);
      iStack0000000c = 0;
      ptrVal2 = (int32_t *)((int32_t)register0x00000010 + iStack00000004 * 4 + 0x42c);
      do {
        if (inStack0000143c <= iVal7) break;
        iVal3 = *piStack00000008;
        if (iVal3 != 0) {
          iVal5 = *(int32_t *)(iVal3 + 8);
          if (*piStack00000010 == iVal5) {
            iVal5 = *(int32_t *)(iVal3 + 0xc);
          }
          if (*(char *)((int32_t)&uStack0000002c + iVal5) == '\0') {
            uVal4 = Graph_GetNode();
            cVal1 = AICombat_TryNode();
            if (cVal1 != '\0') {
              *inStack00001430 = uVal4;
              return;
            }
            *ptrVal2 = iVal5;
            iStack00000004 = iStack00000004 + 1;
            ptrVal2 = ptrVal2 + 1;
            iVal7 = iVal7 + 1;
            *(uint8_t *)((int32_t)&uStack0000002c + iVal5) = 1;
            *ptrVal2 = -1;
          }
        }
        iStack0000000c = iStack0000000c + 1;
        piStack00000008 = piStack00000008 + 1;
      } while (iStack0000000c < 0x40);
      ptrVal2 = piStack00000010 + 1;
      piStack00000010 = piStack00000010 + 1;
      if (*ptrVal2 == -1) {
        return;
      }
    }
  }
  return;
}
