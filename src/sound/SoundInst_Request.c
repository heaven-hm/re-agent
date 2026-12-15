/*
 * Project I.G.I. (2000) - decompiled function 004E6DB0
 *
 * Name      : SoundInst_Request
 * Module    : sound
 * Signature : void SoundInst_Request(int32_t parameter1,uint32_t parameter2,int32_t parameter3,uint32_t parameter4,float *parameter5)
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

void SoundInst_Request(int32_t parameter1,uint32_t parameter2,int32_t parameter3,uint32_t parameter4,float *parameter5)
{
  float *floatPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float *floatPointer5;

  integerValue3 = globalData_00a5e5ec;
  integerValue4 = 0;
  integerValue2 = globalData_00a5e5f4;
  do {
    if (integerValue2 == 0) {
label_004e6ddd:
      if (globalData_00a5e5ec != 0) {
        floatPointer1 = (float *)(globalData_00a5e5ec + 0x20);
        if (parameter5 == (float *)0x0) {
          SoundParams_Init(floatPointer1);
        }
        else {
          floatPointer5 = floatPointer1;
          for (integerValue2 = 0x16; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
            *floatPointer5 = *parameter5;
            parameter5 = parameter5 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
        }
        if (globalData_00a5e60b == '\0') {
          integerValue4 = Voice_Play(parameter2,parameter3,parameter4,floatPointer1);
          if (integerValue4 == 0) {
            if (globalData_00a5e60b == '\0') {
              return;
            }
          }
          else if (*floatPointer1 == 0.0) {
            Voice_Stop(integerValue4);
            Voice_Free(integerValue4);
            return;
          }
        }
        *(int32_t *)(integerValue3 + 0x1c) = integerValue4;
        *(uint32_t *)(integerValue3 + 0xc) = parameter2;
        *(int32_t *)(integerValue3 + 0x10) = parameter3;
        *(uint32_t *)(integerValue3 + 8) = parameter4;
        *(int32_t *)(integerValue3 + 0x14) = parameter1;
        *(uint32_t *)(integerValue3 + 0x18) = 0;
        SoundInst_Unlink(integerValue3,&globalData_00a5e5ec);
        SoundInst_Push(integerValue3,&globalData_00a5e5f4);
      }
      return;
    }
    if ((*(int32_t *)(integerValue2 + 0x10) == parameter3) && (*(int32_t *)(integerValue2 + 0x14) == parameter1)) {
      if (integerValue2 != 0) {
        *(uint32_t *)(integerValue2 + 0x18) = 0;
        floatPointer1 = (float *)(integerValue2 + 0x20);
        if (parameter5 == (float *)0x0) {
          SoundParams_Init(floatPointer1);
        }
        else {
          floatPointer5 = floatPointer1;
          for (integerValue3 = 0x16; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
            *floatPointer5 = *parameter5;
            parameter5 = parameter5 + 1;
            floatPointer5 = floatPointer5 + 1;
          }
        }
        if (*(int32_t *)(integerValue2 + 0x1c) == 0) {
          if (globalData_00a5e60b == '\0') {
            integerValue3 = Voice_Play(parameter2,parameter3,parameter4,floatPointer1);
            if (integerValue3 == 0) goto label_004e6ed4;
            if (*floatPointer1 == 0.0) {
              Voice_Stop(integerValue3);
              Voice_Free(integerValue3);
              SoundInst_Unlink(integerValue2,&globalData_00a5e5f4);
              SoundInst_Push(integerValue2,&globalData_00a5e5ec);
              return;
            }
            *(int32_t *)(integerValue2 + 0x1c) = integerValue3;
          }
        }
        else {
          Voice_SetParams(*(int32_t *)(integerValue2 + 0x1c),floatPointer1);
        }
        if (*floatPointer1 != 0.0) {
          return;
        }
        if (*(int32_t *)(integerValue2 + 0x1c) != 0) {
          Voice_Stop(*(int32_t *)(integerValue2 + 0x1c));
          Voice_Free(*(uint32_t *)(integerValue2 + 0x1c));
        }
label_004e6ed4:
        SoundInst_Unlink(integerValue2,&globalData_00a5e5f4);
        SoundInst_Push(integerValue2,&globalData_00a5e5ec);
        return;
      }
      goto label_004e6ddd;
    }
    integerValue2 = *(int32_t *)(integerValue2 + 4);
  } while( true );
}
