package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupRooms {
    public static final int CREATE_LIVE_AUDIO_ROOM = 171583515;
    public static final int CREATE_ROOM = 171576791;
    public static final int CREATE_ROOM_FLOW = 171586610;
    public static final short MODULE_ID = 2618;
    public static final int NATIVE_INBOX_TTRC = 171580881;
    public static final int OPEN_LOBBY_TTRC = 171587088;
    public static final int VIDEO_ROOM_CREATION_SHEET_TTRC = 171579622;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3543) {
            return "GROUP_ROOMS_CREATE_ROOM";
        }
        if (moduleInternalMarkerId == 6374) {
            return "GROUP_ROOMS_VIDEO_ROOM_CREATION_SHEET_TTRC";
        }
        if (moduleInternalMarkerId == 7633) {
            return "GROUP_ROOMS_NATIVE_INBOX_TTRC";
        }
        if (moduleInternalMarkerId == 10267) {
            return "GROUP_ROOMS_CREATE_LIVE_AUDIO_ROOM";
        }
        if (moduleInternalMarkerId == 13362) {
            return "GROUP_ROOMS_CREATE_ROOM_FLOW";
        }
        if (moduleInternalMarkerId == 13840) {
            return "GROUP_ROOMS_OPEN_LOBBY_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
