package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Livewith {
    public static final int CREATE_CONFERENCE_CALL = 13897448;
    public static final int GUEST_INCOMING_RING = 13905957;
    public static final int JOIN_AUDIO_CALL = 13906363;
    public static final int JOIN_CALL = 13901393;
    public static final int LIVE_SWAP_TO_RTC = 13893634;
    public static final short MODULE_ID = 212;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "LIVEWITH_LIVE_SWAP_TO_RTC";
        }
        if (moduleInternalMarkerId == 3816) {
            return "LIVEWITH_CREATE_CONFERENCE_CALL";
        }
        if (moduleInternalMarkerId == 7761) {
            return "LIVEWITH_JOIN_CALL";
        }
        if (moduleInternalMarkerId == 12325) {
            return "LIVEWITH_GUEST_INCOMING_RING";
        }
        if (moduleInternalMarkerId == 12731) {
            return "LIVEWITH_JOIN_AUDIO_CALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
