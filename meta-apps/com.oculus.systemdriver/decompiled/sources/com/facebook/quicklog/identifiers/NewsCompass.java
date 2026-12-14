package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NewsCompass {
    public static final int COMPASS_FETCH = 35520513;
    public static final int COMPASS_PAGING_TTRC = 35520515;
    public static final int COMPASS_TTRC = 35520514;
    public static final int FEED_NT_BACKGROUND_PARSING = 35522229;
    public static final short MODULE_ID = 542;
    public static final int TOYS_NT_BACKGROUND_PARSING = 35534514;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NEWS_COMPASS_COMPASS_FETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "NEWS_COMPASS_COMPASS_TTRC";
        }
        if (moduleInternalMarkerId == 3) {
            return "NEWS_COMPASS_COMPASS_PAGING_TTRC";
        }
        if (moduleInternalMarkerId == 1717) {
            return "NEWS_COMPASS_FEED_NT_BACKGROUND_PARSING";
        }
        if (moduleInternalMarkerId == 14002) {
            return "NEWS_COMPASS_TOYS_NT_BACKGROUND_PARSING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
