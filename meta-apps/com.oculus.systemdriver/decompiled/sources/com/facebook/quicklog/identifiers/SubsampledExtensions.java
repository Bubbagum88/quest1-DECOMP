package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SubsampledExtensions {
    public static final int HOST_GET_EXTENSIONS = 39256068;
    public static final int IS_NEEDED = 39256065;
    public static final short MODULE_ID = 599;
    public static final int ON_GET_EXTENSION = 39256067;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SUBSAMPLED_EXTENSIONS_IS_NEEDED";
        }
        if (moduleInternalMarkerId == 3) {
            return "SUBSAMPLED_EXTENSIONS_ON_GET_EXTENSION";
        }
        if (moduleInternalMarkerId == 4) {
            return "SUBSAMPLED_EXTENSIONS_HOST_GET_EXTENSIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
