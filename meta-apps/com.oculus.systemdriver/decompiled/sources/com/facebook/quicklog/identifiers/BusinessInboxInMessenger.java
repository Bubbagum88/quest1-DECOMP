package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessInboxInMessenger {
    public static final int ACCOUNT_SWITCH_COMPLETION_FAILURE = 531052560;
    public static final int ACCOUNT_SWITCH_LOGIN_COMPLETE = 531041213;
    public static final int ACCOUNT_SWITCH_LOGIN_START = 531045185;
    public static final int ACCOUNT_SWITCH_LOGOUT_COMPLETE = 531048650;
    public static final int ACCOUNT_SWITCH_MISSING_INFO_FAILURE = 531048899;
    public static final int ACCOUNT_SWITCH_START = 531049674;
    public static final int INBOX_LOAD_COMPLETE = 531052693;
    public static final int INBOX_LOAD_TTRC = 531045818;
    public static final short MODULE_ID = 8103;
    public static final int NOTIFICATION_CLICK = 531050074;
    public static final int THREAD_LOAD_COMPLETE = 531048455;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3005) {
            return "BUSINESS_INBOX_IN_MESSENGER_ACCOUNT_SWITCH_LOGIN_COMPLETE";
        }
        if (moduleInternalMarkerId == 6977) {
            return "BUSINESS_INBOX_IN_MESSENGER_ACCOUNT_SWITCH_LOGIN_START";
        }
        if (moduleInternalMarkerId == 7610) {
            return "BUSINESS_INBOX_IN_MESSENGER_INBOX_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 10247) {
            return "BUSINESS_INBOX_IN_MESSENGER_THREAD_LOAD_COMPLETE";
        }
        if (moduleInternalMarkerId == 10442) {
            return "BUSINESS_INBOX_IN_MESSENGER_ACCOUNT_SWITCH_LOGOUT_COMPLETE";
        }
        if (moduleInternalMarkerId == 10691) {
            return "BUSINESS_INBOX_IN_MESSENGER_ACCOUNT_SWITCH_MISSING_INFO_FAILURE";
        }
        if (moduleInternalMarkerId == 11466) {
            return "BUSINESS_INBOX_IN_MESSENGER_ACCOUNT_SWITCH_START";
        }
        if (moduleInternalMarkerId == 11866) {
            return "BUSINESS_INBOX_IN_MESSENGER_NOTIFICATION_CLICK";
        }
        if (moduleInternalMarkerId == 14352) {
            return "BUSINESS_INBOX_IN_MESSENGER_ACCOUNT_SWITCH_COMPLETION_FAILURE";
        }
        if (moduleInternalMarkerId == 14485) {
            return "BUSINESS_INBOX_IN_MESSENGER_INBOX_LOAD_COMPLETE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
