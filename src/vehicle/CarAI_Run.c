/*
 * Project I.G.I. (2000) - decompiled function 00425DE0
 *
 * Name      : CarAI_Run
 * Module    : vehicle
 * Signature : uint32_t CarAI_Run(uint32_t *arg1)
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

uint32_t CarAI_Run(uint32_t *arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;

  uPtr2 = arg1;
  if ((*(char *)(arg1 + 0x15) == '\0') && (arg1[9] != -1)) {
    PatrolRoute_Init(arg1 + 0xc,arg1[9],0);
    *(uint8_t *)(uPtr2 + 0x15) = 1;
  }
  if (((uPtr2[0x13] != 0) && (uPtr2[0xb] != 0)) && (uPtr1 = uPtr2 + 0xc, uPtr2[0xc] != 0)) {
    iVal3 = CarAI_UpdateChase(uPtr2);
    if (iVal3 == 0) {
      uVal4 = PatrolRoute_Current(uPtr1);
      iVal3 = PatrolPathCommand_GetType(uVal4);
      if ((iVal3 == 2) || (iVal3 == 3)) {
        uVal6 = GameScreen_GetView(uVal4);
        iVal3 = CarAI_IsNear(uPtr2,uVal6);
        if (iVal3 == 0) {
          uVal4 = GameScreen_GetView(uVal4,uPtr2);
          uVal4 = CarAI_GetCarPos(uPtr2,uPtr2[0xb],uVal4);
          uVal4 = CarAI_NextNode(uVal4);
          uPtr2[0x1a] = uVal4;
          uPtr2[0x1b] = uPtr2[0x20];
          uPtr2[0x1c] = 0;
          CarAI_Drive(uPtr2);
        }
        else {
          PatrolRoute_Advance(uPtr1);
        }
      }
      else if (iVal3 == 1) {
        uPtr2[0x1b] = 0;
        iVal3 = uPtr2[0x1f];
        uPtr2[0x1c] = 0x3f800000;
        iVal5 = GameScreen_GetView(uVal4);
        uPtr2[0x1f] = iVal3 + 1;
        if (iVal5 < iVal3) {
          PatrolRoute_Advance(uPtr1);
          uPtr2[0x1f] = 0;
        }
      }
      else if ((iVal3 == 6) || (iVal3 == 7)) {
        uPtr2[0x1b] = 0;
        uPtr2[0x1c] = 0x3f800000;
        uPtr2[0x18] = 0x3f800000;
        uPtr2[0x19] = 0;
        uPtr2[0x17] = 0;
      }
      else if (iVal3 == 8) {
        arg1 = (uint32_t *)GameScreen_GetView(uVal4);
        uPtr2[0x1c] = 0;
        uPtr2[0x20] = (float)(int32_t)arg1;
        PatrolRoute_Advance(uPtr1);
      }
      else {
        Warning_Show(string_Command_not_supported_by_CARAI_0053ba98,iVal3);
        PatrolRoute_Advance(uPtr1);
      }
    }
    else {
      uVal4 = DynCubeObj_GetPosition(uPtr2[0x1d]);
      AIGraph_FindNearest(&arg1,uPtr2[0xb],uVal4);
      iVal3 = CarAI_IsNear(uPtr2,*arg1);
      if (iVal3 == 0) {
        uVal4 = CarAI_GetCarPos(uPtr2,uPtr2[0xb],*arg1,uPtr2);
        uVal4 = CarAI_NextNode(uVal4);
        uPtr2[0x1a] = uVal4;
        uPtr2[0x1b] = 0x41a00000;
        uPtr2[0x1c] = 0;
        CarAI_Chase(uPtr2);
      }
      else {
        uPtr2[0x1b] = 0;
        uPtr2[0x1c] = 0x3f800000;
        CarAI_Chase(uPtr2);
      }
    }
    CarAI_SendControl(uPtr2,uPtr2[0x14],uPtr2[0x16],uPtr2[0x17],uPtr2[0x18]);
    uPtr2[0x14] = uPtr2[0x14] + 1;
  }
  return;
}
