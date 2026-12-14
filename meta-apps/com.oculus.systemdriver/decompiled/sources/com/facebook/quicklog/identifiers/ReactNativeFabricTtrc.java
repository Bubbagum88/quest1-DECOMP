package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactNativeFabricTtrc {
    public static final int COMMIT_JS = 39534124;
    public static final int COMMIT_NATIVE = 39529450;
    public static final int DIFF_NATIVE = 39527991;
    public static final short MODULE_ID = 603;
    public static final int MOUNT_NATIVE = 39528129;
    public static final int RENDER_JS = 39522971;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4763) {
            return "REACT_NATIVE_FABRIC_TTRC_RENDER_JS";
        }
        if (moduleInternalMarkerId == 9783) {
            return "REACT_NATIVE_FABRIC_TTRC_DIFF_NATIVE";
        }
        if (moduleInternalMarkerId == 9921) {
            return "REACT_NATIVE_FABRIC_TTRC_MOUNT_NATIVE";
        }
        if (moduleInternalMarkerId == 11242) {
            return "REACT_NATIVE_FABRIC_TTRC_COMMIT_NATIVE";
        }
        if (moduleInternalMarkerId == 15916) {
            return "REACT_NATIVE_FABRIC_TTRC_COMMIT_JS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
