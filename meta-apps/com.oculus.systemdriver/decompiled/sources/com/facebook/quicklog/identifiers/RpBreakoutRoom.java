package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpBreakoutRoom {
    public static final int BREAKOUT_ROOM_SWITCH_CREATOR = 753744857;
    public static final int BREAKOUT_ROOM_USER_ACTIONS = 753734016;
    public static final int BREAKOUT_SESSION_END = 753736165;
    public static final int BREAKOUT_SESSION_END_PARTICIPANT = 753731861;
    public static final int BREAKOUT_SESSION_START = 753743222;
    public static final int BREAKOUT_SESSION_START_PARTICIPANT = 753742960;
    public static final short MODULE_ID = 11501;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2325) {
            return "RP_BREAKOUT_ROOM_BREAKOUT_SESSION_END_PARTICIPANT";
        }
        if (moduleInternalMarkerId == 4480) {
            return "RP_BREAKOUT_ROOM_BREAKOUT_ROOM_USER_ACTIONS";
        }
        if (moduleInternalMarkerId == 6629) {
            return "RP_BREAKOUT_ROOM_BREAKOUT_SESSION_END";
        }
        if (moduleInternalMarkerId == 13424) {
            return "RP_BREAKOUT_ROOM_BREAKOUT_SESSION_START_PARTICIPANT";
        }
        if (moduleInternalMarkerId == 13686) {
            return "RP_BREAKOUT_ROOM_BREAKOUT_SESSION_START";
        }
        if (moduleInternalMarkerId == 15321) {
            return "RP_BREAKOUT_ROOM_BREAKOUT_ROOM_SWITCH_CREATOR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
