package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PapayaStore {
    public static final int CLEANUP = 740636743;
    public static final int ERASE = 740626293;
    public static final int INIT = 740626238;
    public static final short MODULE_ID = 11301;
    public static final int READ = 740629903;
    public static final int REGISTER_PROPERTY = 740627525;
    public static final int REGISTER_RECORD = 740635009;
    public static final int WRITE = 740625832;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3496) {
            return "PAPAYA_STORE_WRITE";
        }
        if (moduleInternalMarkerId == 3902) {
            return "PAPAYA_STORE_INIT";
        }
        if (moduleInternalMarkerId == 3957) {
            return "PAPAYA_STORE_ERASE";
        }
        if (moduleInternalMarkerId == 5189) {
            return "PAPAYA_STORE_REGISTER_PROPERTY";
        }
        if (moduleInternalMarkerId == 7567) {
            return "PAPAYA_STORE_READ";
        }
        if (moduleInternalMarkerId == 12673) {
            return "PAPAYA_STORE_REGISTER_RECORD";
        }
        if (moduleInternalMarkerId == 14407) {
            return "PAPAYA_STORE_CLEANUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
