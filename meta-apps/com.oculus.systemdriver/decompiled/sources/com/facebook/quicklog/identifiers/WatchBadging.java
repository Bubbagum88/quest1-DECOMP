package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WatchBadging {
    public static final short MODULE_ID = 7468;
    public static final int STORE_NEW_INVENTORY_FROM_ASYNC_TIER = 489436958;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14110) {
            return "WATCH_BADGING_STORE_NEW_INVENTORY_FROM_ASYNC_TIER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
