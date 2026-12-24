/*
 * Project I.G.I. (2000) - decompiled function 00413730
 *
 * Name      : HumanPlayer_MapMarkerHandler
 * Module    : human
 * Signature : void HumanPlayer_MapMarkerHandler(HumanPlayer * humanPlayer, HumanShapeQuery * humanShapeQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_MapMarkerHandler(HumanPlayer * humanPlayer, HumanShapeQuery * humanShapeQuery)
{
  rt_native_method_enter(0x00413730u, "HumanPlayer_MapMarkerHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanShapeQuery))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  int32_t quat = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanShapeQuery)))));
  *((int32_t *)igi_ptr((uintptr_t)((quat + 0xc)))) = human + 0x20;
  *((int32_t *)igi_ptr((uintptr_t)((quat + 0x10)))) = human + 0x78;
  *((uint32_t *)igi_ptr((uintptr_t)((quat + 0x14)))) = *((uint32_t *)igi_ptr((uintptr_t)((human + 0xa0))));
  *((uint32_t *)igi_ptr((uintptr_t)((quat + 0x1c)))) = 2;
  *((uint32_t *)igi_ptr((uintptr_t)((quat + 0x20)))) = 3;
  ComputerObject_DrawMarker(((MapQuery *)igi_ptr((uintptr_t)((quat)))));
  return;

}
