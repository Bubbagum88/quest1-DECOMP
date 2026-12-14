package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ActPre {
    public static final int ACT_MESSAGE_RECEIVE = 861798403;
    public static final int ACT_MESSAGE_SEND = 861798401;
    public static final int ACT_MESSAGE_SEND_MEDIA = 861798402;
    public static final int ACT_MESSAGE_SEND_MEDIA_V2 = 861807321;
    public static final int ACT_MESSAGE_SEND_V2 = 861801803;
    public static final int ADVANCED_CRYPTO_THREAD_VIEW = 861812896;
    public static final int ARMADILLO_ACT_MEDIA_DOWNLOAD = 861808178;
    public static final int ARMADILLO_CONNECTION = 861798404;
    public static final int ARMADILLO_REGISTRATION = 861814411;
    public static final short MODULE_ID = 13150;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ACT_PRE_ACT_MESSAGE_SEND";
        }
        if (moduleInternalMarkerId == 2) {
            return "ACT_PRE_ACT_MESSAGE_SEND_MEDIA";
        }
        if (moduleInternalMarkerId == 3) {
            return "ACT_PRE_ACT_MESSAGE_RECEIVE";
        }
        if (moduleInternalMarkerId == 4) {
            return "ACT_PRE_ARMADILLO_CONNECTION";
        }
        if (moduleInternalMarkerId == 3403) {
            return "ACT_PRE_ACT_MESSAGE_SEND_V2";
        }
        if (moduleInternalMarkerId == 8921) {
            return "ACT_PRE_ACT_MESSAGE_SEND_MEDIA_V2";
        }
        if (moduleInternalMarkerId == 9778) {
            return "ACT_PRE_ARMADILLO_ACT_MEDIA_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 14496) {
            return "ACT_PRE_ADVANCED_CRYPTO_THREAD_VIEW";
        }
        if (moduleInternalMarkerId == 16011) {
            return "ACT_PRE_ARMADILLO_REGISTRATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
