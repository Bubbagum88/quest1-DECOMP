package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgdActiveNowTray {
    public static final short MODULE_ID = 9754;
    public static final int VIEW_ACTIVE_NOW_TRAY_SHUFFLE = 639238146;
    public static final int VIEW_ACTIVE_NOW_TRAY_TTRC = 639238145;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IGD_ACTIVE_NOW_TRAY_VIEW_ACTIVE_NOW_TRAY_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "IGD_ACTIVE_NOW_TRAY_VIEW_ACTIVE_NOW_TRAY_SHUFFLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
