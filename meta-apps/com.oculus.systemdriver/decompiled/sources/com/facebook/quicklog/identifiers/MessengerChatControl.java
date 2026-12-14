package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerChatControl {
    public static final int BLOCK_ON_FACEBOOK = 57151977;
    public static final int BLOCK_PARTICIPANT = 57147396;
    public static final int DELETE_MESSAGE = 57147393;
    public static final int DELETE_PARTICIPANT = 57147394;
    public static final int HIDE_PERMANENTLY = 57147395;
    public static final short MODULE_ID = 872;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_CHAT_CONTROL_DELETE_MESSAGE";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_CHAT_CONTROL_DELETE_PARTICIPANT";
        }
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_CHAT_CONTROL_HIDE_PERMANENTLY";
        }
        if (moduleInternalMarkerId == 4) {
            return "MESSENGER_CHAT_CONTROL_BLOCK_PARTICIPANT";
        }
        if (moduleInternalMarkerId == 4585) {
            return "MESSENGER_CHAT_CONTROL_BLOCK_ON_FACEBOOK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
