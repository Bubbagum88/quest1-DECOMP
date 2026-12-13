package com.oculus.vrguardianservice.guardiandialog;

/* loaded from: classes.dex */
public enum GuardianDialogRoomType {
    ROOM_TYPE_NONE,
    BEDROOM,
    OFFICE,
    LIVING_ROOM,
    OTHER;

    public static final int numRoomTypes = 5;

    public static GuardianDialogRoomType getRoomType(String roomTypeString) {
        if (roomTypeString == null || roomTypeString.equals("")) {
            return ROOM_TYPE_NONE;
        }
        if (roomTypeString.equals("Bedroom")) {
            return BEDROOM;
        }
        if (roomTypeString.equals("Office")) {
            return OFFICE;
        }
        if (roomTypeString.equals("LivingRoom")) {
            return LIVING_ROOM;
        }
        if (roomTypeString.equals("Other")) {
            return OTHER;
        }
        return ROOM_TYPE_NONE;
    }
}
