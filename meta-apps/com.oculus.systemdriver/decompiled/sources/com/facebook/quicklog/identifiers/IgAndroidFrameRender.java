package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidFrameRender {
    public static final short MODULE_ID = 11073;
    public static final int SCROLL_FRAME_AVG = 725680129;
    public static final int SCROLL_LARGE_FRAME_DROP = 725683882;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_ANDROID_FRAME_RENDER_SCROLL_FRAME_AVG";
        }
        if (moduleInternalMarkerId == 3754) {
            return "IG_ANDROID_FRAME_RENDER_SCROLL_LARGE_FRAME_DROP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
