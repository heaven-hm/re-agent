/*
 * Project I.G.I. (2000) - decompiled function 00473990
 *
 * Name      : Mp5sd_Unzoom
 * Module    : mp
 * Signature : void Mp5sd_Unzoom(ZoomGun * zoomGun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Unzoom(ZoomGun * zoomGun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(zoomGun));
  uint16_t type;
  int32_t deselectEvent;

  *(uint32_t *)(group + 0x1b0) = 0;
  type = Gun_GetType();
  deselectEvent = Weapon_GetDeselectEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + deselectEvent * 0x180])(group);
  return;

}
