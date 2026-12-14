package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ComponentScript {
    public static final int COMPONENT_SCRIPT_INITIALIZER = 11665413;
    public static final int CREATE_LAYOUT = 11665416;
    public static final int GET_MEMORY_METRICS = 11665419;
    public static final int MOBILE_LAB_TTI = 11665423;
    public static final short MODULE_ID = 178;
    public static final int NATIVE_COMPONENT_LAYOUT = 11665422;
    public static final int TTI = 11665420;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5) {
            return "COMPONENT_SCRIPT_COMPONENT_SCRIPT_INITIALIZER";
        }
        if (moduleInternalMarkerId == 8) {
            return "COMPONENT_SCRIPT_CREATE_LAYOUT";
        }
        if (moduleInternalMarkerId == 11) {
            return "COMPONENT_SCRIPT_GET_MEMORY_METRICS";
        }
        if (moduleInternalMarkerId == 12) {
            return "COMPONENT_SCRIPT_TTI";
        }
        if (moduleInternalMarkerId == 14) {
            return "COMPONENT_SCRIPT_NATIVE_COMPONENT_LAYOUT";
        }
        if (moduleInternalMarkerId == 15) {
            return "COMPONENT_SCRIPT_MOBILE_LAB_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
