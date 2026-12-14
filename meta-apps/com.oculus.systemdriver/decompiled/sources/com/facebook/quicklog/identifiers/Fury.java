package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Fury {
    public static final int FBLITE_FURY_INSTRUMENT_REJECT_RUNNABLE = 28246017;
    public static final int FBLITE_FURY_INSTRUMENT_RUNNABLE = 28246018;
    public static final int FBLITE_FURY_INSTRUMENT_THREAD_STATS = 28246019;
    public static final short MODULE_ID = 431;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FURY_FBLITE_FURY_INSTRUMENT_REJECT_RUNNABLE";
        }
        if (moduleInternalMarkerId == 2) {
            return "FURY_FBLITE_FURY_INSTRUMENT_RUNNABLE";
        }
        if (moduleInternalMarkerId == 3) {
            return "FURY_FBLITE_FURY_INSTRUMENT_THREAD_STATS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
