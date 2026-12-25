/*
 * Project I.G.I. (2000) - decompiled function 00491D80
 *
 * Name      : Display_Snapshot
 * Module    : display
 * Signature : void Display_Snapshot(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_Snapshot(void * dataPtr)
{
  rt_native_method_enter(0x00491D80u, "Display_Snapshot", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t dest = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint8_t * renderNode = igi_guest_ptr(scratch_alloc(16u, 4u));
  uint32_t snapshotPrim;

  snapshotPrim = Display_GetSnapshotPrim();
  *((uint32_t *)igi_ptr((uintptr_t)((renderNode + 4)))) = snapshotPrim;
  *((uint32_t *)igi_ptr((uintptr_t)((renderNode + 0xc)))) = dest;
  Primitive_Draw(((RenderNode *)igi_ptr((uintptr_t)((renderNode)))));
  return;

}
