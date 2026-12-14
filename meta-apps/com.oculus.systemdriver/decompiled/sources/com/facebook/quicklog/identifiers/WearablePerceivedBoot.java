package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearablePerceivedBoot {
    public static final int DEVICE_TTI = 150023345;
    public static final short MODULE_ID = 2289;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11441) {
            return "WEARABLE_PERCEIVED_BOOT_DEVICE_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
