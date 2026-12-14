package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MediaPicker {
    public static final int MEDIAPICKER_LAUNCH = 3407873;
    public static final short MODULE_ID = 52;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MEDIA_PICKER_MEDIAPICKER_LAUNCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
