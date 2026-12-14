package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BackgroundWork {
    public static final int GENERIC_BACKGROUND_WORK_FROM_LOGGER = 5767170;
    public static final int HANDLE_BROADCAST = 5767169;
    public static final short MODULE_ID = 88;
    public static final int SERVICE_ON_CREATE = 5767171;
    public static final int SERVICE_ON_DESTROY = 5767173;
    public static final int SERVICE_ON_START = 5767172;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BACKGROUND_WORK_HANDLE_BROADCAST";
        }
        if (moduleInternalMarkerId == 2) {
            return "BACKGROUND_WORK_GENERIC_BACKGROUND_WORK_FROM_LOGGER";
        }
        if (moduleInternalMarkerId == 3) {
            return "BACKGROUND_WORK_SERVICE_ON_CREATE";
        }
        if (moduleInternalMarkerId == 4) {
            return "BACKGROUND_WORK_SERVICE_ON_START";
        }
        if (moduleInternalMarkerId == 5) {
            return "BACKGROUND_WORK_SERVICE_ON_DESTROY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
