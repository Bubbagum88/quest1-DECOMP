package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ObjSel {
    public static final short MODULE_ID = 226;
    public static final int OBJSEL_FETCH = 14811137;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "OBJ_SEL_OBJSEL_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
