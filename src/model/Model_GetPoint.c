/*
 * Project I.G.I. (2000) - decompiled function 00414E20
 *
 * Name      : Model_GetPoint
 * Module    : model
 * Signature : uint32_t Model_GetPoint(uint32_t * out, int32_t task, int32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

uint32_t Model_GetPoint(uint32_t * out, int32_t task, int32_t index)
{
  char charValue1;
  uint32_t type;
  int32_t vertexCount;

  type = RigidDynCubeObj_GetType();
  charValue1 = TaskType_IsA(*(uint16_t *)(task + 0x1c),type);
  if (charValue1 == '\0') {
    type = BoneDynCubeObj_GetType();
    charValue1 = TaskType_IsA(*(uint16_t *)(task + 0x1c),type);
    if ((charValue1 != '\0') && (*(uint32_t **)(task + 0x74) != (uint32_t *)0x0)) {
      vertexCount = ModelLod_GetVertexCount(**(uint32_t **)(task + 0x74));
      if (index < vertexCount) {
        Mesh3D_GetBoneWorldVertex(out,task,index);
        return 0;
      }
    }
  }
  else if (*(uint32_t **)(task + 0x6c) != (uint32_t *)0x0) {
    vertexCount = ModelLod_GetVertexCount(**(uint32_t **)(task + 0x6c));
    if (index < vertexCount) {
      Mesh3D_GetWorldVertex(out,task,index);
      return 0;
    }
  }
  *out = 0;
  out[2] = 0;
  out[4] = 0;
  out[1] = 0;
  out[3] = 0;
  out[5] = 0;
  return 0;
}
