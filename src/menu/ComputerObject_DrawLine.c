/*
 * Project I.G.I. (2000) - decompiled function 00467800
 *
 * Name      : ComputerObject_DrawLine
 * Module    : menu
 * Signature : void ComputerObject_DrawLine(RigidDynCubeObj * rigidDynCubeObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawLine(RigidDynCubeObj * rigidDynCubeObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  int16_t type;
  int32_t vertexCount;
  uint32_t stackUint_3c;
  uint32_t stackUint_38;
  uint32_t stackUint_34;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(uint32_t **)(object + 0x6c) != (uint32_t *)0x0) {
    vertexCount = ModelLod_GetVertexCount((ModelLod *)(uintptr_t)(**(uint32_t **)(object + 0x6c)));
    if (10 < vertexCount) {
      type = Door_GetType();
      if (*(int16_t *)(object + 0x1c) == type) {
        stackUint_3c = 0x3f800000;
        stackUint_38 = 0x3f800000;
        stackUint_34 = 0x3f800000;
      }
      else {
        stackUint_3c = 0x3f000000;
        stackUint_38 = 0x3f000000;
        stackUint_34 = 0x3f000000;
      }
      Mesh3D_GetWorldVertex((double *)(uintptr_t)(&stackDouble_18), (RigidMeshObj *)(uintptr_t)(object), (int)(10));
      Mesh3D_GetWorldVertex((double *)(uintptr_t)(&stackDouble_30), (RigidMeshObj *)(uintptr_t)(object), (int)(0xb));
      stackDouble_18 = stackDouble_18 + *(double *)(object + 0x20);
      stackDouble_10 = stackDouble_10 + *(double *)(object + 0x28);
      stackDouble_8 = stackDouble_8 + *(double *)(object + 0x30);
      stackDouble_30 = stackDouble_30 + *(double *)(object + 0x20);
      stackDouble_28 = stackDouble_28 + *(double *)(object + 0x28);
      stackDouble_20 = stackDouble_20 + *(double *)(object + 0x30);
      Line3D_Draw2((const Vec3d *)(uintptr_t)(&stackDouble_18), (const Vec3d *)(uintptr_t)(&stackDouble_30), (const float *)(uintptr_t)(&stackUint_3c), (float)(0x3f800000), (const float *)(uintptr_t)(&stackUint_3c), (float)(0x3f800000));
    }
  }
  return;

}
