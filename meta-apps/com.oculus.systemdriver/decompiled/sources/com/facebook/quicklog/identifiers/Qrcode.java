package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Qrcode {
    public static final short MODULE_ID = 257;
    public static final int QRCODE_SCANNER_SCAN = 16842754;
    public static final int QRCODE_SCANNER_TTI = 16842753;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "QRCODE_QRCODE_SCANNER_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "QRCODE_QRCODE_SCANNER_SCAN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
