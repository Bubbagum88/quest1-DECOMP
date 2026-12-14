package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InAppBrowser {
    public static final int LINK_CLICK = 19791876;
    public static final short MODULE_ID = 302;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "IN_APP_BROWSER_LINK_CLICK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
