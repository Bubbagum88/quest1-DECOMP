package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorkplaceShiftCoverQp {
    public static final short MODULE_ID = 7295;
    public static final int SHIFT_COVER_GROUP_ADMINS_QP = 478093416;
    public static final int SHIFT_COVER_GROUP_USERS_QP = 478093695;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8296) {
            return "WORKPLACE_SHIFT_COVER_QP_SHIFT_COVER_GROUP_ADMINS_QP";
        }
        if (moduleInternalMarkerId == 8575) {
            return "WORKPLACE_SHIFT_COVER_QP_SHIFT_COVER_GROUP_USERS_QP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
