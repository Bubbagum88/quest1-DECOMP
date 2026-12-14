package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DiskConnectionStore {
    public static final int CONSISTENCY_NOTIFICATION = 9568265;
    public static final int DISKCONNECTIONSTORE_ADD_PAGE = 9568257;
    public static final int DISKCONNECTIONSTORE_INITIALIZE = 9568258;
    public static final short MODULE_ID = 146;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DISK_CONNECTION_STORE_DISKCONNECTIONSTORE_ADD_PAGE";
        }
        if (moduleInternalMarkerId == 2) {
            return "DISK_CONNECTION_STORE_DISKCONNECTIONSTORE_INITIALIZE";
        }
        if (moduleInternalMarkerId == 9) {
            return "DISK_CONNECTION_STORE_CONSISTENCY_NOTIFICATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
