package android.stats.dnsresolver;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum DnsResolver$NetworkType implements Internal.EnumLite {
    NT_UNKNOWN(0),
    NT_CELLULAR(1),
    NT_WIFI(2),
    NT_BLUETOOTH(3),
    NT_ETHERNET(4),
    NT_VPN(5),
    NT_WIFI_AWARE(6),
    NT_LOWPAN(7);

    private static final Internal.EnumLiteMap<DnsResolver$NetworkType> internalValueMap = new Internal.EnumLiteMap<DnsResolver$NetworkType>() { // from class: android.stats.dnsresolver.DnsResolver$NetworkType.1
    };
    private final int value;

    public static DnsResolver$NetworkType forNumber(int i) {
        switch (i) {
            case 0:
                return NT_UNKNOWN;
            case 1:
                return NT_CELLULAR;
            case 2:
                return NT_WIFI;
            case 3:
                return NT_BLUETOOTH;
            case 4:
                return NT_ETHERNET;
            case 5:
                return NT_VPN;
            case 6:
                return NT_WIFI_AWARE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return NT_LOWPAN;
            default:
                return null;
        }
    }

    DnsResolver$NetworkType(int i) {
        this.value = i;
    }
}
