package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CountdownTimer {
    public static final int COUNTDOWN_TIMER_E2E_CONSUMPTION = 680527552;
    public static final int COUNTDOWN_TIMER_E2E_MANAGEMENT = 680527604;
    public static final int COUNTDOWN_TIMER_END = 680535791;
    public static final int COUNTDOWN_TIMER_PAUSE = 680538837;
    public static final int COUNTDOWN_TIMER_RESET = 680532701;
    public static final int COUNTDOWN_TIMER_RESUME = 680536201;
    public static final int COUNTDOWN_TIMER_START = 680535976;
    public static final int COUNTDOWN_TIMER_STOP = 680527317;
    public static final int COUNTDOWN_TIMER_SYNC_CLOCK = 680534342;
    public static final short MODULE_ID = 10384;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1493) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_STOP";
        }
        if (moduleInternalMarkerId == 1728) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_E2E_CONSUMPTION";
        }
        if (moduleInternalMarkerId == 1780) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_E2E_MANAGEMENT";
        }
        if (moduleInternalMarkerId == 6877) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_RESET";
        }
        if (moduleInternalMarkerId == 8518) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_SYNC_CLOCK";
        }
        if (moduleInternalMarkerId == 9967) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_END";
        }
        if (moduleInternalMarkerId == 10152) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_START";
        }
        if (moduleInternalMarkerId == 10377) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_RESUME";
        }
        if (moduleInternalMarkerId == 13013) {
            return "COUNTDOWN_TIMER_COUNTDOWN_TIMER_PAUSE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
