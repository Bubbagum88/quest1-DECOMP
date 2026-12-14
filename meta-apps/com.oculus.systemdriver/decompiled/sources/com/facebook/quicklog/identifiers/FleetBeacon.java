package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FleetBeacon {
    public static final int FLEET_BEACON_INSTANCE_CREATE = 52625409;
    public static final short MODULE_ID = 803;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FLEET_BEACON_FLEET_BEACON_INSTANCE_CREATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
