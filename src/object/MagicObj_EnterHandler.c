/*
 * Project I.G.I. (2000) - decompiled function 004D99E0
 *
 * Name      : MagicObj_EnterHandler
 * Module    : object
 * Signature : void MagicObj_EnterHandler(MagicObj * magicObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObj_EnterHandler(MagicObj * magicObj)
{
  uint32_t object = (uint32_t)igi_guest_addr((const void *)(magicObj));
  uint32_t type;

  type = RigidDynCubeObj_GetType();
  (**(CodePointer **)(&globalData_00a982e0 + (type & 0xffff) * 4))(object,0);
  return;

}
