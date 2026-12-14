package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SpatialPersistenceServiceEvents {
    public static final int DONWLOAD_ANCHOR = 352000097;
    public static final short MODULE_ID = 5371;
    public static final int QUERY_ANCHOR = 352007571;
    public static final int SHARE_ANCHOR = 352008802;
    public static final int SPATIAL_PERSISTENCE_SERVICE_EVENT = 352000622;
    public static final int UPLOAD_ANCHOR = 351995101;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1245) {
            return "Upload Anchor";
        }
        if (moduleInternalMarkerId == 6241) {
            return "Download Anchor";
        }
        if (moduleInternalMarkerId == 6766) {
            return "SPATIAL_PERSISTENCE_SERVICE_EVENTS_SPATIAL_PERSISTENCE_SERVICE_EVENT";
        }
        if (moduleInternalMarkerId == 13715) {
            return "Query Anchor";
        }
        if (moduleInternalMarkerId == 14946) {
            return "Share Anchor";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
