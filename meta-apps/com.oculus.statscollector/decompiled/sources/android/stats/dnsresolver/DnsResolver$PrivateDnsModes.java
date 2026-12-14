package android.stats.dnsresolver;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DnsResolver$PrivateDnsModes implements Internal.EnumLite {
    PDM_UNKNOWN(0),
    PDM_OFF(1),
    PDM_OPPORTUNISTIC(2),
    PDM_STRICT(3);

    private static final Internal.EnumLiteMap<DnsResolver$PrivateDnsModes> internalValueMap = new Internal.EnumLiteMap<DnsResolver$PrivateDnsModes>() { // from class: android.stats.dnsresolver.DnsResolver$PrivateDnsModes.1
    };
    private final int value;

    public static DnsResolver$PrivateDnsModes forNumber(int i) {
        if (i == 0) {
            return PDM_UNKNOWN;
        }
        if (i == 1) {
            return PDM_OFF;
        }
        if (i == 2) {
            return PDM_OPPORTUNISTIC;
        }
        if (i != 3) {
            return null;
        }
        return PDM_STRICT;
    }

    DnsResolver$PrivateDnsModes(int i) {
        this.value = i;
    }
}
