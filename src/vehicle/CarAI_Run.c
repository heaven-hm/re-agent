/*
 * Project I.G.I. (2000) - decompiled function 00425DE0
 *
 * Name      : CarAI_Run
 * Module    : vehicle
 * Signature : void CarAI_Run(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Run(uint32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;

  unsignedPointer2 = parameter1;
  if ((*(char *)(parameter1 + 0x15) == '\0') && (parameter1[9] != -1)) {
    PatrolCursor_Start(parameter1 + 0xc,parameter1[9],0);
    *(uint8_t *)(unsignedPointer2 + 0x15) = 1;
  }
  if (((unsignedPointer2[0x13] != 0) && (unsignedPointer2[0xb] != 0)) && (unsignedPointer1 = unsignedPointer2 + 0xc, unsignedPointer2[0xc] != 0)) {
    integerValue3 = CarAI_UpdateChase(unsignedPointer2);
    if (integerValue3 == 0) {
      unsignedValue4 = PatrolPath_Action(unsignedPointer1);
      integerValue3 = PatrolPathCommand_Process(unsignedValue4);
      if ((integerValue3 == 2) || (integerValue3 == 3)) {
        unsignedValue6 = GameScreen_Process(unsignedValue4);
        integerValue3 = CarAI_IsNear(unsignedPointer2,unsignedValue6);
        if (integerValue3 == 0) {
          unsignedValue4 = GameScreen_Process(unsignedValue4,unsignedPointer2);
          unsignedValue4 = CarAI_GetCarPos(unsignedPointer2,unsignedPointer2[0xb],unsignedValue4);
          unsignedValue4 = CarAI_NextNode(unsignedValue4);
          unsignedPointer2[0x1a] = unsignedValue4;
          unsignedPointer2[0x1b] = unsignedPointer2[0x20];
          unsignedPointer2[0x1c] = 0;
          CarAI_Drive(unsignedPointer2);
        }
        else {
          PatrolCursor_Advance(unsignedPointer1);
        }
      }
      else if (integerValue3 == 1) {
        unsignedPointer2[0x1b] = 0;
        integerValue3 = unsignedPointer2[0x1f];
        unsignedPointer2[0x1c] = 0x3f800000;
        integerValue5 = GameScreen_Process(unsignedValue4);
        unsignedPointer2[0x1f] = integerValue3 + 1;
        if (integerValue5 < integerValue3) {
          PatrolCursor_Advance(unsignedPointer1);
          unsignedPointer2[0x1f] = 0;
        }
      }
      else if ((integerValue3 == 6) || (integerValue3 == 7)) {
        unsignedPointer2[0x1b] = 0;
        unsignedPointer2[0x1c] = 0x3f800000;
        unsignedPointer2[0x18] = 0x3f800000;
        unsignedPointer2[0x19] = 0;
        unsignedPointer2[0x17] = 0;
      }
      else if (integerValue3 == 8) {
        parameter1 = (uint32_t *)GameScreen_Process(unsignedValue4);
        unsignedPointer2[0x1c] = 0;
        unsignedPointer2[0x20] = (float)(int32_t)parameter1;
        PatrolCursor_Advance(unsignedPointer1);
      }
      else {
        Warning_Show(string_Command_not_supported_by_CARAI_0053ba98,integerValue3);
        PatrolCursor_Advance(unsignedPointer1);
      }
    }
    else {
      unsignedValue4 = DynCubeObj_GetPosition(unsignedPointer2[0x1d]);
      AIGraph_FindNearest(&parameter1,unsignedPointer2[0xb],unsignedValue4);
      integerValue3 = CarAI_IsNear(unsignedPointer2,*parameter1);
      if (integerValue3 == 0) {
        unsignedValue4 = CarAI_GetCarPos(unsignedPointer2,unsignedPointer2[0xb],*parameter1,unsignedPointer2);
        unsignedValue4 = CarAI_NextNode(unsignedValue4);
        unsignedPointer2[0x1a] = unsignedValue4;
        unsignedPointer2[0x1b] = 0x41a00000;
        unsignedPointer2[0x1c] = 0;
        CarAI_Combat(unsignedPointer2);
      }
      else {
        unsignedPointer2[0x1b] = 0;
        unsignedPointer2[0x1c] = 0x3f800000;
        CarAI_Combat(unsignedPointer2);
      }
    }
    CarAI_UpdateCar(unsignedPointer2,unsignedPointer2[0x14],unsignedPointer2[0x16],unsignedPointer2[0x17],unsignedPointer2[0x18]);
    unsignedPointer2[0x14] = unsignedPointer2[0x14] + 1;
  }
  return;
}
