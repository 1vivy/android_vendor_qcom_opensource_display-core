/*
 * Copyright (c) 2026 The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef __OPLUS_ADFR_CONFIG_H__
#define __OPLUS_ADFR_CONFIG_H__

#include <core/sdm_types.h>
#include <stdint.h>

namespace sdm {

// Source-owned metadata kept outside every object consumed by prebuilt SDM extensions.
struct OplusAdfrConfig {
  uint32_t qsync_min_fps = 0;
  bool supported = false;

  bool IsSupported() const { return supported && qsync_min_fps > 0; }
};

class DisplayInterface;
class HWInterface;

DisplayError GetOplusAdfrConfig(HWInterface *hw_intf, uint32_t config_index,
                                OplusAdfrConfig *config);
DisplayError SetOplusAdfrMinFps(HWInterface *hw_intf, uint32_t min_fps);
DisplayError GetOplusAdfrConfig(DisplayInterface *display_intf, uint32_t config_index,
                                OplusAdfrConfig *config);

}  // namespace sdm

#endif  // __OPLUS_ADFR_CONFIG_H__
