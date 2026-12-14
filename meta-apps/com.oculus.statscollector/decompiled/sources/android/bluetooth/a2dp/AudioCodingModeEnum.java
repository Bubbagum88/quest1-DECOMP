package android.bluetooth.a2dp;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum AudioCodingModeEnum implements Internal.EnumLite {
    AUDIO_CODING_MODE_UNKNOWN(0),
    AUDIO_CODING_MODE_HARDWARE(1),
    AUDIO_CODING_MODE_SOFTWARE(2);

    private static final Internal.EnumLiteMap<AudioCodingModeEnum> internalValueMap = new Internal.EnumLiteMap<AudioCodingModeEnum>() { // from class: android.bluetooth.a2dp.AudioCodingModeEnum.1
    };
    private final int value;

    public static AudioCodingModeEnum forNumber(int i) {
        if (i == 0) {
            return AUDIO_CODING_MODE_UNKNOWN;
        }
        if (i == 1) {
            return AUDIO_CODING_MODE_HARDWARE;
        }
        if (i != 2) {
            return null;
        }
        return AUDIO_CODING_MODE_SOFTWARE;
    }

    AudioCodingModeEnum(int i) {
        this.value = i;
    }
}
