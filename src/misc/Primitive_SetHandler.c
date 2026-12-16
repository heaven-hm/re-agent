/*
 * Project I.G.I. (2000) - decompiled function 004978F0
 *
 * Name      : Primitive_SetHandler
 * Module    : misc
 * Signature : void Primitive_SetHandler(int id, void * fn)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Primitive_SetHandler(int id, void * fn)
{
  uint32_t itemId = (uint32_t)(id);
  uint32_t callback = (uint32_t)igi_guest_addr((const void *)(fn));
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_8 = itemId;
  localVar_4 = callback;
  RenderMode_ForEach(Primitive_SetHandlerCB,&localVar_8);
  return;

}
