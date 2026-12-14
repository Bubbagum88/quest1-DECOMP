package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidTempMediaDiskFootage {
    public static final short MODULE_ID = 883;
    public static final int SNAPSHOT = 57868289;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_TEMP_MEDIA_DISK_FOOTAGE_SNAPSHOT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
