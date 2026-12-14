package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArIris {
    public static final int INIT_APP = 650059127;
    public static final short MODULE_ID = 9919;
    public static final int MSYS_CREATE_MAILBOX = 650054470;
    public static final int SC_SEND_AVATAR_MESSAGE = 650066829;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2886) {
            return "AR_IRIS_MSYS_CREATE_MAILBOX";
        }
        if (moduleInternalMarkerId == 7543) {
            return "AR_IRIS_INIT_APP";
        }
        if (moduleInternalMarkerId == 15245) {
            return "AR_IRIS_SC_SEND_AVATAR_MESSAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
