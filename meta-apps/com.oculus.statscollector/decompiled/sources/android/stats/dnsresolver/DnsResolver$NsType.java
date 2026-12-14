package android.stats.dnsresolver;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum DnsResolver$NsType implements Internal.EnumLite {
    NS_T_INVALID(0),
    NS_T_A(1),
    NS_T_NS(2),
    NS_T_MD(3),
    NS_T_MF(4),
    NS_T_CNAME(5),
    NS_T_SOA(6),
    NS_T_MB(7),
    NS_T_MG(8),
    NS_T_MR(9),
    NS_T_NULL(10),
    NS_T_WKS(11),
    NS_T_PTR(12),
    NS_T_HINFO(13),
    NS_T_MINFO(14),
    NS_T_MX(15),
    NS_T_TXT(16),
    NS_T_RP(17),
    NS_T_AFSDB(18),
    NS_T_X25(19),
    NS_T_ISDN(20),
    NS_T_RT(21),
    NS_T_NSAP(22),
    NS_T_NSAP_PTR(23),
    NS_T_SIG(24),
    NS_T_KEY(25),
    NS_T_PX(26),
    NS_T_GPOS(27),
    NS_T_AAAA(28),
    NS_T_LOC(29),
    NS_T_NXT(30),
    NS_T_EID(31),
    NS_T_NIMLOC(32),
    NS_T_SRV(33),
    NS_T_ATMA(34),
    NS_T_NAPTR(35),
    NS_T_KX(36),
    NS_T_CERT(37),
    NS_T_A6(38),
    NS_T_DNAME(39),
    NS_T_SINK(40),
    NS_T_OPT(41),
    NS_T_APL(42),
    NS_T_DS(43),
    NS_T_SSHFP(44),
    NS_T_IPSECKEY(45),
    NS_T_RRSIG(46),
    NS_T_NSEC(47),
    NS_T_DNSKEY(48),
    NS_T_DHCID(49),
    NS_T_NSEC3(50),
    NS_T_NSEC3PARAM(51),
    NS_T_HIP(55),
    NS_T_SPF(99),
    NS_T_TKEY(249),
    NS_T_TSIG(250),
    NS_T_IXFR(251),
    NS_T_AXFR(252),
    NS_T_MAILB(253),
    NS_T_MAILA(254),
    NS_T_ANY(255),
    NS_T_ZXFR(256),
    NS_T_DLV(32769),
    NS_T_MAX(65536);

    private static final Internal.EnumLiteMap<DnsResolver$NsType> internalValueMap = new Internal.EnumLiteMap<DnsResolver$NsType>() { // from class: android.stats.dnsresolver.DnsResolver$NsType.1
    };
    private final int value;

    public static DnsResolver$NsType forNumber(int i) {
        if (i == 55) {
            return NS_T_HIP;
        }
        if (i == 99) {
            return NS_T_SPF;
        }
        if (i == 32769) {
            return NS_T_DLV;
        }
        if (i != 65536) {
            switch (i) {
                case 0:
                    return NS_T_INVALID;
                case 1:
                    return NS_T_A;
                case 2:
                    return NS_T_NS;
                case 3:
                    return NS_T_MD;
                case 4:
                    return NS_T_MF;
                case 5:
                    return NS_T_CNAME;
                case 6:
                    return NS_T_SOA;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return NS_T_MB;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return NS_T_MG;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return NS_T_MR;
                case 10:
                    return NS_T_NULL;
                case 11:
                    return NS_T_WKS;
                case 12:
                    return NS_T_PTR;
                case 13:
                    return NS_T_HINFO;
                case 14:
                    return NS_T_MINFO;
                case 15:
                    return NS_T_MX;
                case 16:
                    return NS_T_TXT;
                case 17:
                    return NS_T_RP;
                case 18:
                    return NS_T_AFSDB;
                case 19:
                    return NS_T_X25;
                case 20:
                    return NS_T_ISDN;
                case 21:
                    return NS_T_RT;
                case 22:
                    return NS_T_NSAP;
                case 23:
                    return NS_T_NSAP_PTR;
                case 24:
                    return NS_T_SIG;
                case 25:
                    return NS_T_KEY;
                case 26:
                    return NS_T_PX;
                case 27:
                    return NS_T_GPOS;
                case 28:
                    return NS_T_AAAA;
                case 29:
                    return NS_T_LOC;
                case 30:
                    return NS_T_NXT;
                case 31:
                    return NS_T_EID;
                case 32:
                    return NS_T_NIMLOC;
                case 33:
                    return NS_T_SRV;
                case 34:
                    return NS_T_ATMA;
                case 35:
                    return NS_T_NAPTR;
                case 36:
                    return NS_T_KX;
                case 37:
                    return NS_T_CERT;
                case 38:
                    return NS_T_A6;
                case 39:
                    return NS_T_DNAME;
                case 40:
                    return NS_T_SINK;
                case 41:
                    return NS_T_OPT;
                case 42:
                    return NS_T_APL;
                case 43:
                    return NS_T_DS;
                case 44:
                    return NS_T_SSHFP;
                case 45:
                    return NS_T_IPSECKEY;
                case 46:
                    return NS_T_RRSIG;
                case 47:
                    return NS_T_NSEC;
                case 48:
                    return NS_T_DNSKEY;
                case 49:
                    return NS_T_DHCID;
                case 50:
                    return NS_T_NSEC3;
                case 51:
                    return NS_T_NSEC3PARAM;
                default:
                    switch (i) {
                        case 249:
                            return NS_T_TKEY;
                        case 250:
                            return NS_T_TSIG;
                        case 251:
                            return NS_T_IXFR;
                        case 252:
                            return NS_T_AXFR;
                        case 253:
                            return NS_T_MAILB;
                        case 254:
                            return NS_T_MAILA;
                        case 255:
                            return NS_T_ANY;
                        case 256:
                            return NS_T_ZXFR;
                        default:
                            return null;
                    }
            }
        }
        return NS_T_MAX;
    }

    DnsResolver$NsType(int i) {
        this.value = i;
    }
}
