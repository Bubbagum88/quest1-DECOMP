package android.bluetooth.hci;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum BqrIdEnum implements Internal.EnumLite {
    BQR_ID_UNKNOWN(0),
    BQR_ID_MONITOR_MODE(1),
    BQR_ID_APPROACH_LSTO(2),
    BQR_ID_A2DP_AUDIO_CHOPPY(3),
    BQR_ID_SCO_VOICE_CHOPPY(4);

    private static final Internal.EnumLiteMap<BqrIdEnum> internalValueMap = new Internal.EnumLiteMap<BqrIdEnum>() { // from class: android.bluetooth.hci.BqrIdEnum.1
    };
    private final int value;

    public static BqrIdEnum forNumber(int i) {
        if (i == 0) {
            return BQR_ID_UNKNOWN;
        }
        if (i == 1) {
            return BQR_ID_MONITOR_MODE;
        }
        if (i == 2) {
            return BQR_ID_APPROACH_LSTO;
        }
        if (i == 3) {
            return BQR_ID_A2DP_AUDIO_CHOPPY;
        }
        if (i != 4) {
            return null;
        }
        return BQR_ID_SCO_VOICE_CHOPPY;
    }

    BqrIdEnum(int i) {
        this.value = i;
    }
}
