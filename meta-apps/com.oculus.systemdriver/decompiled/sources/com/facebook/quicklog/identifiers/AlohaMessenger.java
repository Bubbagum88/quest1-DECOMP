package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaMessenger {
    public static final int ALL_CONTACTS_MENU_OPEN_TIME = 969282628;
    public static final int INCOMING_CALL_LATENCY = 969287086;
    public static final short MODULE_ID = 14790;
    public static final int OUTGOING_CALL_LATENCY = 969293142;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5188) {
            return "ALOHA_MESSENGER_ALL_CONTACTS_MENU_OPEN_TIME";
        }
        if (moduleInternalMarkerId == 9646) {
            return "ALOHA_MESSENGER_INCOMING_CALL_LATENCY";
        }
        if (moduleInternalMarkerId == 15702) {
            return "ALOHA_MESSENGER_OUTGOING_CALL_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
