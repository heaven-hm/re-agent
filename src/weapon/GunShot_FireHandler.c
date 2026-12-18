/*
 * Project I.G.I. (2000) - decompiled function 0047C420
 *
 * Name      : GunShot_FireHandler
 * Module    : weapon
 * Signature : void GunShot_FireHandler(void * dataPtr, FireArgs * fireArgs)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_FireHandler(void * dataPtr, FireArgs * fireArgs)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * matrix = (int32_t *)igi_ptr((uintptr_t)(fireArgs));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t stackBytes_14 [2];
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  intValue1 = matrix[8];
  intValue2 = matrix[9];
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*matrix + 0x1c) + (_globalData_005be3cc & 0xff) * 0x180])
            (*matrix,stackBytes_14);
  intValue3 = matrix[5];
  stackUint_c = *(uint32_t *)(intValue3 + 4);
  stackUint_8 = *(uint32_t *)(intValue3 + 0x10);
  stackUint_4 = *(uint32_t *)(intValue3 + 0x1c);
  GunShot_AddBullet((GunShot *)(uintptr_t)(stackBytes_14[0]), (Vec3d *)(uintptr_t)(matrix[2]), (Vec3f *)(uintptr_t)(&stackUint_c), (char *)(uintptr_t)(intValue1), (int)(intValue2), (int)(matrix[0xb]));
  return;

}
