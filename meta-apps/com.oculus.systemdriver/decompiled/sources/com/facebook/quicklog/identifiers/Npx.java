package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Npx {
    public static final short MODULE_ID = 456;
    public static final int PROFILE_PICTURE_NUX_TTI_FB4A = 29884419;
    public static final int PROFILE_PICTURE_NUX_TTRC_FB4A = 29884420;
    public static final int QUICK_FRIENDING_TTI_FB4A = 29884417;
    public static final int QUICK_FRIENDING_TTRC_FB4A = 29884418;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NPX_QUICK_FRIENDING_TTI_FB4A";
        }
        if (moduleInternalMarkerId == 2) {
            return "NPX_QUICK_FRIENDING_TTRC_FB4A";
        }
        if (moduleInternalMarkerId == 3) {
            return "NPX_PROFILE_PICTURE_NUX_TTI_FB4A";
        }
        if (moduleInternalMarkerId == 4) {
            return "NPX_PROFILE_PICTURE_NUX_TTRC_FB4A";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
