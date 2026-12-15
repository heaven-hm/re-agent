/*
 * Project I.G.I. (2000) - decompiled function 004FB9A0
 *
 * Name      : Body_ResolveCollision
 * Module    : human
 * Signature : uint32_t Body_ResolveCollision(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_ResolveCollision(int32_t arg1)
{
  uint32_t register0x00000010;
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  double dVal15;
  bool bVal16;
  uint32_t uVal17;
  int32_t iVal18;
  int32_t iVal19;
  int32_t * ptrVal20;
  uint32_t * uPtr21;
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
  float stackF_7ffffffc;
  double adStack_7ffffff8 [268435452];
  int32_t * local_8;
  int32_t iVal22;
  int32_t * ptrVal23;

  Unresolved_004A54A0();
  iStack00000018 = 0;
  if (*(int32_t *)(arg1 + 0x68c) == 0) {
    return 0;
  }
  uPtr21 = (uint32_t *)((int32_t)register0x00000010 + 0x708);
  local_8 = &iStack00000130;
  pcStack00000010 = (char *)(arg1 + 0x1d4);
  iVal18 = 0;
  iStack00000014 = 0;
  iVal22 = 0;
  iVal19 = 0;
  do {
    *uPtr21 = 0;
    if ((pcStack00000010[1] != '\0') && (*pcStack00000010 != '\0')) {
      pcStack00000010[2] = '\0';
      fPtr1 = (float *)(&uStack00000028 + iVal18);
      fVal2 = *(float *)(arg1 + 0x78);
      *fPtr1 = *(float *)(pcStack00000010 + -0xc);
      *(uint32_t *)(&uStack0000002c + iVal18) = *(uint32_t *)(pcStack00000010 + -8);
      *(uint32_t *)(&uStack00000030 + iVal18) = *(uint32_t *)(pcStack00000010 + -4);
      fVal3 = *(float *)(arg1 + 0x84);
      fVal4 = *(float *)(&uStack00000030 + iVal22);
      fVal5 = *(float *)(arg1 + 0x80);
      fVal6 = *(float *)(&uStack0000002c + iVal22);
      fVal7 = *(float *)(arg1 + 0x7c);
      fVal8 = *fPtr1;
      fVal9 = *(float *)(arg1 + 0x90);
      fVal10 = *(float *)(&uStack00000030 + iVal22);
      fVal11 = *(float *)(arg1 + 0x8c);
      fVal12 = *(float *)(&uStack0000002c + iVal22);
      fVal13 = *(float *)(arg1 + 0x88);
      fVal14 = *fPtr1;
      *fPtr1 = *(float *)(arg1 + 0x70) * *fPtr1 +
                *(float *)(arg1 + 0x74) * *(float *)(&uStack0000002c + iVal22) +
                fVal2 * *(float *)(&uStack00000030 + iVal22);
      *(float *)(&uStack0000002c + iVal18) = fVal7 * fVal8 + fVal5 * fVal6 + fVal3 * fVal4;
      *(float *)(&uStack00000030 + iVal18) = fVal13 * fVal14 + fVal11 * fVal12 + fVal9 * fVal10;
      *(double *)(&uStack00000188 + iVal19) = (double)*fPtr1;
      *(double *)(&uStack00000190 + iVal19) = (double)*(float *)(&uStack0000002c + iVal22);
      *(double *)(&uStack00000198 + iVal19) = (double)*(float *)(&uStack00000030 + iVal22);
      *(double *)(&uStack00000188 + iVal19) =
           *(double *)(arg1 + 0x20) + *(double *)(&uStack00000188 + iVal19);
      *(double *)(&uStack00000190 + iVal19) =
           *(double *)(arg1 + 0x28) + *(double *)(&uStack00000190 + iVal19);
      *(double *)(&uStack00000198 + iVal19) =
           *(double *)(arg1 + 0x30) + *(double *)(&uStack00000198 + iVal19);
      Body_GetPointVelocity();
      fVal2 = *(float *)((int32_t)register0x00000010 + iVal22 + 0x398);
      dVal15 = *(double *)(&uStack00000188 + iVal19);
      *local_8 = iStack00000014;
      *(double *)((int32_t)register0x00000010 + iVal19 + 0x4a0) = (double)(fVal2 + (float)dVal15);
      *(double *)((int32_t)register0x00000010 + iVal19 + 0x4a8) =
           (double)(*(float *)((int32_t)register0x00000010 + iVal22 + 0x39c) +
                   (float)*(double *)(&uStack00000190 + iVal19));
      *(double *)((int32_t)register0x00000010 + iVal19 + 0x4b0) =
           (double)(*(float *)((int32_t)register0x00000010 + iVal22 + 0x3a0) +
                   (float)*(double *)(&uStack00000198 + iVal19));
      iStack00000018 = iStack00000018 + 1;
      iVal18 = iVal22 + 0xc;
      iVal19 = iVal19 + 0x18;
      local_8 = local_8 + 1;
      iVal22 = iVal18;
    }
    iStack00000014 = iStack00000014 + 1;
    uPtr21 = uPtr21 + 0x1c;
    pcStack00000010 = pcStack00000010 + 0x38;
  } while (iStack00000014 < 0x16);
  if (iStack00000018 == 0) {
    return 0;
  }
  *(uint32_t *)(arg1 + 0x1b8) = 0;
  Coll_Lines();
  iStack00000014 = 0;
  if (iStack00000018 < 1) {
    return 0;
  }
  ptrVal23 = &iStack00000130;
  ptrVal20 = (int32_t *)((int32_t)register0x00000010 + 0x708);
  iVal22 = 0;
  do {
    if (*ptrVal20 != 0) {
      bVal16 = false;
      if ((ptrVal20[-2] != 0) && (bVal16 = true, *(float *)(ptrVal20[-2] + 0xc) == 0.0)) {
        bVal16 = false;
      }
      iVal18 = ptrVal20[-0x16];
      if (iVal18 != 0) {
        uVal17 = PhysicsObj_GetHitEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal17 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal18 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal17 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal18 + 0x1c)])();
        }
      }
      if ((bVal16) ||
         ((float)*(double *)(ptrVal20 + 2) <
          SQRT(*(float *)((int32_t)register0x00000010 + iVal22 + 0x39c) *
               *(float *)((int32_t)register0x00000010 + iVal22 + 0x39c) +
               *(float *)((int32_t)register0x00000010 + iVal22 + 0x3a0) *
               *(float *)((int32_t)register0x00000010 + iVal22 + 0x3a0) +
               *(float *)((int32_t)register0x00000010 + iVal22 + 0x398) *
               *(float *)((int32_t)register0x00000010 + iVal22 + 0x398)) + 40.96)) {
        iVal18 = 1;
      }
      else {
        iVal18 = 0;
      }
      *ptrVal20 = iVal18;
      if (iVal18 != 0) {
        iVal18 = *ptrVal23;
        fPtr1 = (float *)(ptrVal20 + -8);
        *(float *)(arg1 + 0x1ec + iVal18 * 0x38) = (float)*(double *)(ptrVal20 + 2);
        iVal18 = arg1 + iVal18 * 0x38;
        if (((*fPtr1 != 0.0) || ((float)ptrVal20[-7] != 0.0)) || ((float)ptrVal20[-6] != 0.0)) {
          fVal2 = 1.0 / SQRT((float)ptrVal20[-6] * (float)ptrVal20[-6] +
                             (float)ptrVal20[-7] * (float)ptrVal20[-7] + *fPtr1 * *fPtr1);
          *fPtr1 = *fPtr1 * fVal2;
          ptrVal20[-7] = (int32_t)((float)ptrVal20[-7] * fVal2);
          ptrVal20[-6] = (int32_t)((float)ptrVal20[-6] * fVal2);
        }
        *(float *)(uintptr_t)(int64_t)((iVal18 + 0x1e0)) = *fPtr1;
        *(int32_t *)(uintptr_t)(int64_t)((iVal18 + 0x1e4)) = ptrVal20[-7];
        *(int32_t *)(uintptr_t)(int64_t)((iVal18 + 0x1e8)) = ptrVal20[-6];
        iVal18 = Contact_Classify();
        if (iVal18 == 2) {
          *(int32_t *)(arg1 + 0x1b8) = *(int32_t *)(arg1 + 0x1b8) + 1;
          *(uint8_t *)
           (arg1 + 0x1d6 + *(int32_t *)((int32_t)&iStack00000130 + iStack00000014 * 4) * 0x38) = 1;
          PhysicsObj_ContactImpulse();
          PhysicsObj_ContactFriction();
          return 2;
        }
      }
    }
    iVal22 = iVal22 + 0xc;
    iStack00000014 = iStack00000014 + 1;
    ptrVal23 = ptrVal23 + 1;
    ptrVal20 = ptrVal20 + 0x1c;
    if (iStack00000018 <= iStack00000014) {
      return 0;
    }
  } while( true );
}
