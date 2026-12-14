package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum GnssUserResponseType implements Internal.EnumLite {
    RESPONSE_ACCEPT(1),
    RESPONSE_DENY(2),
    RESPONSE_NORESP(3);

    private static final Internal.EnumLiteMap<GnssUserResponseType> internalValueMap = new Internal.EnumLiteMap<GnssUserResponseType>() { // from class: android.server.location.GnssUserResponseType.1
    };
    private final int value;

    public static GnssUserResponseType forNumber(int i) {
        if (i == 1) {
            return RESPONSE_ACCEPT;
        }
        if (i == 2) {
            return RESPONSE_DENY;
        }
        if (i != 3) {
            return null;
        }
        return RESPONSE_NORESP;
    }

    GnssUserResponseType(int i) {
        this.value = i;
    }
}
