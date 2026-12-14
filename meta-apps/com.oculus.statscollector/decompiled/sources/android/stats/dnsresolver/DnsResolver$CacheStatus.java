package android.stats.dnsresolver;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DnsResolver$CacheStatus implements Internal.EnumLite {
    CS_UNSUPPORTED(0),
    CS_NOTFOUND(1),
    CS_FOUND(2),
    CS_SKIP(3);

    private static final Internal.EnumLiteMap<DnsResolver$CacheStatus> internalValueMap = new Internal.EnumLiteMap<DnsResolver$CacheStatus>() { // from class: android.stats.dnsresolver.DnsResolver$CacheStatus.1
    };
    private final int value;

    public static DnsResolver$CacheStatus forNumber(int i) {
        if (i == 0) {
            return CS_UNSUPPORTED;
        }
        if (i == 1) {
            return CS_NOTFOUND;
        }
        if (i == 2) {
            return CS_FOUND;
        }
        if (i != 3) {
            return null;
        }
        return CS_SKIP;
    }

    DnsResolver$CacheStatus(int i) {
        this.value = i;
    }
}
