package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceAndroidDirectory {
    public static final int DIRECTORY_FLOW = 805123182;
    public static final int DIRECTORY_INITIAL_LOAD_TTRC = 805122057;
    public static final short MODULE_ID = 12285;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12297) {
            return "WORKPLACE_ANDROID_DIRECTORY_DIRECTORY_INITIAL_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 13422) {
            return "WORKPLACE_ANDROID_DIRECTORY_DIRECTORY_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
