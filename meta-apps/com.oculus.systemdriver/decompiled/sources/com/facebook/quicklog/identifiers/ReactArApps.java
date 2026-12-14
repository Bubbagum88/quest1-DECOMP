package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactArApps {
    public static final int COMMIT_JS = 522532571;
    public static final int COMMIT_NATIVE = 522528333;
    public static final int INIT = 522526138;
    public static final short MODULE_ID = 7973;
    public static final int MOUNT_NATIVE = 522531337;
    public static final int RENDER_JS = 522523021;
    public static final int RN_PERF_TOUCH = 522518529;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REACT_AR_APPS_RN_PERF_TOUCH";
        }
        if (moduleInternalMarkerId == 4493) {
            return "REACT_AR_APPS_RENDER_JS";
        }
        if (moduleInternalMarkerId == 7610) {
            return "REACT_AR_APPS_INIT";
        }
        if (moduleInternalMarkerId == 9805) {
            return "REACT_AR_APPS_COMMIT_NATIVE";
        }
        if (moduleInternalMarkerId == 12809) {
            return "REACT_AR_APPS_MOUNT_NATIVE";
        }
        if (moduleInternalMarkerId == 14043) {
            return "REACT_AR_APPS_COMMIT_JS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
