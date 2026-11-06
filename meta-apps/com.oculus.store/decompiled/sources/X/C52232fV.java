package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.IOException;
import java.math.BigInteger;
import java.net.InetAddress;
import java.net.URI;
import java.net.URISyntaxException;
import java.net.URL;
import java.util.ArrayList;
import java.util.BitSet;
import java.util.Currency;
import java.util.GregorianCalendar;
import java.util.Locale;
import java.util.StringTokenizer;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicIntegerArray;

/* renamed from: X.2fV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52232fV extends AbstractC29341bG {
    public final int $t;

    public C52232fV(int i) {
        this.$t = i;
    }

    @Override // X.AbstractC29341bG
    public final /* bridge */ /* synthetic */ Object A05(C29021ak c29021ak) throws IOException, NumberFormatException {
        String strNextToken;
        switch (this.$t) {
            case 0:
                if (c29021ak.A0J() != C1VU.A0a) {
                    return Long.valueOf(c29021ak.A0I());
                }
                break;
            case 1:
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                c29021ak.A0M();
                while (c29021ak.A0S()) {
                    try {
                        AnonymousClass000.A1R(arrayListA0t, c29021ak.A0H());
                    } catch (NumberFormatException e) {
                        throw new C29641bo(e);
                    }
                }
                c29021ak.A0O();
                int size = arrayListA0t.size();
                AtomicIntegerArray atomicIntegerArray = new AtomicIntegerArray(size);
                for (int i = 0; i < size; i++) {
                    atomicIntegerArray.set(i, AnonymousClass002.A0J(arrayListA0t, i));
                }
                return atomicIntegerArray;
            case 2:
                if (c29021ak.A0J() != C1VU.A0a) {
                    try {
                        return Long.valueOf(c29021ak.A0I());
                    } catch (NumberFormatException e2) {
                        throw new C29641bo(e2);
                    }
                }
                break;
            case 3:
                if (c29021ak.A0J() != C1VU.A0a) {
                    String strA0L = c29021ak.A0L();
                    if (strA0L.length() == 1) {
                        return Character.valueOf(strA0L.charAt(0));
                    }
                    throw new C29641bo(AbstractC10410d4.A0V("Expecting character, got: ", strA0L, "; at ", C29021ak.A06(c29021ak, true)));
                }
                break;
            case 4:
                Integer numA0J = c29021ak.A0J();
                if (numA0J != C1VU.A0a) {
                    return numA0J == C1VU.A0Z ? Boolean.toString(c29021ak.A0T()) : c29021ak.A0L();
                }
                break;
            case 5:
                if (c29021ak.A0J() != C1VU.A0a) {
                    String strA0L2 = c29021ak.A0L();
                    try {
                        return C10S.A00(strA0L2);
                    } catch (NumberFormatException e3) {
                        throw AbstractC29341bG.A03(c29021ak, strA0L2, "' as BigDecimal; at path ", e3);
                    }
                }
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                if (c29021ak.A0J() != C1VU.A0a) {
                    String strA0L3 = c29021ak.A0L();
                    try {
                        C10S.A01(strA0L3);
                        return new BigInteger(strA0L3);
                    } catch (NumberFormatException e4) {
                        throw AbstractC29341bG.A03(c29021ak, strA0L3, "' as BigInteger; at path ", e4);
                    }
                }
                break;
            case 7:
                if (c29021ak.A0J() != C1VU.A0a) {
                    return new C10V(c29021ak.A0L());
                }
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                if (c29021ak.A0J() != C1VU.A0a) {
                    return AnonymousClass000.A0o(c29021ak.A0L());
                }
                break;
            case 9:
                throw AnonymousClass000.A0q(AbstractC10410d4.A0G("Attempted to deserialize a java.lang.Class. Forgot to register a type adapter?\nSee ", AbstractC10410d4.A0G("https://github.com/google/gson/blob/main/Troubleshooting.md#", "java-lang-class-unsupported")));
            case 10:
                if (c29021ak.A0J() != C1VU.A0a) {
                    return new StringBuffer(c29021ak.A0L());
                }
                break;
            case 11:
                strNextToken = null;
                if (c29021ak.A0J() != C1VU.A0a) {
                    String strA0L4 = c29021ak.A0L();
                    if (strA0L4.equals("null")) {
                        return null;
                    }
                    return new URL(strA0L4);
                }
                c29021ak.A0Q();
                return strNextToken;
            case 12:
                strNextToken = null;
                if (c29021ak.A0J() != C1VU.A0a) {
                    try {
                        String strA0L5 = c29021ak.A0L();
                        if (strA0L5.equals("null")) {
                            return null;
                        }
                        return new URI(strA0L5);
                    } catch (URISyntaxException e5) {
                        throw new C29651bp(e5);
                    }
                }
                c29021ak.A0Q();
                return strNextToken;
            case 13:
                if (c29021ak.A0J() != C1VU.A0a) {
                    return InetAddress.getByName(c29021ak.A0L());
                }
                break;
            case 14:
                if (c29021ak.A0J() != C1VU.A0a) {
                    String strA0L6 = c29021ak.A0L();
                    try {
                        return UUID.fromString(strA0L6);
                    } catch (IllegalArgumentException e6) {
                        throw AbstractC29341bG.A03(c29021ak, strA0L6, "' as UUID; at path ", e6);
                    }
                }
                break;
            case 15:
                String strA0L7 = c29021ak.A0L();
                try {
                    return Currency.getInstance(strA0L7);
                } catch (IllegalArgumentException e7) {
                    throw AbstractC29341bG.A03(c29021ak, strA0L7, "' as Currency; at path ", e7);
                }
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                if (c29021ak.A0J() != C1VU.A0a) {
                    c29021ak.A0N();
                    int iA0D = 0;
                    int iA0D2 = 0;
                    int iA0D3 = 0;
                    int iA0D4 = 0;
                    int iA0D5 = 0;
                    int iA0D6 = 0;
                    while (c29021ak.A0J() != C1VU.A0N) {
                        String strA0K = c29021ak.A0K();
                        int iA0H = c29021ak.A0H();
                        switch (strA0K.hashCode()) {
                            case -1181204563:
                                iA0D3 = AnonymousClass002.A0D("dayOfMonth", strA0K, iA0D3, iA0H);
                                break;
                            case -1074026988:
                                iA0D5 = AnonymousClass002.A0D("minute", strA0K, iA0D5, iA0H);
                                break;
                            case -906279820:
                                iA0D6 = AnonymousClass002.A0D("second", strA0K, iA0D6, iA0H);
                                break;
                            case 3704893:
                                iA0D = AnonymousClass002.A0D("year", strA0K, iA0D, iA0H);
                                break;
                            case 104080000:
                                iA0D2 = AnonymousClass002.A0D("month", strA0K, iA0D2, iA0H);
                                break;
                            case 985252545:
                                iA0D4 = AnonymousClass002.A0D("hourOfDay", strA0K, iA0D4, iA0H);
                                break;
                        }
                    }
                    c29021ak.A0P();
                    return new GregorianCalendar(iA0D, iA0D2, iA0D3, iA0D4, iA0D5, iA0D6);
                }
                break;
            case 17:
                if (c29021ak.A0J() != C1VU.A0a) {
                    StringTokenizer stringTokenizer = new StringTokenizer(c29021ak.A0L(), "_");
                    String strNextToken2 = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                    String strNextToken3 = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                    strNextToken = stringTokenizer.hasMoreElements() ? stringTokenizer.nextToken() : null;
                    if (strNextToken3 == null) {
                        if (strNextToken == null) {
                            return new Locale(strNextToken2);
                        }
                    } else if (strNextToken == null) {
                        return new Locale(strNextToken2, strNextToken3);
                    }
                    return new Locale(strNextToken2, strNextToken3, strNextToken);
                }
                c29021ak.A0Q();
                return strNextToken;
            case 18:
                BitSet bitSet = new BitSet();
                c29021ak.A0M();
                Integer numA0J2 = c29021ak.A0J();
                int i2 = 0;
                while (numA0J2 != C1VU.A01) {
                    int iIntValue = numA0J2.intValue();
                    if (iIntValue == 6 || iIntValue == 5) {
                        int iA0H2 = c29021ak.A0H();
                        if (iA0H2 == 0) {
                            continue;
                        } else {
                            if (iA0H2 != 1) {
                                throw new C29641bo(AbstractC10410d4.A0Q("Invalid bitset value ", ", expected 0 or 1; at path ", C29021ak.A06(c29021ak, true), iA0H2));
                            }
                            bitSet.set(i2);
                        }
                    } else {
                        if (iIntValue != 7) {
                            throw new C29641bo(AbstractC10410d4.A0V("Invalid bitset value type: ", AbstractC29391bL.A00(numA0J2), "; at path ", C29021ak.A06(c29021ak, false)));
                        }
                        if (c29021ak.A0T()) {
                            bitSet.set(i2);
                        }
                    }
                    i2++;
                    numA0J2 = c29021ak.A0J();
                }
                c29021ak.A0O();
                return bitSet;
            case 19:
                Integer numA0J3 = c29021ak.A0J();
                if (numA0J3 != C1VU.A0a) {
                    return Boolean.valueOf(numA0J3 == C1VU.A0X ? Boolean.parseBoolean(c29021ak.A0L()) : c29021ak.A0T());
                }
                break;
            case 20:
                if (c29021ak.A0J() != C1VU.A0a) {
                    return Boolean.valueOf(c29021ak.A0L());
                }
                break;
            case 21:
                if (c29021ak.A0J() != C1VU.A0a) {
                    try {
                        int iA0H3 = c29021ak.A0H();
                        if (iA0H3 > 255 || iA0H3 < -128) {
                            throw new C29641bo(AbstractC10410d4.A0Q("Lossy conversion from ", " to byte; at path ", C29021ak.A06(c29021ak, true), iA0H3));
                        }
                        return Byte.valueOf((byte) iA0H3);
                    } catch (NumberFormatException e8) {
                        throw new C29641bo(e8);
                    }
                }
                break;
            case 22:
                if (c29021ak.A0J() != C1VU.A0a) {
                    try {
                        int iA0H4 = c29021ak.A0H();
                        if (iA0H4 > 65535 || iA0H4 < -32768) {
                            throw new C29641bo(AbstractC10410d4.A0Q("Lossy conversion from ", " to short; at path ", C29021ak.A06(c29021ak, true), iA0H4));
                        }
                        return Short.valueOf((short) iA0H4);
                    } catch (NumberFormatException e9) {
                        throw new C29641bo(e9);
                    }
                }
                break;
            case 23:
                if (c29021ak.A0J() != C1VU.A0a) {
                    try {
                        return Integer.valueOf(c29021ak.A0H());
                    } catch (NumberFormatException e10) {
                        throw new C29641bo(e10);
                    }
                }
                break;
            case 24:
                try {
                    return new AtomicInteger(c29021ak.A0H());
                } catch (NumberFormatException e11) {
                    throw new C29641bo(e11);
                }
            case 25:
                return AnonymousClass000.A11(c29021ak.A0T());
            default:
                return null;
        }
        c29021ak.A0Q();
        return null;
    }
}
