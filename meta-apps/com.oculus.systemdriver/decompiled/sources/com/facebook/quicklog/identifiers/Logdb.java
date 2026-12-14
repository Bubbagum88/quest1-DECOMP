package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Logdb {
    public static final int CAPTURE_COMPARE = 776809821;
    public static final int DB_ERROR = 776811047;
    public static final int DELETE = 776814488;
    public static final int LOGDB_MODE = 776810948;
    public static final short MODULE_ID = 11853;
    public static final int ON_ADD_SUBSCRIPTION = 776802110;
    public static final int TRIM = 776798209;
    public static final int TRIM_IF_NEEDED = 776798208;
    public static final int TRIM_WHEN_NEEDED = 776806870;
    public static final int VPV_RELIABILITY = 776803469;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 0) {
            return "LOGDB_TRIM_IF_NEEDED";
        }
        if (moduleInternalMarkerId == 1) {
            return "LOGDB_TRIM";
        }
        if (moduleInternalMarkerId == 3902) {
            return "LOGDB_ON_ADD_SUBSCRIPTION";
        }
        if (moduleInternalMarkerId == 5261) {
            return "LOGDB_VPV_RELIABILITY";
        }
        if (moduleInternalMarkerId == 8662) {
            return "LOGDB_TRIM_WHEN_NEEDED";
        }
        if (moduleInternalMarkerId == 11613) {
            return "LOGDB_CAPTURE_COMPARE";
        }
        if (moduleInternalMarkerId == 12740) {
            return "LOGDB_LOGDB_MODE";
        }
        if (moduleInternalMarkerId == 12839) {
            return "LOGDB_DB_ERROR";
        }
        if (moduleInternalMarkerId == 16280) {
            return "LOGDB_DELETE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
