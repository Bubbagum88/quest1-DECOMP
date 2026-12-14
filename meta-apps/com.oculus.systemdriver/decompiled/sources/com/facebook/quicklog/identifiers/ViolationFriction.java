package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ViolationFriction {
    public static final int COMMUNITY_STANDARDS_SCREEN_MARKER = 732643118;
    public static final int FRICTION_DIALOG_RENDER = 732639803;
    public static final int HOME_SCREEN_RENDER = 732632981;
    public static final short MODULE_ID = 11179;
    public static final int SEE_WHY_SCREEN_MARKER = 732638096;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6037) {
            return "VIOLATION_FRICTION_HOME_SCREEN_RENDER";
        }
        if (moduleInternalMarkerId == 11152) {
            return "VIOLATION_FRICTION_SEE_WHY_SCREEN_MARKER";
        }
        if (moduleInternalMarkerId == 12859) {
            return "VIOLATION_FRICTION_FRICTION_DIALOG_RENDER";
        }
        if (moduleInternalMarkerId == 16174) {
            return "VIOLATION_FRICTION_COMMUNITY_STANDARDS_SCREEN_MARKER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
