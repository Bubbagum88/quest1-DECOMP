package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Incomingcallvoip {
    public static final int INCOMINGCALL_MAKER = 4587521;
    public static final short MODULE_ID = 70;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INCOMINGCALLVOIP_INCOMINGCALL_MAKER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
