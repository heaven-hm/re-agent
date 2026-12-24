/*
 * Project I.G.I. (2000) - decompiled function 00472E50
 *
 * Name      : Dragunov_Use
 * Module    : dragunov
 * Signature : void Dragunov_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Use(ZoomGun * zoomGun, WeaponUseMsg * msg)
{
  int32_t zoom_gun_object = (int32_t)igi_guest_addr((const void *)(zoomGun));
  int32_t use_message = (int32_t)igi_guest_addr((const void *)(msg));
  int32_t weapon_object;
  float * min_fov_ptr;
  int32_t view_object;
  int32_t zoom_state;
  uint32_t event_index;
  uint32_t gun_type;
  long double tan_limit;

  weapon_object = *(int32_t *)(use_message + 0x2c);
  min_fov_ptr = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(zoom_gun_object + 0x128) + 0x6e4));
  view_object = *(int32_t *)(weapon_object + 0x4ec);
  event_index = Human_GetEvent0();
  gun_type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(event_index & 0xff) * 0x180 + (gun_type & 0xffff)])(zoom_gun_object,use_message);
  zoom_state = *(int32_t *)(use_message + 0x1c);
  *(int32_t *)(zoom_gun_object + 0x1b0) = zoom_state;
  if (*(int32_t *)(use_message + 0x14) != 0) {
    if (zoom_state == 0) {
      if ((*(float *)(weapon_object + 0x1cc) != 0.0) && (*(float *)(weapon_object + 300) == 0.0)) {
        HumanView_SetZoomed((HumanView *)(uintptr_t)(*(uint32_t *)(weapon_object + 0x4ec)));
        return;
      }
    }
    else {
      *(float *)(use_message + 0x20) = *(float *)(use_message + 0x20) * 0.05;
      *(float *)(use_message + 0x24) = *(float *)(use_message + 0x24) * 0.05;
      if ((*(float *)(weapon_object + 0x1cc) != 0.0) && (*(float *)(weapon_object + 300) == 0.0)) {
        HumanTaskViewReset((HumanView *)(uintptr_t)(*(uint32_t *)(weapon_object + 0x4ec)));
      }
      if ((*(float *)(uintptr_t)(int64_t)((weapon_object + 0x1e8)) == 0.0) && (*(float *)(weapon_object + 300) == 0.0)) {
        if (*(float *)(weapon_object + 0x1ec) != 0.0) {
          tan_limit = (long double)fptan((long double)0.7853981852531433);
          if ((long double)*(float *)(uintptr_t)(int64_t)((view_object + 0x1e4)) < tan_limit) {
            *(float *)(uintptr_t)(int64_t)((view_object + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((view_object + 0x1e4)) * 1.04;
            *(float *)(uintptr_t)(int64_t)((view_object + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((view_object + 0x1e8)) * 1.04;
          }
          if (tan_limit < (long double)*(float *)(uintptr_t)(int64_t)((view_object + 0x1e4))) {
            *(float *)(uintptr_t)(int64_t)((view_object + 0x1e4)) = (float)tan_limit;
            tan_limit = (long double)fptan((long double)0.5235987901687622);
            *(float *)(uintptr_t)(int64_t)((view_object + 0x1e8)) = (float)tan_limit;
            return;
          }
        }
      }
      else if (*min_fov_ptr < *(float *)(uintptr_t)(int64_t)((view_object + 0x1e4))) {
        *(float *)(uintptr_t)(int64_t)((view_object + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((view_object + 0x1e4)) * 0.96;
        *(float *)(uintptr_t)(int64_t)((view_object + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((view_object + 0x1e8)) * 0.96;
        return;
      }
    }
  }
  return;

}
