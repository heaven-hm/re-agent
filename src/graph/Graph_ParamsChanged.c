/*
 * Project I.G.I. (2000) - decompiled function 004F9180
 *
 * Name      : Graph_ParamsChanged
 * Module    : graph
 * Signature : uint32_t Graph_ParamsChanged(int32_t group)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

uint32_t Graph_ParamsChanged(int32_t group)
{
  uint16_t uintValue1;
  char charValue2;
  uint32_t type;
  uint8_t localVar_18 [24];

  uintValue1 = *((uint16_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((group + 0x14)))) + 0x1c))));
  type = RigidDynCubeObj_GetType();
  charValue2 = TaskType_IsA((uint16_t)(uintValue1), (uint16_t)(type));
  if (charValue2 == '\0') {
    if (*((char *)igi_ptr((uintptr_t)((group + 100)))) == '\0') goto label_004f91e1;
    Graph_GetWorldPos((Vec3d *)(uintptr_t)(localVar_18), (Graph *)(uintptr_t)(group));
    *((uint8_t *)igi_ptr((uintptr_t)((group + 100)))) = 0;
  }
  else {
    if (*((char *)igi_ptr((uintptr_t)((group + 100)))) != '\0') goto label_004f91e1;
    Graph_GetWorldPos((Vec3d *)(uintptr_t)(localVar_18), (Graph *)(uintptr_t)(group));
    *((uint8_t *)igi_ptr((uintptr_t)((group + 100)))) = 1;
  }
  Graph_SetWorldPos((Graph *)(uintptr_t)(group), (const Vec3d *)(uintptr_t)(localVar_18));
label_004f91e1:
  type = Task_GetId((Task *)(uintptr_t)(group));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x50)))) = type;
  return 0;
}
