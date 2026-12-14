package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum NfwResponseType implements Internal.EnumLite {
    REJECTED(0),
    ACCEPTED_NO_LOCATION_PROVIDED(1),
    ACCEPTED_LOCATION_PROVIDED(2);

    private static final Internal.EnumLiteMap<NfwResponseType> internalValueMap = new Internal.EnumLiteMap<NfwResponseType>() { // from class: android.server.location.NfwResponseType.1
    };
    private final int value;

    public static NfwResponseType forNumber(int i) {
        if (i == 0) {
            return REJECTED;
        }
        if (i == 1) {
            return ACCEPTED_NO_LOCATION_PROVIDED;
        }
        if (i != 2) {
            return null;
        }
        return ACCEPTED_LOCATION_PROVIDED;
    }

    NfwResponseType(int i) {
        this.value = i;
    }
}
