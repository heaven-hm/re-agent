/*
 * Project I.G.I. (2000) - decompiled function 00414F40
 *
 * Name      : Model_GetBonePoint
 * Module    : model
 * Signature : uint32_t Model_GetBonePoint(uint32_t *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

uint32_t Model_GetBonePoint(uint32_t *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;
  int32_t iVal4;
  uint16_t extraOutVar;

  uVal2 = RigidDynCubeObj_GetType();
  cVal1 = TaskType_IsA(*(uint16_t *)(arg2 + 0x1c),uVal2);
  if (cVal1 == '\0') {
    uVal2 = BoneDynCubeObj_GetType();
    cVal1 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(arg2 + 0x1c)) & 0xFFFFULL))),uVal2);
    if (cVal1 != '\0') {
      uPtr3 = (uint32_t *)VirModel_Find(arg4);
      if (uPtr3 != (uint32_t *)0x0) {
        iVal4 = ModelLod_GetVertexCount(*uPtr3);
        if (arg3 < iVal4) {
          Mesh3D_GetBoneWorldVertex(arg1,arg2,arg3,arg4);
          return;
        }
      }
    }
  }
  *arg1 = 0;
  arg1[2] = 0;
  arg1[4] = 0;
  arg1[1] = 0;
  arg1[3] = 0;
  arg1[5] = 0;
  return;
}
