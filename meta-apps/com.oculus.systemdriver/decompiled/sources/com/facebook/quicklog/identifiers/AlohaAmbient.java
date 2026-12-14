package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaAmbient {
    public static final int CONTENT_PROVIDER_OPERATION = 928057350;
    public static final int INITIAL_FEED_LOAD = 928068722;
    public static final short MODULE_ID = 14161;
    public static final int MODULE_PUBLISH_TIME = 928056633;
    public static final int UPDATE_FEED = 928056698;
    public static final int USER_SWITCH_FEED_LOAD = 928069829;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1337) {
            return "ALOHA_AMBIENT_MODULE_PUBLISH_TIME";
        }
        if (moduleInternalMarkerId == 1402) {
            return "ALOHA_AMBIENT_UPDATE_FEED";
        }
        if (moduleInternalMarkerId == 2054) {
            return "ALOHA_AMBIENT_CONTENT_PROVIDER_OPERATION";
        }
        if (moduleInternalMarkerId == 13426) {
            return "ALOHA_AMBIENT_INITIAL_FEED_LOAD";
        }
        if (moduleInternalMarkerId == 14533) {
            return "ALOHA_AMBIENT_USER_SWITCH_FEED_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
