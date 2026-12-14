package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MinutiaeVerbPicker {
    public static final int FETCH_TIME = 4390916;
    public static final int FETCH_TIME_CACHED = 4390921;
    public static final short MODULE_ID = 67;
    public static final int TIME_TO_FETCH_END = 4390915;
    public static final int TIME_TO_FETCH_END_CACHED = 4390919;
    public static final int TIME_TO_FETCH_START = 4390914;
    public static final int TIME_TO_INIT = 4390913;
    public static final int TIME_TO_RESULTS_SHOWN = 4390923;
    public static final int TIME_TO_RESULTS_SHOWN_CACHED = 4390920;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MINUTIAE_VERB_PICKER_TIME_TO_INIT";
        }
        if (moduleInternalMarkerId == 2) {
            return "MINUTIAE_VERB_PICKER_TIME_TO_FETCH_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "MINUTIAE_VERB_PICKER_TIME_TO_FETCH_END";
        }
        if (moduleInternalMarkerId == 4) {
            return "MINUTIAE_VERB_PICKER_FETCH_TIME";
        }
        if (moduleInternalMarkerId == 7) {
            return "MINUTIAE_VERB_PICKER_TIME_TO_FETCH_END_CACHED";
        }
        if (moduleInternalMarkerId == 8) {
            return "MINUTIAE_VERB_PICKER_TIME_TO_RESULTS_SHOWN_CACHED";
        }
        if (moduleInternalMarkerId == 9) {
            return "MINUTIAE_VERB_PICKER_FETCH_TIME_CACHED";
        }
        if (moduleInternalMarkerId == 11) {
            return "MINUTIAE_VERB_PICKER_TIME_TO_RESULTS_SHOWN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
