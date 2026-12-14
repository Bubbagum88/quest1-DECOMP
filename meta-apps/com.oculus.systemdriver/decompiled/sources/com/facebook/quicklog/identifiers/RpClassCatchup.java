package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpClassCatchup {
    public static final int CLASS_CATCHUP_HOST_BROADCAST_CANCEL = 288234002;
    public static final int CLASS_CATCHUP_HOST_BROADCAST_CONSENT = 288234905;
    public static final int CLASS_CATCHUP_HOST_BROADCAST_CREATE = 288229566;
    public static final int CLASS_CATCHUP_HOST_BROADCAST_END = 288238083;
    public static final int CLASS_CATCHUP_HOST_BROADCAST_START = 288241665;
    public static final int CLASS_CATCHUP_JOINER_BROADCAST_CONSENT = 288234964;
    public static final int CLASS_CATCHUP_JOINER_BROADCAST_ENDED = 288235227;
    public static final int CLASS_CATCHUP_JOINER_BROADCAST_STARTED = 288237147;
    public static final int CLASS_CATCHUP_LATE_JOINER_BROADCAST_STARTED = 288240999;
    public static final short MODULE_ID = 4398;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2238) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_HOST_BROADCAST_CREATE";
        }
        if (moduleInternalMarkerId == 6674) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_HOST_BROADCAST_CANCEL";
        }
        if (moduleInternalMarkerId == 7577) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_HOST_BROADCAST_CONSENT";
        }
        if (moduleInternalMarkerId == 7636) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_JOINER_BROADCAST_CONSENT";
        }
        if (moduleInternalMarkerId == 7899) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_JOINER_BROADCAST_ENDED";
        }
        if (moduleInternalMarkerId == 9819) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_JOINER_BROADCAST_STARTED";
        }
        if (moduleInternalMarkerId == 10755) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_HOST_BROADCAST_END";
        }
        if (moduleInternalMarkerId == 13671) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_LATE_JOINER_BROADCAST_STARTED";
        }
        if (moduleInternalMarkerId == 14337) {
            return "RP_CLASS_CATCHUP_CLASS_CATCHUP_HOST_BROADCAST_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
