/*
 * Project I.G.I. (2000) - decompiled function 0049FE60
 *
 * Name      : Direct3DRender_UnloadModel
 * Module    : d3d
 * Signature : void Direct3DRender_UnloadModel(MeshLoadArg * meshLoadArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_UnloadModel(MeshLoadArg * meshLoadArg)
{
  rt_native_method_enter(0x0049FE60u, "Direct3DRender_UnloadModel", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(meshLoadArg)));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(meshLoadArg));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;

  intValue1 = *arg;
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20))));
  if (intValue2 == 0) {
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x24)))) + 0x18))));
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr3 = 0;
      uintPtr3 = uintPtr3 + 1;
    }
  }
  else if (intValue2 != 1) {
    if (intValue2 != 3) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_Mesh_format_not_supported_00543ce8)))));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x24)))) + 0x20))));
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr3 = 0;
      uintPtr3 = uintPtr3 + 1;
    }
    return;
  }
  return;

}
