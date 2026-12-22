/*
 * Project I.G.I. (2000) - decompiled function 0043E670
 *
 * Name      : GenericPhysicsMagicObj_Hit
 * Module    : misc
 * Signature : void GenericPhysicsMagicObj_Hit(PhysObj * physObj, HitMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GenericPhysicsMagicObj_Hit(PhysObj * physObj, HitMsg * msg)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  intValue1 = *message;
  stackUint_c = *(uint32_t *)(intValue1 + 0x20);
  stackUint_8 = *(uint32_t *)(intValue1 + 0x24);
  floatValue2 = (float)message[2];
  stackUint_4 = *(uint32_t *)(intValue1 + 0x28);
  floatValue3 = (float)message[3];
  floatValue4 = (float)message[4];
  stackFloat_18 = floatValue2 * *(float *)(object + 0x70) +
              floatValue3 * *(float *)(object + 0x7c) + floatValue4 * *(float *)(object + 0x88);
  stackFloat_14 = floatValue2 * *(float *)(object + 0x74) +
              floatValue3 * *(float *)(object + 0x80) + floatValue4 * *(float *)(object + 0x8c);
  stackFloat_10 = floatValue2 * *(float *)(object + 0x78) +
              floatValue3 * *(float *)(object + 0x84) + floatValue4 * *(float *)(object + 0x90);
  floatValue2 = (*(float *)(*(int32_t *)(object + 0x1b4) + 8) * 100.0) /
          SQRT(stackFloat_10 * stackFloat_10 + stackFloat_14 * stackFloat_14 + stackFloat_18 * stackFloat_18);
  stackFloat_18 = stackFloat_18 * floatValue2;
  stackFloat_14 = stackFloat_14 * floatValue2;
  stackFloat_10 = stackFloat_10 * floatValue2;
  Body_AddForce((Body *)(uintptr_t)(object + 0xf0), (BodyForce *)(uintptr_t)(&stackFloat_18));
  return;

}
