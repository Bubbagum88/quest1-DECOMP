package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusSystemUx {
    public static final int AUI_ACTIVE_CALL_BAR = 631120531;
    public static final int AUI_OPEN_DESTINATION_UI_FROM_APP_OVERLAY = 631119098;
    public static final int AUI_OPEN_DESTINATION_UI_IN_HOME = 631126195;
    public static final short MODULE_ID = 9630;
    public static final int OPEN_TABLET_APP_FROM_AUI_BAR = 631120622;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7418) {
            return "OCULUS_SYSTEM_UX_AUI_OPEN_DESTINATION_UI_FROM_APP_OVERLAY";
        }
        if (moduleInternalMarkerId == 8851) {
            return "OCULUS_SYSTEM_UX_AUI_ACTIVE_CALL_BAR";
        }
        if (moduleInternalMarkerId == 8942) {
            return "OCULUS_SYSTEM_UX_OPEN_TABLET_APP_FROM_AUI_BAR";
        }
        if (moduleInternalMarkerId == 14515) {
            return "OCULUS_SYSTEM_UX_AUI_OPEN_DESTINATION_UI_IN_HOME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
