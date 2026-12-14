package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArMessagingWorkchat {
    public static final int LOAD_THREAD = 530130024;
    public static final int LOGOUT = 530132759;
    public static final short MODULE_ID = 8089;
    public static final int MSYS_CREATE_MAILBOX = 530132787;
    public static final int SEND_TEXT_MESSAGE = 530133257;
    public static final int SEND_VOICE_MESSAGE = 530133924;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9320) {
            return "AR_MESSAGING_WORKCHAT_LOAD_THREAD";
        }
        if (moduleInternalMarkerId == 12055) {
            return "AR_MESSAGING_WORKCHAT_LOGOUT";
        }
        if (moduleInternalMarkerId == 12083) {
            return "AR_MESSAGING_WORKCHAT_MSYS_CREATE_MAILBOX";
        }
        if (moduleInternalMarkerId == 12553) {
            return "AR_MESSAGING_WORKCHAT_SEND_TEXT_MESSAGE";
        }
        if (moduleInternalMarkerId == 13220) {
            return "AR_MESSAGING_WORKCHAT_SEND_VOICE_MESSAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
