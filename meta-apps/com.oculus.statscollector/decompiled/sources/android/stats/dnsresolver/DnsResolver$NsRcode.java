package android.stats.dnsresolver;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum DnsResolver$NsRcode implements Internal.EnumLite {
    NS_R_NO_ERROR(0),
    NS_R_FORMERR(1),
    NS_R_SERVFAIL(2),
    NS_R_NXDOMAIN(3),
    NS_R_NOTIMPL(4),
    NS_R_REFUSED(5),
    NS_R_YXDOMAIN(6),
    NS_R_YXRRSET(7),
    NS_R_NXRRSET(8),
    NS_R_NOTAUTH(9),
    NS_R_NOTZONE(10),
    NS_R_MAX(11),
    NS_R_BADVERS(16),
    NS_R_BADKEY(17),
    NS_R_BADTIME(18),
    NS_R_INTERNAL_ERROR(254),
    NS_R_TIMEOUT(255);

    private static final Internal.EnumLiteMap<DnsResolver$NsRcode> internalValueMap = new Internal.EnumLiteMap<DnsResolver$NsRcode>() { // from class: android.stats.dnsresolver.DnsResolver$NsRcode.1
    };
    private final int value;

    public static DnsResolver$NsRcode forNumber(int i) {
        if (i == 254) {
            return NS_R_INTERNAL_ERROR;
        }
        if (i != 255) {
            switch (i) {
                case 0:
                    return NS_R_NO_ERROR;
                case 1:
                    return NS_R_FORMERR;
                case 2:
                    return NS_R_SERVFAIL;
                case 3:
                    return NS_R_NXDOMAIN;
                case 4:
                    return NS_R_NOTIMPL;
                case 5:
                    return NS_R_REFUSED;
                case 6:
                    return NS_R_YXDOMAIN;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return NS_R_YXRRSET;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return NS_R_NXRRSET;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return NS_R_NOTAUTH;
                case 10:
                    return NS_R_NOTZONE;
                case 11:
                    return NS_R_MAX;
                default:
                    switch (i) {
                        case 16:
                            return NS_R_BADVERS;
                        case 17:
                            return NS_R_BADKEY;
                        case 18:
                            return NS_R_BADTIME;
                        default:
                            return null;
                    }
            }
        }
        return NS_R_TIMEOUT;
    }

    DnsResolver$NsRcode(int i) {
        this.value = i;
    }
}
