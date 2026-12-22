/*
 * Project I.G.I. (2000) - decompiled function 0043D280
 *
 * Name      : Elevator_RunHandler
 * Module    : world
 * Signature : void Elevator_RunHandler(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_RunHandler(Elevator * elevator)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
  uint32_t * uintPtr1;
  float floatValue2;
  float floatValue3;
  int32_t * ptrVal4;
  uint32_t uintValue5;
  bool byteValue6;
  int32_t intValue7;
  char expr;
  int32_t waypointCount;
  int32_t frames;
  uint32_t frames2;
  uint32_t uintValue12;
  uint32_t * uintPtr13;
  int32_t intValue14;
  uint32_t * uintPtr15;
  uint32_t * uintPtr16;
  long double lengthTo;
  long double lengthTo2;
  int32_t stackInt_20;
  int32_t stackInt_18;
  float stackFloat_14;
  int32_t stackInt_8;

  intValue7 = entry;
  waypointCount = SplineObj_GetWaypointCount((int)(*(uint32_t *)(entry + 0x180)));
  floatValue3 = *(float *)(entry + 0x184);
  stackInt_18 = 0;
  stackInt_20 = 0;
  entry = 1;
  stackFloat_14 = 0.0;
  frames = Flow_GetFrames();
  if (*(int32_t *)(intValue7 + 0x644) != frames) {
    frames2 = Flow_GetFrames();
    uintPtr13 = *(uint32_t **)(intValue7 + 8);
    *(uint32_t *)(intValue7 + 0x644) = frames2;
    if ((*uintPtr13 != 0) && (uintPtr13 != (uint32_t *)0x0)) {
      do {
        ptrVal4 = (int32_t *)*uintPtr13;
        if (ptrVal4 == (int32_t *)0x0) {
          uintValue12 = 0;
        }
        else {
          uintValue12 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue12;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr13[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr13[7] * 4))(uintPtr13);
        }
        uintPtr13 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr13 != (uint32_t *)0x0);
    }
    lengthTo = (long double)SplineObj_GetLengthTo
                                (*(uint32_t *)(intValue7 + 0x180),*(uint32_t *)(intValue7 + 0x19c));
    intValue14 = 0;
    frames = intValue7 + 0x1c4;
    do {
      expr = VarString_HasExpr((VarString *)(uintptr_t)(frames));
      if (expr != '\0') {
        lengthTo2 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(frames), (Task *)(uintptr_t)(intValue7));
        igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackInt_8))){(const void *)&(stackInt_8)}), 0, (uint8_t)(int64_t)ROUND(lengthTo2));
        *(uint8_t *)(intValue14 + 0x1b0 + intValue7) = (uint8_t)stackInt_8;
      }
      intValue14 = intValue14 + 1;
      frames = frames + 0x50;
    } while (intValue14 < 10);
    expr = VarString_HasExpr((VarString *)(uintptr_t)(intValue7 + 0x4e4));
    if (expr != '\0') {
      lengthTo2 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(intValue7 + 0x4e4), (Task *)(uintptr_t)(intValue7));
      stackInt_8 = (int32_t)(int64_t)ROUND(lengthTo2);
      stackInt_18 = stackInt_8;
    }
    expr = VarString_HasExpr((VarString *)(uintptr_t)(intValue7 + 0x534));
    if (expr != '\0') {
      lengthTo2 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(intValue7 + 0x534), (Task *)(uintptr_t)(intValue7));
      stackInt_8 = (int32_t)(int64_t)ROUND(lengthTo2);
      stackInt_20 = stackInt_8;
    }
    expr = VarString_HasExpr((VarString *)(uintptr_t)(intValue7 + 0x584));
    if (expr != '\0') {
      lengthTo2 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(intValue7 + 0x584), (Task *)(uintptr_t)(intValue7));
      stackInt_8 = (int32_t)(int64_t)ROUND(lengthTo2);
      entry = stackInt_8;
    }
    if ((stackInt_18 == 0) || (*(char *)(intValue7 + 0x5d4) != '\0')) {
      if ((stackInt_20 == 0) || (*(char *)(intValue7 + 0x5d5) != '\0')) {
        frames = 0;
        do {
          if (*(char *)(frames + 0x1b0 + intValue7) != '\0') {
            *(int32_t *)(intValue7 + 0x19c) = frames;
          }
          frames = frames + 1;
        } while (frames < 10);
      }
      else if (0 < *(int32_t *)(intValue7 + 0x19c)) {
        *(int32_t *)(intValue7 + 0x19c) = *(int32_t *)(intValue7 + 0x19c) + -1;
      }
    }
    else if (*(int32_t *)(intValue7 + 0x19c) < waypointCount + -1) {
      *(int32_t *)(intValue7 + 0x19c) = *(int32_t *)(intValue7 + 0x19c) + 1;
    }
    *(char *)(intValue7 + 0x5d4) = (char)stackInt_18;
    uintPtr1 = (uint32_t *)(intValue7 + 0x20);
    *(uint8_t *)(intValue7 + 0x5d5) = (uint8_t)stackInt_20;
    uintPtr15 = uintPtr1;
    uintPtr16 = (uint32_t *)(intValue7 + 0x108);
    for (frames = 6; frames != 0; frames = frames + -1) {
      *uintPtr16 = *uintPtr15;
      uintPtr15 = uintPtr15 + 1;
      uintPtr16 = uintPtr16 + 1;
    }
    uintPtr15 = (uint32_t *)(intValue7 + 0x70);
    uintPtr16 = (uint32_t *)(intValue7 + 0x148);
    for (frames = 10; frames != 0; frames = frames + -1) {
      *uintPtr16 = *uintPtr15;
      uintPtr15 = uintPtr15 + 1;
      uintPtr16 = uintPtr16 + 1;
    }
    if (entry != 0) {
      Elevator_Move((Elevator *)(uintptr_t)(intValue7));
    }
    frames2 = *(uint32_t *)(intValue7 + 0x1a0);
    uintValue5 = *(uint32_t *)(intValue7 + 0x1a4);
    *(uint32_t *)(intValue7 + 0x1a0) = 0;
    *(uint32_t *)(intValue7 + 0x1a4) = 0;
    frames = 1;
    *(uint32_t *)(intValue7 + 0x1a8) = frames2;
    *(uint32_t *)(intValue7 + 0x1ac) = uintValue5;
    if (1 < waypointCount) {
      do {
        lengthTo2 = (long double)SplineObj_GetLengthTo(*(uint32_t *)(intValue7 + 0x180),frames);
        if ((long double)*(float *)(intValue7 + 0x184) < lengthTo2) {
          *(double *)(intValue7 + 0x1a0) =
               (double)((long double)frames -
                       (lengthTo2 - (long double)*(float *)(intValue7 + 0x184)) / (lengthTo2 - (long double)stackFloat_14)
                       );
          break;
        }
        stackFloat_14 = (float)lengthTo2;
        frames = frames + 1;
      } while (frames < waypointCount);
    }
    if (frames == waypointCount) {
      *(double *)(intValue7 + 0x1a0) = (double)(waypointCount + -1);
    }
    lengthTo2 = (long double)SplineObj_GetLengthTo
                                (*(uint32_t *)(intValue7 + 0x180),*(uint32_t *)(intValue7 + 0x19c));
    floatValue2 = (float)lengthTo2;
    byteValue6 = *(float *)(intValue7 + 0x184) != floatValue2;
    *(bool *)(intValue7 + 0x5d6) = byteValue6;
    waypointCount = *(int32_t *)(intValue7 + 0x63c);
    if (byteValue6) {
      if (waypointCount == 0) {
        frames2 = Level_GetDynamic(intValue7 + 0x619);
        waypointCount = Sound_Play(frames2);
        *(int32_t *)(intValue7 + 0x63c) = waypointCount;
        if (waypointCount != 0) {
          Sound_SetPos((Task *)(uintptr_t)(waypointCount), (Vec3d *)(uintptr_t)(uintPtr1));
        }
      }
    }
    else if (waypointCount != 0) {
      Sound_Stop(waypointCount);
      *(uint32_t *)(intValue7 + 0x63c) = 0;
    }
    *(uint8_t *)(intValue7 + 0x5d7) = 0;
    if ((floatValue3 == (float)lengthTo) && (floatValue3 != *(float *)(intValue7 + 0x184))) {
      frames2 = Level_GetDynamic(intValue7 + 0x5d9);
      waypointCount = Sound_Play(frames2);
      *(uint8_t *)(intValue7 + 0x5d7) = 1;
      if (waypointCount != 0) {
        Sound_SetPos((Task *)(uintptr_t)(waypointCount), (Vec3d *)(uintptr_t)(uintPtr1));
      }
    }
    *(uint8_t *)(intValue7 + 0x5d8) = 0;
    if ((*(float *)(intValue7 + 0x184) == floatValue2) && (floatValue3 != *(float *)(intValue7 + 0x184))) {
      frames2 = Level_GetDynamic(intValue7 + 0x5f9);
      waypointCount = Sound_Play(frames2);
      *(uint8_t *)(intValue7 + 0x5d8) = 1;
      if (waypointCount != 0) {
        Sound_SetPos((Task *)(uintptr_t)(waypointCount), (Vec3d *)(uintptr_t)(uintPtr1));
      }
    }
    if (((*(float *)(intValue7 + 0x184) == floatValue2) && (*(char *)(intValue7 + 0x5d6) == '\0')) &&
       (entry == *(char *)(intValue7 + 0x640))) {
      *(uint8_t *)(intValue7 + 0x640) = (uint8_t)entry;
      *(int32_t *)(intValue7 + 0x1bc) = *(int32_t *)(intValue7 + 0x1bc) + 1;
      return;
    }
    *(uint32_t *)(intValue7 + 0x1bc) = 0;
    *(uint8_t *)(intValue7 + 0x640) = (uint8_t)entry;
  }
  return;

}
