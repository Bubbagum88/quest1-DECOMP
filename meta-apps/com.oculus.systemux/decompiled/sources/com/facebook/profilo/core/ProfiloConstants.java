package com.facebook.profilo.core;

/* loaded from: classes.dex */
public final class ProfiloConstants {
    public static String abortReasonName(int i) {
        switch (i) {
            case 1:
                return "unknown";
            case 2:
                return "controller_init";
            case 3:
                return "missed_event";
            case 4:
                return "timeout";
            case 5:
                return "new_start";
            case 6:
                return "condition_not_met";
            case 7:
            default:
                return "UNKNOWN REASON " + i;
            case 8:
                return "writer_exception";
            case 9:
                return "logout";
        }
    }
}
