package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaWorkVc {
    public static final int APPLY_AR_EFFECT = 440150525;
    public static final int HOME_SCREEN_LOAD = 440144064;
    public static final int JOIN_AND_LEAVE_ROOM = 440144344;
    public static final short MODULE_ID = 6716;
    public static final int OPEN_HOME_SCREEN = 440141531;
    public static final int QUICK_JOIN = 440142301;
    public static final int QUICK_JOIN_ROOM = 440148520;
    public static final int RAISE_HANDS = 440154504;
    public static final int SCREEN_SHARE = 440148094;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1755) {
            return "ALOHA_WORK_VC_OPEN_HOME_SCREEN";
        }
        if (moduleInternalMarkerId == 2525) {
            return "ALOHA_WORK_VC_QUICK_JOIN";
        }
        if (moduleInternalMarkerId == 4288) {
            return "ALOHA_WORK_VC_HOME_SCREEN_LOAD";
        }
        if (moduleInternalMarkerId == 4568) {
            return "ALOHA_WORK_VC_JOIN_AND_LEAVE_ROOM";
        }
        if (moduleInternalMarkerId == 8318) {
            return "ALOHA_WORK_VC_SCREEN_SHARE";
        }
        if (moduleInternalMarkerId == 8744) {
            return "ALOHA_WORK_VC_QUICK_JOIN_ROOM";
        }
        if (moduleInternalMarkerId == 10749) {
            return "ALOHA_WORK_VC_APPLY_AR_EFFECT";
        }
        if (moduleInternalMarkerId == 14728) {
            return "ALOHA_WORK_VC_RAISE_HANDS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
