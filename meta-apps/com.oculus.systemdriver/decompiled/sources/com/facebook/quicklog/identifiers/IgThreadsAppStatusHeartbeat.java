package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgThreadsAppStatusHeartbeat {
    public static final short MODULE_ID = 13427;
    public static final int STATUS_HEARTBEAT_APP_STARTUP_ENGINE_DISABLED = 879960270;
    public static final int STATUS_HEARTBEAT_APP_STARTUP_ENGINE_ENABLED = 879961449;
    public static final int STATUS_HEARTBEAT_CREATED = 879960005;
    public static final int STATUS_HEARTBEAT_GENERATOR_DID_STOP = 879959707;
    public static final int STATUS_HEARTBEAT_GENERATOR_WILL_START = 879961314;
    public static final int STATUS_HEARTBEAT_PUBLISH = 879961848;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7835) {
            return "IG_THREADS_APP_STATUS_HEARTBEAT_STATUS_HEARTBEAT_GENERATOR_DID_STOP";
        }
        if (moduleInternalMarkerId == 8133) {
            return "IG_THREADS_APP_STATUS_HEARTBEAT_STATUS_HEARTBEAT_CREATED";
        }
        if (moduleInternalMarkerId == 8398) {
            return "IG_THREADS_APP_STATUS_HEARTBEAT_STATUS_HEARTBEAT_APP_STARTUP_ENGINE_DISABLED";
        }
        if (moduleInternalMarkerId == 9442) {
            return "IG_THREADS_APP_STATUS_HEARTBEAT_STATUS_HEARTBEAT_GENERATOR_WILL_START";
        }
        if (moduleInternalMarkerId == 9577) {
            return "IG_THREADS_APP_STATUS_HEARTBEAT_STATUS_HEARTBEAT_APP_STARTUP_ENGINE_ENABLED";
        }
        if (moduleInternalMarkerId == 9976) {
            return "IG_THREADS_APP_STATUS_HEARTBEAT_STATUS_HEARTBEAT_PUBLISH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
