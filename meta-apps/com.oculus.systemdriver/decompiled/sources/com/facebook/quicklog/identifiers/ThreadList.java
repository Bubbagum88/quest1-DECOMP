package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ThreadList {
    public static final int CREATE_MESSAGE_VIEW = 3604481;
    public static final int CREATE_THREAD_LIST = 3604482;
    public static final short MODULE_ID = 55;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "THREAD_LIST_CREATE_MESSAGE_VIEW";
        }
        if (moduleInternalMarkerId == 2) {
            return "THREAD_LIST_CREATE_THREAD_LIST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
