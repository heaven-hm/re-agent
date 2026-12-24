/*
 * Project I.G.I. (2000) - decompiled function 00414F40
 *
 * Name      : Model_GetBonePoint
 * Module    : model
 * Signature : void Model_GetBonePoint(int * intPtr, ModelTask * modelTask, int vertex_index, const char * bone_name_in)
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

void Model_GetBonePoint(int * intPtr, ModelTask * modelTask, int vertex_index, const char * bone_name_in)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t task = (int32_t)igi_guest_addr((const void *)(modelTask));
  int32_t index = (int32_t)(vertex_index);
  uint32_t bone_name = (uint32_t)igi_guest_addr((const void *)(bone_name_in));
  char type_matches;
  uint32_t type;
  uint32_t * model_file;
  int32_t vertex_count;
  uint16_t extraOutVar;

  type = RigidDynCubeObj_GetType();
  type_matches = TaskType_IsA((uint16_t)(*(uint16_t *)(task + 0x1c)), (uint16_t)(type));
  if (type_matches == '\0') {
    type = BoneDynCubeObj_GetType();
    type_matches = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(task + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type));
    if (type_matches != '\0') {
      model_file = (uint32_t *)VirModel_Find((const char *)(uintptr_t)(bone_name));
      if (model_file != (uint32_t *)0x0) {
        vertex_count = ModelLod_GetVertexCount((ModelLod *)(uintptr_t)(*model_file));
        if (index < vertex_count) {
          Mesh3D_GetBoneWorldVertex(out,task,index,bone_name);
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
