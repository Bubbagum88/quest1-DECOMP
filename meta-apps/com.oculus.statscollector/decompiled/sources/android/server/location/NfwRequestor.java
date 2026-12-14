package android.server.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum NfwRequestor implements Internal.EnumLite {
    CARRIER(0),
    OEM(10),
    MODEM_CHIPSET_VENDOR(11),
    GNSS_CHIPSET_VENDOR(12),
    OTHER_CHIPSET_VENDOR(13),
    AUTOMOBILE_CLIENT(20),
    OTHER_REQUESTOR(100);

    private static final Internal.EnumLiteMap<NfwRequestor> internalValueMap = new Internal.EnumLiteMap<NfwRequestor>() { // from class: android.server.location.NfwRequestor.1
    };
    private final int value;

    public static NfwRequestor forNumber(int i) {
        if (i == 0) {
            return CARRIER;
        }
        if (i == 20) {
            return AUTOMOBILE_CLIENT;
        }
        if (i != 100) {
            switch (i) {
                case 10:
                    return OEM;
                case 11:
                    return MODEM_CHIPSET_VENDOR;
                case 12:
                    return GNSS_CHIPSET_VENDOR;
                case 13:
                    return OTHER_CHIPSET_VENDOR;
                default:
                    return null;
            }
        }
        return OTHER_REQUESTOR;
    }

    NfwRequestor(int i) {
        this.value = i;
    }
}
