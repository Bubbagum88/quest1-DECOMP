package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArMessagingMessenger {
    public static final int LOAD_AVATAR = 915028564;
    public static final int LOAD_THREAD = 915017967;
    public static final int LOGOUT = 915020897;
    public static final short MODULE_ID = 13962;
    public static final int MSYS_CREATE_MAILBOX = 915030011;
    public static final int PLAY_AVATAR_MESSAGE = 915019218;
    public static final int RECORD_AVATAR_MESSAGE = 915019946;
    public static final int SEND_AVATAR_MESSAGE = 915019627;
    public static final int SEND_TEXT_MESSAGE = 915020836;
    public static final int SEND_VOICE_MESSAGE = 915026453;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4335) {
            return "AR_MESSAGING_MESSENGER_LOAD_THREAD";
        }
        if (moduleInternalMarkerId == 5586) {
            return "AR_MESSAGING_MESSENGER_PLAY_AVATAR_MESSAGE";
        }
        if (moduleInternalMarkerId == 5995) {
            return "AR_MESSAGING_MESSENGER_SEND_AVATAR_MESSAGE";
        }
        if (moduleInternalMarkerId == 6314) {
            return "AR_MESSAGING_MESSENGER_RECORD_AVATAR_MESSAGE";
        }
        if (moduleInternalMarkerId == 7204) {
            return "AR_MESSAGING_MESSENGER_SEND_TEXT_MESSAGE";
        }
        if (moduleInternalMarkerId == 7265) {
            return "AR_MESSAGING_MESSENGER_LOGOUT";
        }
        if (moduleInternalMarkerId == 12821) {
            return "AR_MESSAGING_MESSENGER_SEND_VOICE_MESSAGE";
        }
        if (moduleInternalMarkerId == 14932) {
            return "AR_MESSAGING_MESSENGER_LOAD_AVATAR";
        }
        if (moduleInternalMarkerId == 16379) {
            return "AR_MESSAGING_MESSENGER_MSYS_CREATE_MAILBOX";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
