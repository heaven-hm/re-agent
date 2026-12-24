/*
 * Project I.G.I. (2000) - decompiled function 0048EFE0
 *
 * Name      : HumanAI_InPose
 * Module    : human
 * Signature : char HumanAI_InPose(HumanAI * humanAI, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char HumanAI_InPose(HumanAI * humanAI, int intValue)
{
  rt_native_method_enter(0x0048EFE0u, "HumanAI_InPose", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI))))), (uint64_t)(uint32_t)(intValue));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t pose = (int32_t)(intValue);
    int32_t state;
    int32_t index;
    uint32_t poseTableGuest;
    int32_t *poseTable;

    state = Human_GetState(((Human *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)(aiState + 0x14))))))));

    index = *((int32_t *)igi_ptr(
        (uintptr_t)(aiState + 0x3d38)
    ));

    poseTableGuest = (&globalPointer_globalData_00541658)[index];
    poseTable = (int32_t *)igi_ptr((uintptr_t)poseTableGuest);

    if (poseTable[pose] == -1) {
        return (char)(false);
    }

    return (char)(state == poseTable[pose]);

}
