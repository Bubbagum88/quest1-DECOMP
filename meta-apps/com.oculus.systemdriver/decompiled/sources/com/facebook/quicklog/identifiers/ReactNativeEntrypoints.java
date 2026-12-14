package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactNativeEntrypoints {
    public static final int LOAD = 53411841;
    public static final short MODULE_ID = 815;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REACT_NATIVE_ENTRYPOINTS_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
