package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GeoanchorTracker {
    public static final int GEOANCHOR_TRACKER_GEO_AR = 418980075;
    public static final int GEOANCHOR_TRACKER_STATE_UPDATE = 418972983;
    public static final int GEOANCHOR_TRACKER_TRANSFORM = 418976438;
    public static final short MODULE_ID = 6393;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1335) {
            return "GEOANCHOR_TRACKER_GEOANCHOR_TRACKER_STATE_UPDATE";
        }
        if (moduleInternalMarkerId == 4790) {
            return "GEOANCHOR_TRACKER_GEOANCHOR_TRACKER_TRANSFORM";
        }
        if (moduleInternalMarkerId == 8427) {
            return "GEOANCHOR_TRACKER_GEOANCHOR_TRACKER_GEO_AR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
