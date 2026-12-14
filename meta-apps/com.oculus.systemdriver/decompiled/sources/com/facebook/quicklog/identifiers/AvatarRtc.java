package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarRtc {
    public static final int APPLY_AVATAR_EFFECT = 579669752;
    public static final int AVATAR_RECORDING_COMPLETED = 579671520;
    public static final short MODULE_ID = 8845;
    public static final int PREFETCH_EFFECT_METADATA = 579678347;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3832) {
            return "AVATAR_RTC_APPLY_AVATAR_EFFECT";
        }
        if (moduleInternalMarkerId == 5600) {
            return "AVATAR_RTC_AVATAR_RECORDING_COMPLETED";
        }
        if (moduleInternalMarkerId == 12427) {
            return "AVATAR_RTC_PREFETCH_EFFECT_METADATA";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
