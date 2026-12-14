package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CompactdiskLegacy {
    public static final int GET_DISK_CACHE = 27852801;
    public static final short MODULE_ID = 425;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "COMPACTDISK_LEGACY_GET_DISK_CACHE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
