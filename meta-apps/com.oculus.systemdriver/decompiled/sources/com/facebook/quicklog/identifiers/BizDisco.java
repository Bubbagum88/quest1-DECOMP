package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BizDisco {
    public static final int BIZ_DISCO_DATA_FETCH = 701960033;
    public static final int BIZ_DISCO_FEED_FUNNEL = 701966862;
    public static final int BIZ_DISCO_FEED_TTRC = 701967606;
    public static final int BIZ_DISCO_NEWSFEED_FUNNEL = 701960445;
    public static final int BIZ_DISCO_PAGINATION_TTI = 701959767;
    public static final int BIZ_DISCO_PERMALINK_TTRC = 701957307;
    public static final short MODULE_ID = 10711;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1211) {
            return "BIZ_DISCO_BIZ_DISCO_PERMALINK_TTRC";
        }
        if (moduleInternalMarkerId == 3671) {
            return "BIZ_DISCO_BIZ_DISCO_PAGINATION_TTI";
        }
        if (moduleInternalMarkerId == 3937) {
            return "BIZ_DISCO_BIZ_DISCO_DATA_FETCH";
        }
        if (moduleInternalMarkerId == 4349) {
            return "BIZ_DISCO_BIZ_DISCO_NEWSFEED_FUNNEL";
        }
        if (moduleInternalMarkerId == 10766) {
            return "BIZ_DISCO_BIZ_DISCO_FEED_FUNNEL";
        }
        if (moduleInternalMarkerId == 11510) {
            return "BIZ_DISCO_BIZ_DISCO_FEED_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
