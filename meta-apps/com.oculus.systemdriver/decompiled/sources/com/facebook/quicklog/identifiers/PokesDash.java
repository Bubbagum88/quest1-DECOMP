package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PokesDash {
    public static final short MODULE_ID = 115;
    public static final int POKES_REACT_NATIVE_TTI = 7536641;
    public static final int POKES_TTRC = 7551657;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "POKES_DASH_POKES_REACT_NATIVE_TTI";
        }
        if (moduleInternalMarkerId == 15017) {
            return "POKES_DASH_POKES_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
