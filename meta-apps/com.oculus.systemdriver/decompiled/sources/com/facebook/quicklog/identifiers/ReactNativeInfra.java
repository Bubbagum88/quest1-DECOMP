package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactNativeInfra {
    public static final int CORE_BRIDGELESS = 149893085;
    public static final short MODULE_ID = 2287;
    public static final int RUN_JS_BUNDLE_BRIDGELESS = 149888987;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8155) {
            return "REACT_NATIVE_INFRA_RUN_JS_BUNDLE_BRIDGELESS";
        }
        if (moduleInternalMarkerId == 12253) {
            return "REACT_NATIVE_INFRA_CORE_BRIDGELESS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
