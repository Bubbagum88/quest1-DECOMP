package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Lvm {
    public static final short MODULE_ID = 15863;
    public static final int PREML_ONE_EXPRESS_EVAL = 1039613653;
    public static final int SIGNALS_STORE_EVENTS = 1039607842;
    public static final int SIGNALS_STORE_STARTUP_LOAD = 1039599613;
    public static final int TOFU_TAB_CONFIG = 1039601153;
    public static final int UNIFIED_TOFU_CLIENTML = 1039601903;
    public static final int UNIFIED_TOFU_ML_CADENCE_ENFORCEMENT = 1039605001;
    public static final int UNIFIED_TOFU_ML_INFER_APP_START = 1039600291;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2045) {
            return "LVM_SIGNALS_STORE_STARTUP_LOAD";
        }
        if (moduleInternalMarkerId == 2723) {
            return "LVM_UNIFIED_TOFU_ML_INFER_APP_START";
        }
        if (moduleInternalMarkerId == 3585) {
            return "LVM_TOFU_TAB_CONFIG";
        }
        if (moduleInternalMarkerId == 4335) {
            return "LVM_UNIFIED_TOFU_CLIENTML";
        }
        if (moduleInternalMarkerId == 7433) {
            return "LVM_UNIFIED_TOFU_ML_CADENCE_ENFORCEMENT";
        }
        if (moduleInternalMarkerId == 10274) {
            return "LVM_SIGNALS_STORE_EVENTS";
        }
        if (moduleInternalMarkerId == 16085) {
            return "LVM_PREML_ONE_EXPRESS_EVAL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
