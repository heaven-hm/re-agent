/*
 * Project I.G.I. (2000) - decompiled function 00443DC0
 *
 * Name      : Terminal_MapHandler
 * Module    : terminal
 * Signature : void Terminal_MapHandler(RigidDynCubeObj * terminal_object, char * map_query)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_MapHandler(RigidDynCubeObj * terminal_object, char * map_query)
{
  int32_t object_address = (int32_t)igi_guest_addr((const void *)(terminal_object));
  int32_t query_address = (int32_t)igi_guest_addr((const void *)(map_query));
  float marker_scale;
  long double model_radius;

  *(int32_t *)(query_address + 0xc) = object_address + 0x20;
  *(int32_t *)(query_address + 0x10) = object_address + 0x70;
  if (*(float *)(object_address + 0x9c) <= *(float *)(object_address + 0xa0)) {
    marker_scale = *(float *)(object_address + 0xa0);
  }
  else {
    marker_scale = *(float *)(object_address + 0x9c);
  }
  if (*(float *)(object_address + 0x98) <= marker_scale) {
    if (*(float *)(object_address + 0x9c) <= *(float *)(object_address + 0xa0)) {
      marker_scale = *(float *)(object_address + 0xa0);
    }
    else {
      marker_scale = *(float *)(object_address + 0x9c);
    }
  }
  else {
    marker_scale = *(float *)(object_address + 0x98);
  }
  model_radius = (long double)VirModel_GetRadius(*(uint32_t *)(object_address + 0x6c));
  *(float *)(query_address + 0x14) = (float)(model_radius * (long double)marker_scale);
  ComputerObject_DrawSprite((MapQuery *)(uintptr_t)(query_address));
  ComputerObject_DrawMarker((MapQuery *)(uintptr_t)(query_address));
  ComputerObject_DrawText((MapQuery *)(uintptr_t)(query_address));
  return;

}
