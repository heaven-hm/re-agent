/*
 * Project I.G.I. (2000) - decompiled function 0047B190
 *
 * Name      : GunShot_AddBullet
 * Module    : weapon
 * Signature : void GunShot_AddBullet(GunShot * gunShot, Vec3d * pos, Vec3f * dir, char * text2, int intValue, int intValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_AddBullet(GunShot * gunShot, Vec3d * pos, Vec3f * dir, char * text2, int intValue, int intValue4)
{
  rt_native_method_enter(0x0047B190u, "GunShot_AddBullet", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gunShot)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dir)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue4));
  uint32_t shot = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot)))));
  uint32_t position_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos)))));
  uint32_t direction_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dir)))));
  uint32_t type = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  uint32_t bullet_count = *(uint32_t *)igi_ptr((uintptr_t)(shot + 0x94u));
  uint32_t shot_count = *(uint32_t *)igi_ptr((uintptr_t)(shot + 0x90u));
  uint32_t slot = shot + 0xe0u;
  uint32_t index = 0;
  __typeof__(0.0L) speed;

  if (bullet_count >= 0xfu) {
    *(uint32_t *)igi_ptr((uintptr_t)(shot + 0x90u)) = shot_count + 1u;
    return;
  }
  speed = (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(type + 0x650u))) * (__typeof__(0.0L))4096.0;
  while (index < 0xfu && *(uint32_t *)igi_ptr((uintptr_t)slot) != 0u) {
    index++;
    slot += 0x48u;
  }
  *(uint32_t *)igi_ptr((uintptr_t)(shot + 0xa4u + bullet_count * 4u)) = slot;
  *(uint32_t *)igi_ptr((uintptr_t)slot) = 1u;
  for (int word_index = 0; word_index < 6; word_index++) {
    *(uint32_t *)igi_ptr((uintptr_t)(slot + 8u + (uint32_t)word_index * 4u)) =
        *(uint32_t *)igi_ptr((uintptr_t)(position_address + (uint32_t)word_index * 4u));
  }
  for (int word_index = 0; word_index < 3; word_index++) {
    *(uint32_t *)igi_ptr((uintptr_t)(slot + 0x20u + (uint32_t)word_index * 4u)) =
        *(uint32_t *)igi_ptr((uintptr_t)(direction_address + (uint32_t)word_index * 4u));
  }
  *(uint8_t *)igi_ptr((uintptr_t)(slot + 0x40u)) = 0u;
  *(uint8_t *)igi_ptr((uintptr_t)(slot + 0x41u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(slot + 0x2cu)) = type;
  *(uint32_t *)igi_ptr((uintptr_t)(slot + 0x30u)) = (uint32_t)intValue;
  *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(slot + 0x34u)) = (__typeof__(0.0f))speed;
  *(uint32_t *)igi_ptr((uintptr_t)(slot + 0x38u)) = *(uint32_t *)igi_ptr((uintptr_t)(type + 0x654u));
  *(uint32_t *)igi_ptr((uintptr_t)(slot + 0x3cu)) = *(uint32_t *)igi_ptr((uintptr_t)(type + 0x658u));
  *(uint32_t *)igi_ptr((uintptr_t)(slot + 0x44u)) = (uint32_t)intValue4;
  *(uint32_t *)igi_ptr((uintptr_t)(shot + 0x94u)) = bullet_count + 1u;
  *(uint32_t *)igi_ptr((uintptr_t)(shot + 0x90u)) = shot_count + 1u;
  return;

}
