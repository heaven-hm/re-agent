/*
 * Project I.G.I. (2000) - decompiled function 00414F40
 *
 * Name      : Model_GetBonePoint
 * Module    : model
 * Signature : void Model_GetBonePoint(int * intPtr, ModelTask * modelTask, int intValue, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_GetBonePoint(int * intPtr, ModelTask * modelTask, int intValue, const char * text)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t task = (int32_t)igi_guest_addr((const void *)(modelTask));
  int32_t index = (int32_t)(intValue);
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  char charValue1;
  uint32_t type;
  uint32_t * find;
  int32_t vertexCount;
  uint16_t extraOutVar;

  type = RigidDynCubeObj_GetType();
  charValue1 = TaskType_IsA((uint16_t)(*(uint16_t *)(task + 0x1c)), (uint16_t)(type));
  if (charValue1 == '\0') {
    type = BoneDynCubeObj_GetType();
    charValue1 = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(task + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type));
    if (charValue1 != '\0') {
      find = (uint32_t *)VirModel_Find((const char *)(uintptr_t)(name));
      if (find != (uint32_t *)0x0) {
        vertexCount = ModelLod_GetVertexCount((ModelLod *)(uintptr_t)(*find));
        if (index < vertexCount) {
          Mesh3D_GetBoneWorldVertex(out,task,index,name);
          return;
        }
      }
    }
  }
  *out = 0;
  out[2] = 0;
  out[4] = 0;
  out[1] = 0;
  out[3] = 0;
  out[5] = 0;
  return;

}
