package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CameraRollInspiration {
    public static final int MEDIA_PROCESS_PERF = 970530367;
    public static final short MODULE_ID = 14809;
    public static final int SUGGESTION_HOME_LAUNCH = 970524618;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1994) {
            return "CAMERA_ROLL_INSPIRATION_SUGGESTION_HOME_LAUNCH";
        }
        if (moduleInternalMarkerId == 7743) {
            return "CAMERA_ROLL_INSPIRATION_MEDIA_PROCESS_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
