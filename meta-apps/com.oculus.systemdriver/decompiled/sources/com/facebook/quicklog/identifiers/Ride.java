package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Ride {
    public static final short MODULE_ID = 11164;
    public static final int RIDE_ON_DEMAND_FEEDBACK_INTERACTION_FUNNEL = 731650369;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6465) {
            return "RIDE_RIDE_ON_DEMAND_FEEDBACK_INTERACTION_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
