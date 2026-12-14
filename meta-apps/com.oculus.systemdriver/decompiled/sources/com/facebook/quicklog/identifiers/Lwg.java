package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Lwg {
    public static final int LWG_CONSUMPTION_RESTORATION_ANDROID = 424744218;
    public static final int LWG_CONTENT_COMPOSING = 424749551;
    public static final int LWG_GROUP_INFO_FEED_FETCH = 424742751;
    public static final int LWG_LOAD_TTRC_ANDROID = 424743711;
    public static final int LWG_REAL_TIME_LOAD_ANDROID = 424752554;
    public static final int LWG_USER_REALTIME_PRESENCE = 424748473;
    public static final short MODULE_ID = 6481;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3935) {
            return "LWG_LWG_GROUP_INFO_FEED_FETCH";
        }
        if (moduleInternalMarkerId == 4895) {
            return "LWG_LWG_LOAD_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 5402) {
            return "LWG_LWG_CONSUMPTION_RESTORATION_ANDROID";
        }
        if (moduleInternalMarkerId == 9657) {
            return "LWG_LWG_USER_REALTIME_PRESENCE";
        }
        if (moduleInternalMarkerId == 10735) {
            return "LWG_LWG_CONTENT_COMPOSING";
        }
        if (moduleInternalMarkerId == 13738) {
            return "LWG_LWG_REAL_TIME_LOAD_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
