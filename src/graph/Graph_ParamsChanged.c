/*
 * Project I.G.I. (2000) - decompiled function 004F9180
 *
 * Name      : Graph_ParamsChanged
 * Module    : graph
 * Signature : uint32_t Graph_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_ParamsChanged(int32_t arg1)
{
  uint16_t uVal1;
  char cVal2;
  uint32_t uVal3;
  uint8_t local_18 [24];

  uVal1 = *(uint16_t *)(*(int32_t *)(arg1 + 0x14) + 0x1c);
  uVal3 = RigidDynCubeObj_GetType();
  cVal2 = TaskType_IsA(uVal1,uVal3);
  if (cVal2 == '\0') {
    if (*(char *)(arg1 + 100) == '\0') goto label_004f91e1;
    Graph_GetWorldPos(local_18,arg1);
    *(uint8_t *)(arg1 + 100) = 0;
  }
  else {
    if (*(char *)(arg1 + 100) != '\0') goto label_004f91e1;
    Graph_GetWorldPos(local_18,arg1);
    *(uint8_t *)(arg1 + 100) = 1;
  }
  Graph_SetWorldPos(arg1,local_18);
label_004f91e1:
  uVal3 = Task_GetId(arg1);
  *(uint32_t *)(arg1 + 0x50) = uVal3;
  return;
}
