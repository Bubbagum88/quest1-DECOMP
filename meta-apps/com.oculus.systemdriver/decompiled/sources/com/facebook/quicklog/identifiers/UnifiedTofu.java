package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class UnifiedTofu {
    public static final short MODULE_ID = 10961;
    public static final int TAB_SWITCH_TTRC = 718345333;
    public static final int TAB_VPV = 718344609;
    public static final int TRAY_IMPRESSION = 718340097;
    public static final int TRAY_TAB_SWITCH = 718340098;
    public static final int VPV_END = 718340100;
    public static final int VPV_START = 718340099;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "UNIFIED_TOFU_TRAY_IMPRESSION";
        }
        if (moduleInternalMarkerId == 2) {
            return "UNIFIED_TOFU_TRAY_TAB_SWITCH";
        }
        if (moduleInternalMarkerId == 3) {
            return "UNIFIED_TOFU_VPV_START";
        }
        if (moduleInternalMarkerId == 4) {
            return "UNIFIED_TOFU_VPV_END";
        }
        if (moduleInternalMarkerId == 4513) {
            return "UNIFIED_TOFU_TAB_VPV";
        }
        if (moduleInternalMarkerId == 5237) {
            return "UNIFIED_TOFU_TAB_SWITCH_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
