package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Pymk {
    public static final short MODULE_ID = 46;
    public static final int PAGINATED_PYMK_TTI = 3014657;
    public static final int PYMK_FEED_UNIT_TTI = 3014658;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PYMK_PAGINATED_PYMK_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "PYMK_PYMK_FEED_UNIT_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
