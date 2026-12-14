package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AdminSurfaceNt {
    public static final int ADMIN_SURFACE_LOAD_TIME_NT = 25427969;
    public static final int ADMIN_SURFACE_PTR_LOAD_TIME_NT = 25427970;
    public static final short MODULE_ID = 388;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ADMIN_SURFACE_NT_ADMIN_SURFACE_LOAD_TIME_NT";
        }
        if (moduleInternalMarkerId == 2) {
            return "ADMIN_SURFACE_NT_ADMIN_SURFACE_PTR_LOAD_TIME_NT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
