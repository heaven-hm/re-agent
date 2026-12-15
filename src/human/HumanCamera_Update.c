/*
 * Project I.G.I. (2000) - decompiled function 00482700
 *
 * Name      : HumanCamera_Update
 * Module    : human
 * Signature : uint32_t HumanCamera_Update(int32_t arg1)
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

uint32_t HumanCamera_Update(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  bool bVal3;
  long double fVal4;

  uVal2 = 0;
  if ((*(int32_t **)(arg1 + 0x68) == (int32_t *)0x0) || (iVal1 = **(int32_t **)(arg1 + 0x68), iVal1 == 0))
  {
    FX_ErrorInHumancameraHu(arg1);
    return;
  }
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00540992 * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
            (iVal1,arg1 + 0x70);
  iVal1 = *(int32_t *)(arg1 + 0xe0);
  bVal3 = *(int32_t *)(arg1 + 0xe8) != iVal1;
  *(int32_t *)(arg1 + 0xe8) = iVal1;
  switch(igi_float_bits(iVal1)) {
  case 1065353216u:
    if (bVal3) {
      HumanCamera_FirstPersonEnter(arg1);
    }
    Task_Nothing(arg1);
    Camera_FirstPerson_Update(arg1);
    uVal2 = 1;
    break;
  case 1073741824u:
    if (bVal3) {
      HumanCamera_ThirdPersonEnter(arg1);
    }
    Camera_ThirdPerson_Update(arg1);
    HumanCamera_ThirdPersonUpdate(arg1);
    break;
  case 1077936128u:
    if (bVal3) {
      HumanCamera_MovementEnter(arg1);
    }
    Camera_Sniper_Update(arg1);
    HumanCamera_MovementUpdate(arg1);
    break;
  case 1082130432u:
    if (bVal3) {
      Task_Nothing(arg1);
    }
    Task_Nothing(arg1);
    Camera_FirstPerson_Update(arg1);
    break;
  case 1084227584u:
    if (bVal3) {
      HumanCamera_DeathCameraEnter(arg1);
    }
    Camera_Binocular_Update(arg1);
    Camera_Binocular_DrawOverlay(arg1);
    *(uint32_t *)(arg1 + 0x124) = *(uint32_t *)(arg1 + 0x124) & 0xfffffffe;
  }
  HumanCamera_ControlListInput(arg1);
  fVal4 = (long double)LevelFlow_GetHour(uVal2);
  uVal2 = Screen_GetFrame(arg1,(float)fVal4);
  Camera_Set(*(uint32_t *)(arg1 + 100),arg1 + 0x20,arg1 + 0x38,
                     *(uint32_t *)(arg1 + 0x60),0x3f800000,0x43960000,uVal2);
  globalData_00b81700 = *(uint32_t *)(arg1 + 0xdc);
  return;
}
