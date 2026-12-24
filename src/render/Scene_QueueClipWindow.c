/*
 * Project I.G.I. (2000) - decompiled function 004977B0
 *
 * Name      : Scene_QueueClipWindow
 * Module    : render
 * Signature : void Scene_QueueClipWindow(const void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_QueueClipWindow(const void * dataPtr, int intValue)
{
  rt_native_method_enter(0x004977B0u, "Scene_QueueClipWindow", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)(intValue));
  uint32_t * prim = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  uint32_t queue = (uint32_t)(intValue);
  uint32_t * alloc;
  uint32_t clipWindowPrim;
  int32_t intValue3;
  uint32_t * uintPtr4;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Frame_Alloc((int)(0x24)))));
  uintPtr4 = alloc;
  for (intValue3 = 9; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *prim;
    prim = prim + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  clipWindowPrim = Display_GetClipWindowPrim();
  alloc[1] = clipWindowPrim;
  RenderQueue_Add((int)(queue), ((void *)igi_ptr((uintptr_t)((alloc)))));
  return;

}
