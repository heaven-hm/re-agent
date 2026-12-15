/*
 * Project I.G.I. (2000) - decompiled function 004E6DB0
 *
 * Name      : SoundInst_Request
 * Module    : sound
 * Signature : uint32_t SoundInst_Request(int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, float *arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundInst_Request(int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, float *arg5)
{
  float * fPtr1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  float * fPtr5;

  iVal3 = globalData_00a5e5ec;
  iVal4 = 0;
  iVal2 = globalData_00a5e5f4;
  do {
    if (iVal2 == 0) {
label_004e6ddd:
      if (globalData_00a5e5ec != 0) {
        fPtr1 = (float *)(uintptr_t)(int64_t)((globalData_00a5e5ec + 0x20));
        if (arg5 == (float *)0x0) {
          SoundParams_Init(fPtr1);
        }
        else {
          fPtr5 = fPtr1;
          for (iVal2 = 0x16; iVal2 != 0; iVal2 = iVal2 + -1) {
            *fPtr5 = *arg5;
            arg5 = arg5 + 1;
            fPtr5 = fPtr5 + 1;
          }
        }
        if (globalData_00a5e60b == '\0') {
          iVal4 = Voice_Play(arg2,arg3,arg4,fPtr1);
          if (iVal4 == 0) {
            if (globalData_00a5e60b == '\0') {
              return;
            }
          }
          else if (*fPtr1 == 0.0) {
            Voice_Stop(iVal4);
            Voice_Free(iVal4);
            return;
          }
        }
        *(int32_t *)(iVal3 + 0x1c) = iVal4;
        *(uint32_t *)(iVal3 + 0xc) = arg2;
        *(int32_t *)(iVal3 + 0x10) = arg3;
        *(uint32_t *)(iVal3 + 8) = arg4;
        *(int32_t *)(iVal3 + 0x14) = arg1;
        *(uint32_t *)(iVal3 + 0x18) = 0;
        SoundInst_Unlink(iVal3,&globalData_00a5e5ec);
        SoundInst_Push(iVal3,&globalData_00a5e5f4);
      }
      return;
    }
    if ((*(int32_t *)(iVal2 + 0x10) == arg3) && (*(int32_t *)(iVal2 + 0x14) == arg1)) {
      if (iVal2 != 0) {
        *(uint32_t *)(iVal2 + 0x18) = 0;
        fPtr1 = (float *)(iVal2 + 0x20);
        if (arg5 == (float *)0x0) {
          SoundParams_Init(fPtr1);
        }
        else {
          fPtr5 = fPtr1;
          for (iVal3 = 0x16; iVal3 != 0; iVal3 = iVal3 + -1) {
            *fPtr5 = *arg5;
            arg5 = arg5 + 1;
            fPtr5 = fPtr5 + 1;
          }
        }
        if (*(int32_t *)(iVal2 + 0x1c) == 0) {
          if (globalData_00a5e60b == '\0') {
            iVal3 = Voice_Play(arg2,arg3,arg4,fPtr1);
            if (iVal3 == 0) goto label_004e6ed4;
            if (*fPtr1 == 0.0) {
              Voice_Stop(iVal3);
              Voice_Free(iVal3);
              SoundInst_Unlink(iVal2,&globalData_00a5e5f4);
              SoundInst_Push(iVal2,&globalData_00a5e5ec);
              return;
            }
            *(int32_t *)(iVal2 + 0x1c) = iVal3;
          }
        }
        else {
          Voice_SetParams(*(int32_t *)(iVal2 + 0x1c),fPtr1);
        }
        if (*fPtr1 != 0.0) {
          return;
        }
        if (*(int32_t *)(iVal2 + 0x1c) != 0) {
          Voice_Stop(*(int32_t *)(iVal2 + 0x1c));
          Voice_Free(*(uint32_t *)(iVal2 + 0x1c));
        }
label_004e6ed4:
        SoundInst_Unlink(iVal2,&globalData_00a5e5f4);
        SoundInst_Push(iVal2,&globalData_00a5e5ec);
        return;
      }
      goto label_004e6ddd;
    }
    iVal2 = *(int32_t *)(iVal2 + 4);
  } while( true );
}
