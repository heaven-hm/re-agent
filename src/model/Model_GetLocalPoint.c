/*
 * Project I.G.I. (2000) - decompiled function 00414ED0
 *
 * Name      : Model_GetLocalPoint
 * Module    : model
 * Signature : void Model_GetLocalPoint(int * intPtr, ModelTask * modelTask, int vertex_index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_GetLocalPoint(int * intPtr, ModelTask * modelTask, int vertex_index)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t task = (int32_t)igi_guest_addr((const void *)(modelTask));
  int32_t index = (int32_t)(vertex_index);
  char type_matches;
  uint32_t type;
  int32_t vertexCount;

  type = RigidDynCubeObj_GetType();
  type_matches = TaskType_IsA((uint16_t)(*(uint16_t *)(task + 0x1c)), (uint16_t)(type));
  if ((type_matches != '\0') && (*(uint32_t **)(task + 0x6c) != (uint32_t *)0x0)) {
    vertexCount = ModelLod_GetVertexCount((ModelLod *)(uintptr_t)(**(uint32_t **)(task + 0x6c)));
    if (index < vertexCount) {
      Mesh3D_GetVertex((float *)(uintptr_t)(out), (RigidMeshObj *)(uintptr_t)(task), (int)(index));
      return;
    }
  }
  *out = 0;
  out[1] = 0;
  out[2] = 0;
  return;

}
