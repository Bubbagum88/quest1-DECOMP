package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DownloadOnDemand {
    public static final int GET_RESOURCE_FROM_NETWORK = 28447843;
    public static final short MODULE_ID = 434;
    public static final int PREFETCH_METADATA_DOWNLOADED = 28442626;
    public static final int RESOURCE_USED = 28442625;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DOWNLOAD_ON_DEMAND_RESOURCE_USED";
        }
        if (moduleInternalMarkerId == 2) {
            return "DOWNLOAD_ON_DEMAND_PREFETCH_METADATA_DOWNLOADED";
        }
        if (moduleInternalMarkerId == 5219) {
            return "DOWNLOAD_ON_DEMAND_GET_RESOURCE_FROM_NETWORK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
