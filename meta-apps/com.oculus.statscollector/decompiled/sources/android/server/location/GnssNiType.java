package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum GnssNiType implements Internal.EnumLite {
    VOICE(1),
    UMTS_SUPL(2),
    UMTS_CTRL_PLANE(3),
    EMERGENCY_SUPL(4);

    private static final Internal.EnumLiteMap<GnssNiType> internalValueMap = new Internal.EnumLiteMap<GnssNiType>() { // from class: android.server.location.GnssNiType.1
    };
    private final int value;

    public static GnssNiType forNumber(int i) {
        if (i == 1) {
            return VOICE;
        }
        if (i == 2) {
            return UMTS_SUPL;
        }
        if (i == 3) {
            return UMTS_CTRL_PLANE;
        }
        if (i != 4) {
            return null;
        }
        return EMERGENCY_SUPL;
    }

    GnssNiType(int i) {
        this.value = i;
    }
}
