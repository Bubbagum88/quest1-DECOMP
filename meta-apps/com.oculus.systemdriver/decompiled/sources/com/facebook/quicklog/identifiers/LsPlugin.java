package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LsPlugin {
    public static final int IMPLEMENTATION_METHOD = 44367876;
    public static final int IMPLEMENTATION_METHOD_UNSAMPLED = 44376563;
    public static final int INTERFACE_METHOD = 44367873;
    public static final int INTERFACE_METHOD_UNSAMPLED = 44380521;
    public static final int IS_IMPLEMENTATION_NEEDED = 44367874;
    public static final int IS_IMPLEMENTATION_NEEDED_UNSAMPLED = 44374549;
    public static final int KILL_SWITCH = 44367875;
    public static final int KILL_SWITCH_UNSAMPLED = 44372399;
    public static final short MODULE_ID = 677;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LS_PLUGIN_INTERFACE_METHOD";
        }
        if (moduleInternalMarkerId == 2) {
            return "LS_PLUGIN_IS_IMPLEMENTATION_NEEDED";
        }
        if (moduleInternalMarkerId == 3) {
            return "LS_PLUGIN_KILL_SWITCH";
        }
        if (moduleInternalMarkerId == 4) {
            return "LS_PLUGIN_IMPLEMENTATION_METHOD";
        }
        if (moduleInternalMarkerId == 4527) {
            return "LS_PLUGIN_KILL_SWITCH_UNSAMPLED";
        }
        if (moduleInternalMarkerId == 6677) {
            return "LS_PLUGIN_IS_IMPLEMENTATION_NEEDED_UNSAMPLED";
        }
        if (moduleInternalMarkerId == 8691) {
            return "LS_PLUGIN_IMPLEMENTATION_METHOD_UNSAMPLED";
        }
        if (moduleInternalMarkerId == 12649) {
            return "LS_PLUGIN_INTERFACE_METHOD_UNSAMPLED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
