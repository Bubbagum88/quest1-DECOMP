package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteClientLogsMetadata {
    public static final int CLIENT_LOG_RECEIVED = 58785793;
    public static final short MODULE_ID = 897;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_CLIENT_LOGS_METADATA_CLIENT_LOG_RECEIVED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
