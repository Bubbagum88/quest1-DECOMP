package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OneRecognizer {
    public static final int FC_ONE_RECOGNIZER_COORDINATOR = 456858575;
    public static final int FC_ONE_RECOGNIZER_DETERMINATOR = 456857704;
    public static final short MODULE_ID = 6971;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6248) {
            return "ONE_RECOGNIZER_FC_ONE_RECOGNIZER_DETERMINATOR";
        }
        if (moduleInternalMarkerId == 7119) {
            return "ONE_RECOGNIZER_FC_ONE_RECOGNIZER_COORDINATOR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
