package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerMsys {
    public static final int DB_FILE_DECRYPTION = 52830682;
    public static final int DB_FILE_DECRYPTION_COMPLETE = 52830242;
    public static final int DB_FILE_DECRYPTION_START = 52828723;
    public static final int DB_FILE_ENCRYPTION = 52833304;
    public static final int MAILBOXCORE_CALLBACK_STATS = 52832466;
    public static final int MESSENGER_MSYS_BOOTSTRAP = 52822019;
    public static final short MODULE_ID = 806;
    public static final int MSYS_MAILBOX_LOG_OUT = 52823776;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_MSYS_MESSENGER_MSYS_BOOTSTRAP";
        }
        if (moduleInternalMarkerId == 1760) {
            return "MESSENGER_MSYS_MSYS_MAILBOX_LOG_OUT";
        }
        if (moduleInternalMarkerId == 6707) {
            return "MESSENGER_MSYS_DB_FILE_DECRYPTION_START";
        }
        if (moduleInternalMarkerId == 8226) {
            return "MESSENGER_MSYS_DB_FILE_DECRYPTION_COMPLETE";
        }
        if (moduleInternalMarkerId == 8666) {
            return "MESSENGER_MSYS_DB_FILE_DECRYPTION";
        }
        if (moduleInternalMarkerId == 10450) {
            return "MESSENGER_MSYS_MAILBOXCORE_CALLBACK_STATS";
        }
        if (moduleInternalMarkerId == 11288) {
            return "MESSENGER_MSYS_DB_FILE_ENCRYPTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
