/*
 * Project I.G.I. (2000) - decompiled function 004F9180
 *
 * Name      : Graph_ParamsChanged
 * Module    : graph
 * Signature : void Graph_ParamsChanged(int32_t parameter1)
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

void Graph_ParamsChanged(int32_t parameter1)
{
  uint16_t unsignedValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint8_t localValue_18 [24];

  unsignedValue1 = *(uint16_t *)(*(int32_t *)(parameter1 + 0x14) + 0x1c);
  unsignedValue3 = RigidDynCubeObj_GetType();
  characterValue2 = TaskType_IsDerivedFrom(unsignedValue1,unsignedValue3);
  if (characterValue2 == '\0') {
    if (*(char *)(parameter1 + 100) == '\0') goto label_004f91e1;
    Graph_GetWorldPos(localValue_18,parameter1);
    *(uint8_t *)(parameter1 + 100) = 0;
  }
  else {
    if (*(char *)(parameter1 + 100) != '\0') goto label_004f91e1;
    Graph_GetWorldPos(localValue_18,parameter1);
    *(uint8_t *)(parameter1 + 100) = 1;
  }
  Graph_SetWorldPos(parameter1,localValue_18);
label_004f91e1:
  unsignedValue3 = Task_GetId(parameter1);
  *(uint32_t *)(parameter1 + 0x50) = unsignedValue3;
  return;
}
