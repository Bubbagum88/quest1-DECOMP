package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Internationalization {
    public static final int FB_RESOURCES_LOADING_STRINGS_ANDROID = 30474250;
    public static final int LANGUAGE_SWITCHER_PREFETCH_LOCALE = 30474249;
    public static final short MODULE_ID = 465;
    public static final int RLX_NDX_FLOW_ANDROID = 30484137;
    public static final int RLX_START_UP_INFO = 30476602;
    public static final int RLX_SWITCH_LANGUAGE_ANDROID = 30489922;
    public static final int ULS_INTERFACE_STATE_FB4A = 30486646;
    public static final int ULS_LANGUAGE_PROPAGATION_FB4A = 30479499;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9) {
            return "INTERNATIONALIZATION_LANGUAGE_SWITCHER_PREFETCH_LOCALE";
        }
        if (moduleInternalMarkerId == 10) {
            return "INTERNATIONALIZATION_FB_RESOURCES_LOADING_STRINGS_ANDROID";
        }
        if (moduleInternalMarkerId == 2362) {
            return "INTERNATIONALIZATION_RLX_START_UP_INFO";
        }
        if (moduleInternalMarkerId == 5259) {
            return "INTERNATIONALIZATION_ULS_LANGUAGE_PROPAGATION_FB4A";
        }
        if (moduleInternalMarkerId == 9897) {
            return "INTERNATIONALIZATION_RLX_NDX_FLOW_ANDROID";
        }
        if (moduleInternalMarkerId == 12406) {
            return "INTERNATIONALIZATION_ULS_INTERFACE_STATE_FB4A";
        }
        if (moduleInternalMarkerId == 15682) {
            return "INTERNATIONALIZATION_RLX_SWITCH_LANGUAGE_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
