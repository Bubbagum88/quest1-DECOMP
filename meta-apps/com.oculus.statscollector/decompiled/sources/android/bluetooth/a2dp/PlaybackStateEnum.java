package android.bluetooth.a2dp;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum PlaybackStateEnum implements Internal.EnumLite {
    PLAYBACK_STATE_UNKNOWN(0),
    PLAYBACK_STATE_PLAYING(10),
    PLAYBACK_STATE_NOT_PLAYING(11);

    private static final Internal.EnumLiteMap<PlaybackStateEnum> internalValueMap = new Internal.EnumLiteMap<PlaybackStateEnum>() { // from class: android.bluetooth.a2dp.PlaybackStateEnum.1
    };
    private final int value;

    public static PlaybackStateEnum forNumber(int i) {
        if (i == 0) {
            return PLAYBACK_STATE_UNKNOWN;
        }
        if (i == 10) {
            return PLAYBACK_STATE_PLAYING;
        }
        if (i != 11) {
            return null;
        }
        return PLAYBACK_STATE_NOT_PLAYING;
    }

    PlaybackStateEnum(int i) {
        this.value = i;
    }
}
