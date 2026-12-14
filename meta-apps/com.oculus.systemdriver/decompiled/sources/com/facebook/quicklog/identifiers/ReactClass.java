package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactClass {
    public static final int CONSTRUCTOR = 7929858;
    public static final int CREATE = 7929857;
    public static final short MODULE_ID = 121;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REACT_CLASS_CREATE";
        }
        if (moduleInternalMarkerId == 2) {
            return "REACT_CLASS_CONSTRUCTOR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
