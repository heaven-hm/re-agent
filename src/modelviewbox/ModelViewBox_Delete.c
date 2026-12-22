/*
 * Project I.G.I. (2000) - decompiled function 00422DF0
 *
 * Name      : ModelViewBox_Delete
 * Module    : modelviewbox
 * Signature : void ModelViewBox_Delete(ModelViewBox * modelViewBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

void ModelViewBox_Delete(ModelViewBox * modelViewBox)
{
  int32_t moveValue = (int32_t)igi_guest_addr((const void *)(modelViewBox));
  int32_t deactivateEvent;

  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(moveValue + 0xc4)));
  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(moveValue + 0x5c)));
  World_Free((Terrain *)(uintptr_t)(*(uint32_t *)(moveValue + 0x58)));
  deactivateEvent = Level_GetDeactivateEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(moveValue + 0x1c)])(moveValue);
  return;

}
