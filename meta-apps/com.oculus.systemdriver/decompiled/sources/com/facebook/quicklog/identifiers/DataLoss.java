package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DataLoss {
    public static final int COMPLETE_DATA_LOSS = 322512045;
    public static final int DATABASE_ERROR = 322510288;
    public static final int LOCAL_STORE_ERROR = 322506926;
    public static final short MODULE_ID = 4921;
    public static final int NO_COMPLETE_DATA_LOSS = 322518509;
    public static final int PARTIAL_DATA_LOSS = 322516927;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4270) {
            return "DATA_LOSS_LOCAL_STORE_ERROR";
        }
        if (moduleInternalMarkerId == 7632) {
            return "DATA_LOSS_DATABASE_ERROR";
        }
        if (moduleInternalMarkerId == 9389) {
            return "DATA_LOSS_COMPLETE_DATA_LOSS";
        }
        if (moduleInternalMarkerId == 14271) {
            return "DATA_LOSS_PARTIAL_DATA_LOSS";
        }
        if (moduleInternalMarkerId == 15853) {
            return "DATA_LOSS_NO_COMPLETE_DATA_LOSS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
