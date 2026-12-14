package android.stats.dnsresolver;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DnsResolver$IpVersion implements Internal.EnumLite {
    IV_UNKNOWN(0),
    IV_IPV4(1),
    IV_IPV6(2);

    private static final Internal.EnumLiteMap<DnsResolver$IpVersion> internalValueMap = new Internal.EnumLiteMap<DnsResolver$IpVersion>() { // from class: android.stats.dnsresolver.DnsResolver$IpVersion.1
    };
    private final int value;

    public static DnsResolver$IpVersion forNumber(int i) {
        if (i == 0) {
            return IV_UNKNOWN;
        }
        if (i == 1) {
            return IV_IPV4;
        }
        if (i != 2) {
            return null;
        }
        return IV_IPV6;
    }

    DnsResolver$IpVersion(int i) {
        this.value = i;
    }
}
