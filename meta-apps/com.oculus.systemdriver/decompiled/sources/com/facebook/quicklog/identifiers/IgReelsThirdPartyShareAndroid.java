package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgReelsThirdPartyShareAndroid {
    public static final int IG_REELS_THIRD_PARTY_SHARE_FAILURE = 666046133;
    public static final int IG_REELS_THIRD_PARTY_SHARE_SUCCESS = 666045135;
    public static final short MODULE_ID = 10163;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2767) {
            return "IG_REELS_THIRD_PARTY_SHARE_ANDROID_IG_REELS_THIRD_PARTY_SHARE_SUCCESS";
        }
        if (moduleInternalMarkerId == 3765) {
            return "IG_REELS_THIRD_PARTY_SHARE_ANDROID_IG_REELS_THIRD_PARTY_SHARE_FAILURE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
