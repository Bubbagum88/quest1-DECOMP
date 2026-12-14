package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Threads {
    public static final int CREATE_THREAD_LIST = 3538945;
    public static final short MODULE_ID = 54;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "THREADS_CREATE_THREAD_LIST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
