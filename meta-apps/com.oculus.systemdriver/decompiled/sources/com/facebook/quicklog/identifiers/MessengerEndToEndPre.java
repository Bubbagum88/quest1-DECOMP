package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerEndToEndPre {
    public static final int ARMADILLO_MESSAGE_SEND_START = 922170297;
    public static final int DOLPHIN_MESSAGE_SEND_START = 922164020;
    public static final int E2EE_MAILBOX_SYNC = 922159671;
    public static final int LEGACY_ORCA_MESSAGE_SEND_START = 922159398;
    public static final int MESSAGE_SEND_SUCCESS = 922161213;
    public static final short MODULE_ID = 14071;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2342) {
            return "LEGACY_ORCA_MESSAGE_SEND";
        }
        if (moduleInternalMarkerId == 2615) {
            return "MESSENGER_END_TO_END_PRE_E2EE_MAILBOX_SYNC";
        }
        if (moduleInternalMarkerId == 4157) {
            return "MESSENGER_END_TO_END_PRE_MESSAGE_SEND_SUCCESS";
        }
        if (moduleInternalMarkerId == 6964) {
            return "DOLPHIN_MESSAGE_SEND";
        }
        if (moduleInternalMarkerId == 13241) {
            return "ARMADILLO_MESSAGE_SEND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
