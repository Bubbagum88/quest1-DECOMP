package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteMsys {
    public static final int FIRST_NAVIGATION_PERF = 615655456;
    public static final int GET_OR_CREATE_SECURE_ONE_TO_ONE_THREAD = 615647034;
    public static final short MODULE_ID = 9394;
    public static final int REALTIME_UPDATES_GAPS = 615647743;
    public static final int SDKMESSAGELIST_CQL_QUERY = 615655602;
    public static final int SEND_MESSAGE_ON_WAI = 615660456;
    public static final int SEND_SECURE_MESSAGE_ON_WAI = 615655470;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1850) {
            return "FBLITE_MSYS_GET_OR_CREATE_SECURE_ONE_TO_ONE_THREAD";
        }
        if (moduleInternalMarkerId == 2559) {
            return "FBLITE_MSYS_REALTIME_UPDATES_GAPS";
        }
        if (moduleInternalMarkerId == 10272) {
            return "FBLITE_MSYS_FIRST_NAVIGATION_PERF";
        }
        if (moduleInternalMarkerId == 10286) {
            return "FBLITE_MSYS_SEND_SECURE_MESSAGE_ON_WAI";
        }
        if (moduleInternalMarkerId == 10418) {
            return "FBLITE_MSYS_SDKMESSAGELIST_CQL_QUERY";
        }
        if (moduleInternalMarkerId == 15272) {
            return "FBLITE_MSYS_SEND_MESSAGE_ON_WAI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
