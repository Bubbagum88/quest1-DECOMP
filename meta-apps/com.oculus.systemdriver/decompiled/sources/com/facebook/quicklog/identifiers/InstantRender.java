package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstantRender {
    public static final int CREATE_LAYOUT = 22937601;
    public static final short MODULE_ID = 350;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTANT_RENDER_CREATE_LAYOUT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
