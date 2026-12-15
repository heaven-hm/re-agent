/*
 * Project I.G.I. (2000) - decompiled function 00482700
 *
 * Name      : HumanCamera_RunHandler
 * Module    : human
 * Signature : uint32_t HumanCamera_RunHandler(int32_t count)
 * Evidence  : CFG gate PASS, structural score 0.7, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanCamera_RunHandler(int32_t count)
{
  int32_t intValue1;
  uint32_t frame;
  bool byteValue3;
  long double hour;

  frame = 0;
  if ((*(int32_t **)(count + 0x68) == (int32_t *)0x0) || (intValue1 = **(int32_t **)(count + 0x68), intValue1 == 0))
  {
    HumanCamera_FindHuman(count);
    return 0;
  }
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00540992 * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
            (intValue1,count + 0x70);
  intValue1 = *(int32_t *)(count + 0xe0);
  byteValue3 = *(int32_t *)(count + 0xe8) != intValue1;
  *(int32_t *)(count + 0xe8) = intValue1;
  switch(igi_float_bits(intValue1)) {
  case 1065353216u:
    if (byteValue3) {
      HumanCamera_FirstPersonEnter(count);
    }
    Task_Nothing(count);
    Camera_FirstPerson_Update(count);
    frame = 1;
    break;
  case 1073741824u:
    if (byteValue3) {
      HumanCamera_ThirdPersonEnter(count);
    }
    HumanCamera_ThirdPersonControlInput(count);
    HumanCamera_ThirdPersonUpdate(count);
    break;
  case 1077936128u:
    if (byteValue3) {
      HumanCamera_MovementEnter(count);
    }
    HumanCamera_MovementControlInput(count);
    HumanCamera_MovementUpdate(count);
    break;
  case 1082130432u:
    if (byteValue3) {
      Task_Nothing(count);
    }
    Task_Nothing(count);
    Camera_FirstPerson_Update(count);
    break;
  case 1084227584u:
    if (byteValue3) {
      HumanCamera_DeathCameraEnter(count);
    }
    HumanCamera_DeathCameraControlInput(count);
    HumanCamera_DeathCameraUpdate(count);
    *(uint32_t *)(count + 0x124) = *(uint32_t *)(count + 0x124) & 0xfffffffe;
  }
  HumanCamera_ControlListInput(count);
  hour = (long double)LevelFlow_GetHour(frame);
  frame = Screen_GetFrame(count,(float)hour);
  Camera_Set(*(uint32_t *)(count + 100),count + 0x20,count + 0x38,
                     *(uint32_t *)(count + 0x60),0x3f800000,0x43960000,frame);
  globalData_00b81700 = *(uint32_t *)(count + 0xdc);
  return 0;
}
