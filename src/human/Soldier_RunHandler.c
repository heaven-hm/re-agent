/*
 * Project I.G.I. (2000) - decompiled function 0045CF90
 *
 * Name      : Soldier_RunHandler
 * Module    : human
 * Signature : void Soldier_RunHandler(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_RunHandler(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t type;

  switch(*(uint32_t *)(*(int32_t *)(human + 0x800) + 0x3d38)) {
  case 5:
    *(uint8_t **)(human + 0x338) = &globalData_0053ef70;
    break;
  case 6:
    *(uint8_t **)(human + 0x338) = &globalData_0053f0a0;
    break;
  default:
    *(uint8_t **)(human + 0x338) = &globalData_0053ed10;
    break;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    *(uint8_t **)(human + 0x338) = &globalData_0053ee40;
  }
  type = Human_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(human);
  return;

}
