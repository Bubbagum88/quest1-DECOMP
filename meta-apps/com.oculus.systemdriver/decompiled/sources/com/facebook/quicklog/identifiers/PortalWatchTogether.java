package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalWatchTogether {
    public static final int LOAD_BROWSER = 936577492;
    public static final int LOAD_DETAIL_PAGE = 936577432;
    public static final int LOAD_VIDEO = 936585640;
    public static final short MODULE_ID = 14291;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2456) {
            return "PORTAL_WATCH_TOGETHER_LOAD_DETAIL_PAGE";
        }
        if (moduleInternalMarkerId == 2516) {
            return "PORTAL_WATCH_TOGETHER_LOAD_BROWSER";
        }
        if (moduleInternalMarkerId == 10664) {
            return "PORTAL_WATCH_TOGETHER_LOAD_VIDEO";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
