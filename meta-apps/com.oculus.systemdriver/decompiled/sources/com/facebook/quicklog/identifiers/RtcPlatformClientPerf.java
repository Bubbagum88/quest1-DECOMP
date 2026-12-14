package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcPlatformClientPerf {
    public static final int ACCEPT_INCOMING_CONNECTION_FLOW = 41156610;
    public static final int CONNECTION_ACCEPTED = 41160007;
    public static final int CONNECTION_CREATED = 41163286;
    public static final int INVITE_ACCEPTED = 41169803;
    public static final short MODULE_ID = 628;
    public static final int START_GROUP_ESCALATION = 41156611;
    public static final int START_OUTGOING_CONNECTION = 41156609;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RTC_PLATFORM_CLIENT_PERF_START_OUTGOING_CONNECTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "RTC_PLATFORM_CLIENT_PERF_ACCEPT_INCOMING_CONNECTION_FLOW";
        }
        if (moduleInternalMarkerId == 3) {
            return "RTC_PLATFORM_CLIENT_PERF_START_GROUP_ESCALATION";
        }
        if (moduleInternalMarkerId == 3399) {
            return "RTC_PLATFORM_CLIENT_PERF_CONNECTION_ACCEPTED";
        }
        if (moduleInternalMarkerId == 6678) {
            return "RTC_PLATFORM_CLIENT_PERF_CONNECTION_CREATED";
        }
        if (moduleInternalMarkerId == 13195) {
            return "RTC_PLATFORM_CLIENT_PERF_INVITE_ACCEPTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
