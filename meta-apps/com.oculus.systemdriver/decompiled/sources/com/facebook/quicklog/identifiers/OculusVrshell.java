package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusVrshell {
    public static final short MODULE_ID = 1963;
    public static final int SHELL_OVERLAY_SERVICE_STARTUP = 128658051;
    public static final int USER_TO_PANEL_RESIZE = 128656280;
    public static final int VRSHELL_HOME_FRAME = 128655867;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8699) {
            return "OCULUS_VRSHELL_VRSHELL_HOME_FRAME";
        }
        if (moduleInternalMarkerId == 9112) {
            return "OCULUS_VRSHELL_USER_TO_PANEL_RESIZE";
        }
        if (moduleInternalMarkerId == 10883) {
            return "OCULUS_VRSHELL_SHELL_OVERLAY_SERVICE_STARTUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
