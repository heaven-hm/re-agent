/*
 * Project I.G.I. (2000) - decompiled function 004F0730
 *
 * Name      : CameraBase_Delete
 * Module    : camera
 * Signature : void CameraBase_Delete(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* US retail 0x004F0730:
 *   movl $0x0, 0xA758B8
 *   ret
 * 0xA758B8 holds the guest address of the active CameraBase task, stored by
 * CameraBase_Create; Delete clears it with one full 32-bit store (0 = none). */
#define US_CAMERA_BASE_TASK 0x00A758B8u

#include "camera.h"

/* 32-bit guest address slot for the active CameraBase task. */
typedef uint32_t UsCameraBaseTask;
_Static_assert(sizeof(UsCameraBaseTask) == 4, "US CameraBase task slot is 32-bit");

void CameraBase_Delete(void)
{
  rt_native_method_enter(0x004F0730u, "CameraBase_Delete", 0u);
  *(UsCameraBaseTask *)igi_ptr((uintptr_t)(US_CAMERA_BASE_TASK)) = 0;
}
