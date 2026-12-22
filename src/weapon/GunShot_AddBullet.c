/*
 * Project I.G.I. (2000) - decompiled function 0047B190
 *
 * Name      : GunShot_AddBullet
 * Module    : weapon
 * Signature : void GunShot_AddBullet(GunShot * gunShot, Vec3d * pos, Vec3f * dir, char * text2, int intValue, int intValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_AddBullet(GunShot * gunShot, Vec3d * pos, Vec3f * dir, char * text2, int intValue, int intValue4)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(gunShot));
  int32_t * position = (int32_t *)igi_ptr((uintptr_t)(pos));
  int32_t * direction = (int32_t *)igi_ptr((uintptr_t)(dir));
  int32_t type = (int32_t)igi_guest_addr((const void *)(text2));
  int32_t argValue5 = (int32_t)(intValue);
  int32_t argValue6 = (int32_t)(intValue4);
  float floatValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t intValue5;
  int32_t * ptrVal6;

  if (0xe < *(int32_t *)(text + 0x94)) {
    *(int32_t *)(text + 0x90) = *(int32_t *)(text + 0x90) + 1;
    return;
  }
  intValue5 = 0;
  floatValue1 = *(float *)(type + 0x650);
  intValue2 = *(int32_t *)(type + 0x658);
  intValue3 = *(int32_t *)(type + 0x654);
  ptrVal6 = (int32_t *)(text + 0xe0);
  do {
    ptrVal4 = ptrVal6;
    if (*ptrVal4 == 0) break;
    intValue5 = intValue5 + 1;
    ptrVal6 = ptrVal4 + 0x12;
  } while (intValue5 < 0xf);
  *(int32_t **)(text + 0xa4 + *(int32_t *)(text + 0x94) * 4) = ptrVal4;
  *ptrVal4 = 1;
  ptrVal6 = ptrVal4 + 2;
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *ptrVal6 = *position;
    position = position + 1;
    ptrVal6 = ptrVal6 + 1;
  }
  ptrVal4[8] = *direction;
  ptrVal4[9] = direction[1];
  intValue5 = direction[2];
  *(uint8_t *)(ptrVal4 + 0x10) = 0;
  ptrVal4[10] = intValue5;
  ptrVal4[0xe] = intValue3;
  ptrVal4[0xd] = (int32_t)(floatValue1 * 4096.0);
  ptrVal4[0xf] = intValue2;
  ptrVal4[0x11] = argValue6;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal4 + 0x41)) = 0;
  ptrVal4[0xb] = type;
  ptrVal4[0xc] = argValue5;
  *(int32_t *)(text + 0x94) = *(int32_t *)(text + 0x94) + 1;
  *(int32_t *)(text + 0x90) = *(int32_t *)(text + 0x90) + 1;
  return;

}
