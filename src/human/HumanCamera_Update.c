/*
 * Project I.G.I. (2000) - decompiled function 00482700
 *
 * Name      : HumanCamera_Update
 * Module    : human
 * Signature : void HumanCamera_Update(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.7, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_Update(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  bool byteValue3;
  long double floatValue4;

  unsignedValue2 = 0;
  if ((*(int32_t **)(parameter1 + 0x68) == (int32_t *)0x0) || (integerValue1 = **(int32_t **)(parameter1 + 0x68), integerValue1 == 0))
  {
    FX_ErrorInHumancameraHu(parameter1);
    return;
  }
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00540992 * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
            (integerValue1,parameter1 + 0x70);
  integerValue1 = *(int32_t *)(parameter1 + 0xe0);
  byteValue3 = *(int32_t *)(parameter1 + 0xe8) != integerValue1;
  *(int32_t *)(parameter1 + 0xe8) = integerValue1;
  switch(integerValue1) {
  case 1:
    if (byteValue3) {
      HumanCamera_FirstPersonEnter(parameter1);
    }
    AIGraph_LoadParameters(parameter1);
    Camera_FirstPerson_Update(parameter1);
    unsignedValue2 = 1;
    break;
  case 2:
    if (byteValue3) {
      HumanCamera_ThirdPersonEnter(parameter1);
    }
    Camera_ThirdPerson_Update(parameter1);
    HumanCamera_ThirdPersonUpdate(parameter1);
    break;
  case 3:
    if (byteValue3) {
      HumanCamera_MovementEnter(parameter1);
    }
    Camera_Sniper_Update(parameter1);
    HumanCamera_MovementUpdate(parameter1);
    break;
  case 4:
    if (byteValue3) {
      AIGraph_LoadParameters(parameter1);
    }
    AIGraph_LoadParameters(parameter1);
    Camera_FirstPerson_Update(parameter1);
    break;
  case 5:
    if (byteValue3) {
      HumanCamera_DeathCameraEnter(parameter1);
    }
    Camera_Binocular_Update(parameter1);
    Camera_Binocular_DrawOverlay(parameter1);
    *(uint32_t *)(parameter1 + 0x124) = *(uint32_t *)(parameter1 + 0x124) & 0xfffffffe;
  }
  Human_FindNextCamera(parameter1);
  floatValue4 = (long double)LevelFlow_GetHour(unsignedValue2);
  unsignedValue2 = Screen_GetFrame(parameter1,(float)floatValue4);
  Camera_SubmitFrame(*(uint32_t *)(parameter1 + 100),parameter1 + 0x20,parameter1 + 0x38,
                     *(uint32_t *)(parameter1 + 0x60),0x3f800000,0x43960000,unsignedValue2);
  globalData_00b81700 = *(uint32_t *)(parameter1 + 0xdc);
  return;
}
