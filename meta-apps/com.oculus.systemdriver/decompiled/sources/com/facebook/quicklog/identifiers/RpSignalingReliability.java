package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpSignalingReliability {
    public static final short MODULE_ID = 5382;
    public static final int RECEIVE_MESSAGE = 352722515;
    public static final int SEND_MESSAGE = 352726604;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7763) {
            return "RP_SIGNALING_RELIABILITY_RECEIVE_MESSAGE";
        }
        if (moduleInternalMarkerId == 11852) {
            return "RP_SIGNALING_RELIABILITY_SEND_MESSAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
