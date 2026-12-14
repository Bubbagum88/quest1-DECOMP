package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DiskIo {
    public static final int DISKIO_ANDROID = 23920642;
    public static final int LOCAL_TEST = 23920643;
    public static final short MODULE_ID = 365;
    public static final int SQLITEDISKIOEXCEPTION_ANDROID = 23920644;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "DISK_IO_DISKIO_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "DISK_IO_LOCAL_TEST";
        }
        if (moduleInternalMarkerId == 4) {
            return "DISK_IO_SQLITEDISKIOEXCEPTION_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
