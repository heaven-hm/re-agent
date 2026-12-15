/*
 * Project I.G.I. (2000) - decompiled function 00425DE0
 *
 * Name      : CarAI_Run
 * Module    : vehicle
 * Signature : uint32_t CarAI_Run(uint32_t * aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_Run(uint32_t * aiState)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t type;
  uint32_t view;
  int32_t view2;
  uint32_t view3;

  uintPtr2 = aiState;
  if ((*(char *)(aiState + 0x15) == '\0') && (aiState[9] != -1)) {
    PatrolRoute_Init(aiState + 0xc,aiState[9],0);
    *(uint8_t *)(uintPtr2 + 0x15) = 1;
  }
  if (((uintPtr2[0x13] != 0) && (uintPtr2[0xb] != 0)) && (uintPtr1 = uintPtr2 + 0xc, uintPtr2[0xc] != 0)) {
    type = CarAI_UpdateChase(uintPtr2);
    if (type == 0) {
      view = PatrolRoute_Current(uintPtr1);
      type = PatrolPathCommand_GetType(view);
      if ((type == 2) || (type == 3)) {
        view3 = GameScreen_GetView(view);
        type = CarAI_IsNear(uintPtr2,view3);
        if (type == 0) {
          view = GameScreen_GetView(view,uintPtr2);
          view = CarAI_GetCarPos(uintPtr2,uintPtr2[0xb],view);
          view = CarAI_NextNode(view);
          uintPtr2[0x1a] = view;
          uintPtr2[0x1b] = uintPtr2[0x20];
          uintPtr2[0x1c] = 0;
          CarAI_Drive(uintPtr2);
        }
        else {
          PatrolRoute_Advance(uintPtr1);
        }
      }
      else if (type == 1) {
        uintPtr2[0x1b] = 0;
        type = uintPtr2[0x1f];
        uintPtr2[0x1c] = 0x3f800000;
        view2 = GameScreen_GetView(view);
        uintPtr2[0x1f] = type + 1;
        if (view2 < type) {
          PatrolRoute_Advance(uintPtr1);
          uintPtr2[0x1f] = 0;
        }
      }
      else if ((type == 6) || (type == 7)) {
        uintPtr2[0x1b] = 0;
        uintPtr2[0x1c] = 0x3f800000;
        uintPtr2[0x18] = 0x3f800000;
        uintPtr2[0x19] = 0;
        uintPtr2[0x17] = 0;
      }
      else if (type == 8) {
        aiState = (uint32_t *)GameScreen_GetView(view);
        uintPtr2[0x1c] = 0;
        uintPtr2[0x20] = (float)(int32_t)aiState;
        PatrolRoute_Advance(uintPtr1);
      }
      else {
        Warning_Show(string_Command_not_supported_by_CARAI_0053ba98,type);
        PatrolRoute_Advance(uintPtr1);
      }
    }
    else {
      view = DynCubeObj_GetPosition(uintPtr2[0x1d]);
      AIGraph_FindNearest(&aiState,uintPtr2[0xb],view);
      type = CarAI_IsNear(uintPtr2,*aiState);
      if (type == 0) {
        view = CarAI_GetCarPos(uintPtr2,uintPtr2[0xb],*aiState,uintPtr2);
        view = CarAI_NextNode(view);
        uintPtr2[0x1a] = view;
        uintPtr2[0x1b] = 0x41a00000;
        uintPtr2[0x1c] = 0;
        CarAI_Chase(uintPtr2);
      }
      else {
        uintPtr2[0x1b] = 0;
        uintPtr2[0x1c] = 0x3f800000;
        CarAI_Chase(uintPtr2);
      }
    }
    CarAI_SendControl(uintPtr2,uintPtr2[0x14],uintPtr2[0x16],uintPtr2[0x17],uintPtr2[0x18]);
    uintPtr2[0x14] = uintPtr2[0x14] + 1;
  }
  return 0;
}
