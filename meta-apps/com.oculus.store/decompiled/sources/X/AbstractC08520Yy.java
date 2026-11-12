package X;

import android.util.Pair;
import com.facebook.common.dextricks.StringTreeSet;
import java.nio.charset.StandardCharsets;

/* renamed from: X.0Yy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08520Yy {
    public static final byte[] A00 = "OpusHead".getBytes(StandardCharsets.UTF_8);

    public static int A00(C08430Yp c08430Yp) {
        int iA08 = c08430Yp.A08();
        int i = iA08 & StringTreeSet.OFFSET_BASE_ENCODING;
        int i2 = 1;
        while ((iA08 & 128) == 128) {
            iA08 = c08430Yp.A08();
            i = (i << 7) | (iA08 & StringTreeSet.OFFSET_BASE_ENCODING);
            i2++;
            if (i2 >= 4) {
                break;
            }
        }
        return i;
    }

    public static Pair<Integer, C0ZV> A01(C08430Yp c08430Yp, int i, int i2) throws C06690Rt {
        int i3;
        int i4;
        int i5 = c08430Yp.A01;
        while (i5 - i < i2) {
            int iA08 = AnonymousClass001.A08(c08430Yp, i5);
            AbstractC09040aX.A00(AnonymousClass002.A1L(iA08), "childAtomSize must be positive");
            if (c08430Yp.A05() == 1936289382) {
                int i6 = i5 + 8;
                boolean z = false;
                C0ZV c0zv = null;
                String strA0J = null;
                Integer numValueOf = null;
                int i7 = -1;
                int i8 = 0;
                while (i6 - i5 < iA08) {
                    int iA082 = AnonymousClass001.A08(c08430Yp, i6);
                    int iA05 = c08430Yp.A05();
                    if (iA05 == 1718775137) {
                        numValueOf = Integer.valueOf(c08430Yp.A05());
                    } else if (iA05 == 1935894637) {
                        c08430Yp.A0R(4);
                        strA0J = c08430Yp.A0J(StandardCharsets.UTF_8, 4);
                    } else if (iA05 == 1935894633) {
                        i7 = i6;
                        i8 = iA082;
                    }
                    i6 += iA082;
                }
                if ("cenc".equals(strA0J) || "cbc1".equals(strA0J) || "cens".equals(strA0J) || "cbcs".equals(strA0J)) {
                    AbstractC09040aX.A00(AnonymousClass000.A1V(numValueOf), "frma atom is mandatory");
                    AbstractC09040aX.A00(AnonymousClass002.A1N(i7, -1), "schi atom is mandatory");
                    int i9 = i7 + 8;
                    while (true) {
                        byte[] bArr = null;
                        if (i9 - i7 >= i8) {
                            break;
                        }
                        int iA083 = AnonymousClass001.A08(c08430Yp, i9);
                        if (c08430Yp.A05() == 1952804451) {
                            int iA052 = (c08430Yp.A05() >> 24) & 255;
                            c08430Yp.A0R(1);
                            if (iA052 == 0) {
                                c08430Yp.A0R(1);
                                i3 = 0;
                                i4 = 0;
                            } else {
                                int iA084 = c08430Yp.A08();
                                i3 = (iA084 & 240) >> 4;
                                i4 = iA084 & 15;
                            }
                            boolean zA1O = AnonymousClass002.A1O(c08430Yp.A08(), 1);
                            int iA085 = c08430Yp.A08();
                            byte[] bArr2 = new byte[16];
                            c08430Yp.A0T(bArr2, 0, 16);
                            if (zA1O && iA085 == 0) {
                                int iA086 = c08430Yp.A08();
                                bArr = new byte[iA086];
                                c08430Yp.A0T(bArr, 0, iA086);
                            }
                            c0zv = new C0ZV(strA0J, bArr2, bArr, iA085, i3, i4, zA1O);
                            z = true;
                        } else {
                            i9 += iA083;
                        }
                    }
                    AbstractC09040aX.A00(z, "tenc atom is mandatory");
                    Pair<Integer, C0ZV> pairCreate = Pair.create(numValueOf, c0zv);
                    if (pairCreate != null) {
                        return pairCreate;
                    }
                }
            }
            i5 += iA08;
        }
        return null;
    }

    public static C08940aN A02(C08430Yp c08430Yp, int i) {
        c08430Yp.A0Q(i + 12);
        c08430Yp.A0R(1);
        A00(c08430Yp);
        int iA09 = AnonymousClass001.A09(c08430Yp, 2);
        if ((iA09 & 128) != 0) {
            c08430Yp.A0R(2);
        }
        if ((iA09 & 64) != 0) {
            c08430Yp.A0R(c08430Yp.A08());
        }
        if ((iA09 & 32) != 0) {
            c08430Yp.A0R(2);
        }
        c08430Yp.A0R(1);
        A00(c08430Yp);
        String strA03 = C0S4.A03(c08430Yp.A08());
        if ("audio/mpeg".equals(strA03) || "audio/vnd.dts".equals(strA03) || "audio/vnd.dts.hd".equals(strA03)) {
            return new C08940aN(null, strA03, -1L, -1L);
        }
        c08430Yp.A0R(4);
        long jA0F = c08430Yp.A0F();
        long jA0F2 = c08430Yp.A0F();
        c08430Yp.A0R(1);
        int iA00 = A00(c08430Yp);
        byte[] bArr = new byte[iA00];
        c08430Yp.A0T(bArr, 0, iA00);
        if (jA0F2 <= 0) {
            jA0F2 = -1;
        }
        return new C08940aN(bArr, strA03, jA0F2, jA0F > 0 ? jA0F : -1L);
    }
}
