package android.bluetooth.hfp;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ScoCodec implements Internal.EnumLite {
    SCO_CODEC_UNKNOWN(0),
    SCO_CODEC_CVSD(1),
    SCO_CODEC_MSBC(2);

    private static final Internal.EnumLiteMap<ScoCodec> internalValueMap = new Internal.EnumLiteMap<ScoCodec>() { // from class: android.bluetooth.hfp.ScoCodec.1
    };
    private final int value;

    public static ScoCodec forNumber(int i) {
        if (i == 0) {
            return SCO_CODEC_UNKNOWN;
        }
        if (i == 1) {
            return SCO_CODEC_CVSD;
        }
        if (i != 2) {
            return null;
        }
        return SCO_CODEC_MSBC;
    }

    ScoCodec(int i) {
        this.value = i;
    }
}
