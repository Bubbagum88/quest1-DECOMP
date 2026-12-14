package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DeskReservation {
    public static final int AUTO_ASSIGN_CREATED_RESERVATION = 392314823;
    public static final int AUTO_ASSIGN_SERVICE_CALL = 392304275;
    public static final int DESK_RESERVATION_CREATE_RESERVATION = 392310546;
    public static final short MODULE_ID = 5986;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5779) {
            return "DESK_RESERVATION_AUTO_ASSIGN_SERVICE_CALL";
        }
        if (moduleInternalMarkerId == 12050) {
            return "DESK_RESERVATION_DESK_RESERVATION_CREATE_RESERVATION";
        }
        if (moduleInternalMarkerId == 16327) {
            return "DESK_RESERVATION_AUTO_ASSIGN_CREATED_RESERVATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
