package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AudioChannels {
    public static final int CREATE_AUDIO_CHANNEL_FLOW = 128980690;
    public static final int JOIN_AUDIO_CHANNEL_FLOW = 128985942;
    public static final short MODULE_ID = 1968;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5842) {
            return "AUDIO_CHANNELS_CREATE_AUDIO_CHANNEL_FLOW";
        }
        if (moduleInternalMarkerId == 11094) {
            return "AUDIO_CHANNELS_JOIN_AUDIO_CHANNEL_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
