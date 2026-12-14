package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum GnssNiEncodingType implements Internal.EnumLite {
    ENC_NONE(0),
    ENC_SUPL_GSM_DEFAULT(1),
    ENC_SUPL_UTF8(2),
    ENC_SUPL_UCS2(3),
    ENC_UNKNOWN(-1);

    private static final Internal.EnumLiteMap<GnssNiEncodingType> internalValueMap = new Internal.EnumLiteMap<GnssNiEncodingType>() { // from class: android.server.location.GnssNiEncodingType.1
    };
    private final int value;

    public static GnssNiEncodingType forNumber(int i) {
        if (i == -1) {
            return ENC_UNKNOWN;
        }
        if (i == 0) {
            return ENC_NONE;
        }
        if (i == 1) {
            return ENC_SUPL_GSM_DEFAULT;
        }
        if (i == 2) {
            return ENC_SUPL_UTF8;
        }
        if (i != 3) {
            return null;
        }
        return ENC_SUPL_UCS2;
    }

    GnssNiEncodingType(int i) {
        this.value = i;
    }
}
