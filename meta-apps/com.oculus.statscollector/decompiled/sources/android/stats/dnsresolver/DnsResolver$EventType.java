package android.stats.dnsresolver;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DnsResolver$EventType implements Internal.EnumLite {
    EVENT_UNKNOWN(0),
    EVENT_GETADDRINFO(1),
    EVENT_GETHOSTBYNAME(2),
    EVENT_GETHOSTBYADDR(3),
    EVENT_RES_NSEND(4);

    private static final Internal.EnumLiteMap<DnsResolver$EventType> internalValueMap = new Internal.EnumLiteMap<DnsResolver$EventType>() { // from class: android.stats.dnsresolver.DnsResolver$EventType.1
    };
    private final int value;

    public static DnsResolver$EventType forNumber(int i) {
        if (i == 0) {
            return EVENT_UNKNOWN;
        }
        if (i == 1) {
            return EVENT_GETADDRINFO;
        }
        if (i == 2) {
            return EVENT_GETHOSTBYNAME;
        }
        if (i == 3) {
            return EVENT_GETHOSTBYADDR;
        }
        if (i != 4) {
            return null;
        }
        return EVENT_RES_NSEND;
    }

    DnsResolver$EventType(int i) {
        this.value = i;
    }
}
