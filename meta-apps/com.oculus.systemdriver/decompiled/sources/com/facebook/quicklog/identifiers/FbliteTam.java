package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteTam {
    public static final int DATASAVER_SCREEN_TTRC = 952967983;
    public static final int DATA_SAVER_REMINDER = 952969721;
    public static final int FBLITE_DATA_USAGE = 952962140;
    public static final short MODULE_ID = 14541;
    public static final int NO_CONNECTION_DIALOG = 952960341;
    public static final int SNACKBAR_INTERACTIONS = 952967731;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1365) {
            return "FBLITE_TAM_NO_CONNECTION_DIALOG";
        }
        if (moduleInternalMarkerId == 3164) {
            return "FBLITE_TAM_FBLITE_DATA_USAGE";
        }
        if (moduleInternalMarkerId == 8755) {
            return "FBLITE_TAM_SNACKBAR_INTERACTIONS";
        }
        if (moduleInternalMarkerId == 9007) {
            return "FBLITE_TAM_DATASAVER_SCREEN_TTRC";
        }
        if (moduleInternalMarkerId == 10745) {
            return "FBLITE_TAM_DATA_SAVER_REMINDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
