package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarRtcIg {
    public static final int AVATAR_EFFECT_METADATA_DOWNLOAD = 112593162;
    public static final int AVATAR_EFFECT_SELECT = 112601624;
    public static final short MODULE_ID = 1718;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2314) {
            return "AVATAR_RTC_IG_AVATAR_EFFECT_METADATA_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 10776) {
            return "AVATAR_RTC_IG_AVATAR_EFFECT_SELECT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
