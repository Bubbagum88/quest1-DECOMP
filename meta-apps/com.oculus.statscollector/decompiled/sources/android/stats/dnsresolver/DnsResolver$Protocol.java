package android.stats.dnsresolver;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DnsResolver$Protocol implements Internal.EnumLite {
    PROTO_UNKNOWN(0),
    PROTO_UDP(1),
    PROTO_TCP(2),
    PROTO_DOT(3);

    private static final Internal.EnumLiteMap<DnsResolver$Protocol> internalValueMap = new Internal.EnumLiteMap<DnsResolver$Protocol>() { // from class: android.stats.dnsresolver.DnsResolver$Protocol.1
    };
    private final int value;

    public static DnsResolver$Protocol forNumber(int i) {
        if (i == 0) {
            return PROTO_UNKNOWN;
        }
        if (i == 1) {
            return PROTO_UDP;
        }
        if (i == 2) {
            return PROTO_TCP;
        }
        if (i != 3) {
            return null;
        }
        return PROTO_DOT;
    }

    DnsResolver$Protocol(int i) {
        this.value = i;
    }
}
