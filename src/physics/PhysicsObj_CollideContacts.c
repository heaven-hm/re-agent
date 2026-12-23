/*
 * Project I.G.I. (2000) - decompiled function 004FB9A0
 *
 * Name      : PhysicsObj_CollideContacts
 * Module    : physics
 * Signature : uint32_t PhysicsObj_CollideContacts(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t PhysicsObj_CollideContacts(int32_t param1)
{
  uint32_t register0x00000010;
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  double doubleValue15;
  bool byteValue16;
  uint32_t hitEvent;
  int32_t entryOffset;
  int32_t intValue19;
  int32_t * ptrVal20;
  uint32_t * uintPtr21;
  char * pcStack00000010;
  int32_t iStack00000014;
  int32_t iStack00000018;
  uint8_t uStack00000028;
  uint8_t uStack0000002c;
  uint8_t uStack00000030;
  int32_t iStack00000130;
  uint8_t uStack00000188;
  uint8_t uStack00000190;
  uint8_t uStack00000198;
  float stackFloat_7ffffffc;
  double adStack_7ffffff8 [268435452];
  int32_t * localVar_8;
  int32_t intValue22;
  int32_t * ptrVal23;

  Unresolved_004A54A0();
  iStack00000018 = 0;
  if (*(int32_t *)(param1 + 0x68c) == 0) {
    return 0;
  }
  uintPtr21 = (uint32_t *)((int32_t)register0x00000010 + 0x708);
  localVar_8 = &iStack00000130;
  pcStack00000010 = (char *)(param1 + 0x1d4);
  entryOffset = 0;
  iStack00000014 = 0;
  intValue22 = 0;
  intValue19 = 0;
  do {
    *uintPtr21 = 0;
    if ((pcStack00000010[1] != '\0') && (*pcStack00000010 != '\0')) {
      pcStack00000010[2] = '\0';
      floatPtr1 = (float *)(&uStack00000028 + entryOffset);
      floatValue2 = *(float *)(param1 + 0x78);
      *floatPtr1 = *(float *)(pcStack00000010 + -0xc);
      *(uint32_t *)(&uStack0000002c + entryOffset) = *(uint32_t *)(pcStack00000010 + -8);
      *(uint32_t *)(&uStack00000030 + entryOffset) = *(uint32_t *)(pcStack00000010 + -4);
      floatValue3 = *(float *)(param1 + 0x84);
      floatValue4 = *(float *)(&uStack00000030 + intValue22);
      floatValue5 = *(float *)(param1 + 0x80);
      floatValue6 = *(float *)(&uStack0000002c + intValue22);
      floatValue7 = *(float *)(param1 + 0x7c);
      floatValue8 = *floatPtr1;
      floatValue9 = *(float *)(param1 + 0x90);
      floatValue10 = *(float *)(&uStack00000030 + intValue22);
      floatValue11 = *(float *)(param1 + 0x8c);
      floatValue12 = *(float *)(&uStack0000002c + intValue22);
      floatValue13 = *(float *)(param1 + 0x88);
      floatValue14 = *floatPtr1;
      *floatPtr1 = *(float *)(param1 + 0x70) * *floatPtr1 +
                *(float *)(param1 + 0x74) * *(float *)(&uStack0000002c + intValue22) +
                floatValue2 * *(float *)(&uStack00000030 + intValue22);
      *(float *)(&uStack0000002c + entryOffset) = floatValue7 * floatValue8 + floatValue5 * floatValue6 + floatValue3 * floatValue4;
      *(float *)(&uStack00000030 + entryOffset) = floatValue13 * floatValue14 + floatValue11 * floatValue12 + floatValue9 * floatValue10;
      *(double *)(&uStack00000188 + intValue19) = (double)*floatPtr1;
      *(double *)(&uStack00000190 + intValue19) = (double)*(float *)(&uStack0000002c + intValue22);
      *(double *)(&uStack00000198 + intValue19) = (double)*(float *)(&uStack00000030 + intValue22);
      *(double *)(&uStack00000188 + intValue19) =
           *(double *)(param1 + 0x20) + *(double *)(&uStack00000188 + intValue19);
      *(double *)(&uStack00000190 + intValue19) =
           *(double *)(param1 + 0x28) + *(double *)(&uStack00000190 + intValue19);
      *(double *)(&uStack00000198 + intValue19) =
           *(double *)(param1 + 0x30) + *(double *)(&uStack00000198 + intValue19);
      Body_GetPointVelocity((float *)(uintptr_t)((float *)0), (Body *)(uintptr_t)((Body *)0), (const float *)(uintptr_t)((const float *)0));
      floatValue2 = *(float *)((int32_t)register0x00000010 + intValue22 + 0x398);
      doubleValue15 = *(double *)(&uStack00000188 + intValue19);
      *localVar_8 = iStack00000014;
      *(double *)((int32_t)register0x00000010 + intValue19 + 0x4a0) = (double)(floatValue2 + (float)doubleValue15);
      *(double *)((int32_t)register0x00000010 + intValue19 + 0x4a8) =
           (double)(*(float *)((int32_t)register0x00000010 + intValue22 + 0x39c) +
                   (float)*(double *)(&uStack00000190 + intValue19));
      *(double *)((int32_t)register0x00000010 + intValue19 + 0x4b0) =
           (double)(*(float *)((int32_t)register0x00000010 + intValue22 + 0x3a0) +
                   (float)*(double *)(&uStack00000198 + intValue19));
      iStack00000018 = iStack00000018 + 1;
      entryOffset = intValue22 + 0xc;
      intValue19 = intValue19 + 0x18;
      localVar_8 = localVar_8 + 1;
      intValue22 = entryOffset;
    }
    iStack00000014 = iStack00000014 + 1;
    uintPtr21 = uintPtr21 + 0x1c;
    pcStack00000010 = pcStack00000010 + 0x38;
  } while (iStack00000014 < 0x16);
  if (iStack00000018 == 0) {
    return 0;
  }
  *(uint32_t *)(param1 + 0x1b8) = 0;
  Coll_Lines();
  iStack00000014 = 0;
  if (iStack00000018 < 1) {
    return 0;
  }
  ptrVal23 = &iStack00000130;
  ptrVal20 = (int32_t *)((int32_t)register0x00000010 + 0x708);
  intValue22 = 0;
  do {
    if (*ptrVal20 != 0) {
      byteValue16 = false;
      if ((ptrVal20[-2] != 0) && (byteValue16 = true, *(float *)(ptrVal20[-2] + 0xc) == 0.0)) {
        byteValue16 = false;
      }
      entryOffset = ptrVal20[-0x16];
      if (entryOffset != 0) {
        hitEvent = PhysicsObj_GetHitEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(hitEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(entryOffset + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(hitEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(entryOffset + 0x1c)])();
        }
      }
      if ((byteValue16) ||
         ((float)*(double *)(ptrVal20 + 2) <
          SQRT(*(float *)((int32_t)register0x00000010 + intValue22 + 0x39c) *
               *(float *)((int32_t)register0x00000010 + intValue22 + 0x39c) +
               *(float *)((int32_t)register0x00000010 + intValue22 + 0x3a0) *
               *(float *)((int32_t)register0x00000010 + intValue22 + 0x3a0) +
               *(float *)((int32_t)register0x00000010 + intValue22 + 0x398) *
               *(float *)((int32_t)register0x00000010 + intValue22 + 0x398)) + 40.96)) {
        entryOffset = 1;
      }
      else {
        entryOffset = 0;
      }
      *ptrVal20 = entryOffset;
      if (entryOffset != 0) {
        entryOffset = *ptrVal23;
        floatPtr1 = (float *)(ptrVal20 + -8);
        *(float *)(param1 + 0x1ec + entryOffset * 0x38) = (float)*(double *)(ptrVal20 + 2);
        entryOffset = param1 + entryOffset * 0x38;
        if (((*floatPtr1 != 0.0) || ((float)ptrVal20[-7] != 0.0)) || ((float)ptrVal20[-6] != 0.0)) {
          floatValue2 = 1.0 / SQRT((float)ptrVal20[-6] * (float)ptrVal20[-6] +
                             (float)ptrVal20[-7] * (float)ptrVal20[-7] + *floatPtr1 * *floatPtr1);
          *floatPtr1 = *floatPtr1 * floatValue2;
          ptrVal20[-7] = (int32_t)((float)ptrVal20[-7] * floatValue2);
          ptrVal20[-6] = (int32_t)((float)ptrVal20[-6] * floatValue2);
        }
        *(float *)(uintptr_t)(int64_t)((entryOffset + 0x1e0)) = *floatPtr1;
        *(int32_t *)(uintptr_t)(int64_t)((entryOffset + 0x1e4)) = ptrVal20[-7];
        *(int32_t *)(uintptr_t)(int64_t)((entryOffset + 0x1e8)) = ptrVal20[-6];
        entryOffset = Contact_Classify((const float *)(uintptr_t)((const float *)0), (Body *)(uintptr_t)((Body *)0), (const float *)(uintptr_t)((const float *)0), (const Matrix *)(uintptr_t)((const Matrix *)0), (float *)(uintptr_t)((float *)0));
        if (entryOffset == 2) {
          *(int32_t *)(param1 + 0x1b8) = *(int32_t *)(param1 + 0x1b8) + 1;
          *(uint8_t *)
           (param1 + 0x1d6 + *(int32_t *)((int32_t)&iStack00000130 + iStack00000014 * 4) * 0x38) = 1;
          PhysicsObj_ContactImpulse();
          PhysicsObj_ContactFriction((PhysObj *)(uintptr_t)((PhysObj *)0), (void *)(uintptr_t)((void *)0), (const float *)(uintptr_t)((const float *)0), (float)((float)0), (int)((int)0), (const float *)(uintptr_t)((const float *)0), (float)((float)0));
          return 2;
        }
      }
    }
    intValue22 = intValue22 + 0xc;
    iStack00000014 = iStack00000014 + 1;
    ptrVal23 = ptrVal23 + 1;
    ptrVal20 = ptrVal20 + 0x1c;
    if (iStack00000018 <= iStack00000014) {
      return 0;
    }
  } while( true );
}
