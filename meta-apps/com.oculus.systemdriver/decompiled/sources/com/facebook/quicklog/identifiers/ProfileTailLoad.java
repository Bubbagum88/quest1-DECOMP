package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileTailLoad {
    public static final short MODULE_ID = 319;
    public static final int PROFILE_TAIL_LOAD = 20905985;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PROFILE_TAIL_LOAD_PROFILE_TAIL_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
