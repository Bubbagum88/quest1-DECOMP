package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteModularity {
    public static final int FBLITE_API_EXECUTE_BATCH = 51380225;
    public static final int FBLITE_GOOGLE_DOWNLOADER = 51391302;
    public static final short MODULE_ID = 784;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_MODULARITY_FBLITE_API_EXECUTE_BATCH";
        }
        if (moduleInternalMarkerId == 11078) {
            return "FBLITE_MODULARITY_FBLITE_GOOGLE_DOWNLOADER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
