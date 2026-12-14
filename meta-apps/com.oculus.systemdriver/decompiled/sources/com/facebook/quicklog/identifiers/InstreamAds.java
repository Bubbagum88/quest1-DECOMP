package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstreamAds {
    public static final int AD_CLICK = 958599328;
    public static final int AD_PLAY = 958596078;
    public static final int IMPRESSION = 958608627;
    public static final int INSTREAM_AD_STATE_MACHINE = 958610575;
    public static final short MODULE_ID = 14627;
    public static final int SCRUBBERDOT_FETCH = 958599341;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1006) {
            return "INSTREAM_ADS_AD_PLAY";
        }
        if (moduleInternalMarkerId == 4256) {
            return "INSTREAM_ADS_AD_CLICK";
        }
        if (moduleInternalMarkerId == 4269) {
            return "INSTREAM_ADS_SCRUBBERDOT_FETCH";
        }
        if (moduleInternalMarkerId == 13555) {
            return "INSTREAM_ADS_IMPRESSION";
        }
        if (moduleInternalMarkerId == 15503) {
            return "INSTREAM_ADS_INSTREAM_AD_STATE_MACHINE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
