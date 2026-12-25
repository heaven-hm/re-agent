/*
 * Project I.G.I. (2000) - decompiled function 00491D80
 *
 * Name      : Display_Snapshot
 * Module    : display
 * Signature : void Display_Snapshot(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void Display_Snapshot(void * dataPtr)
{
  rt_native_method_enter(0x00491D80u, "Display_Snapshot", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  // Retail builds a 16-byte RenderNode on its stack: the snapshot primitive at +4
  // and the caller's data pointer at +0xc, then draws the node.
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t frame = src_guest_stack_alloc(0x10u);
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(frame));

  node[1] = (uint32_t)Display_GetSnapshotPrim();
  node[3] = data;
  Primitive_Draw(((RenderNode *)igi_ptr((uintptr_t)((frame)))));
  src_guest_stack_free(0x10u);
  return;
}
