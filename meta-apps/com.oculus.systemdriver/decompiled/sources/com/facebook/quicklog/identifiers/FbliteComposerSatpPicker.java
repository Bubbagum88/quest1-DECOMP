package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteComposerSatpPicker {
    public static final short MODULE_ID = 11451;
    public static final int TIME_TO_FETCH_END = 750456690;
    public static final int TIME_TO_FETCH_START = 750464084;
    public static final int TIME_TO_INIT = 750456190;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3454) {
            return "FBLITE_COMPOSER_SATP_PICKER_TIME_TO_INIT";
        }
        if (moduleInternalMarkerId == 3954) {
            return "FBLITE_COMPOSER_SATP_PICKER_TIME_TO_FETCH_END";
        }
        if (moduleInternalMarkerId == 11348) {
            return "FBLITE_COMPOSER_SATP_PICKER_TIME_TO_FETCH_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
