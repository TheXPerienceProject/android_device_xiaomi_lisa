/*
 * Copyright (C) 2021-2022 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <libinit_dalvik_heap.h>
#include <libinit_variant.h>
#include <libinit_utils.h>

#include "vendor_init.h"


void vendor_load_properties() {
    property_override("ro.secure", "0",true);
    property_override("ro.adb.secure", "0",true);
    property_override("ro.debuggable", "1",true);
    property_override("persist.service.adb.enable", "1",true);

}
