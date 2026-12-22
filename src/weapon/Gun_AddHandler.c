/*
 * Project I.G.I. (2000) - decompiled function 0047A9E0
 *
 * Name      : Gun_AddHandler
 * Module    : weapon
 * Signature : void Gun_AddHandler(Gun * gun, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_AddHandler(Gun * gun, void * dataPtr)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t event0;
  uint32_t type;

  if (((*(char *)(group + 0xf1) == '\0') && (*(char *)(group + 0xf4) != '\0')) &&
     (*(char *)(group + 0xf0) == '\0')) {
    event0 = World_GetEvent0();
    type = RigidDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (type & 0xffff)])(group,arg);
    *(uint8_t *)(group + 0xf0) = 1;
  }
  return;

}
