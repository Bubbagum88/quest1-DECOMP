package X;

import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import java.util.Collections;

/* renamed from: X.1Kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03061Kc {
    public static void A00(AbstractC03051Kb abstractC03051Kb, byte b, int i) {
        AbstractC03051Kb abstractC03051Kb2;
        C03131Kj c03131Kj;
        byte[] bArr;
        int i2;
        if (i <= 0) {
            throw new C03091Kf("Maximum skip depth exceeded");
        }
        if (b != 2) {
            abstractC03051Kb2 = abstractC03051Kb;
            if (b != 3) {
                if (b == 4) {
                    C1Ka c1Ka = (C1Ka) abstractC03051Kb;
                    c03131Kj = ((AbstractC03051Kb) c1Ka).A00;
                    bArr = c1Ka.A04;
                    i2 = 8;
                } else {
                    if (b == 6 || b == 8) {
                        C1Ka.A01((C1Ka) abstractC03051Kb);
                        return;
                    }
                    if (b != 19) {
                        int i3 = 0;
                        switch (b) {
                            case 10:
                                while ((abstractC03051Kb.A04() & 128) == 128) {
                                }
                                return;
                            case 11:
                                C1Ka c1Ka2 = (C1Ka) abstractC03051Kb;
                                int A01 = C1Ka.A01(c1Ka2);
                                if (A01 < 0) {
                                    throw new C03101Kg(2, C00170Hu.A05("Negative length: ", A01));
                                }
                                if (A01 != 0) {
                                    ((AbstractC03051Kb) c1Ka2).A00.A00(new byte[A01], A01);
                                    return;
                                }
                                return;
                            case 12:
                                Collections.emptyMap();
                                C1Ka c1Ka3 = (C1Ka) abstractC03051Kb;
                                C1KZ c1kz = c1Ka3.A00;
                                c1kz.A00(c1Ka3.A03);
                                c1Ka3.A03 = (short) 0;
                                while (true) {
                                    byte b2 = abstractC03051Kb.A05().A00;
                                    if (b2 == 0) {
                                        short[] sArr = c1kz.A01;
                                        int i4 = c1kz.A00;
                                        c1kz.A00 = i4 - 1;
                                        c1Ka3.A03 = sArr[i4];
                                        return;
                                    }
                                    A00(abstractC03051Kb, b2, i - 1);
                                }
                            case 13:
                                C1Ka c1Ka4 = (C1Ka) abstractC03051Kb;
                                int A012 = C1Ka.A01(c1Ka4);
                                if (A012 < 0) {
                                    throw new C03101Kg(2, C00170Hu.A05("Negative length: ", A012));
                                }
                                byte A04 = A012 == 0 ? (byte) 0 : c1Ka4.A04();
                                byte A00 = C1Ka.A00((byte) (A04 >> 4));
                                byte A002 = C1Ka.A00((byte) (A04 & AppStateParser.LAST_UPDATE_MS_LENGTH));
                                if (A012 > 0) {
                                    c1Ka4.A08(A00);
                                    c1Ka4.A08(A002);
                                }
                                C03111Kh c03111Kh = new C03111Kh(A00, A002, A012);
                                while (i3 < c03111Kh.A02) {
                                    int i5 = i - 1;
                                    A00(abstractC03051Kb, c03111Kh.A00, i5);
                                    A00(abstractC03051Kb, c03111Kh.A01, i5);
                                    i3++;
                                }
                                return;
                            case 14:
                                C03151Kl A06 = abstractC03051Kb.A06();
                                C03161Km c03161Km = new C03161Km(A06.A00, A06.A01);
                                while (i3 < c03161Km.A01) {
                                    A00(abstractC03051Kb, c03161Km.A00, i - 1);
                                    i3++;
                                }
                                return;
                            case 15:
                                C03151Kl A062 = abstractC03051Kb.A06();
                                while (i3 < A062.A01) {
                                    A00(abstractC03051Kb, A062.A00, i - 1);
                                    i3++;
                                }
                                return;
                            default:
                                throw new C03101Kg(1, C00170Hu.A05("Invalid type encountered during skipping: ", b));
                        }
                    } else {
                        C1Ka c1Ka5 = (C1Ka) abstractC03051Kb;
                        c03131Kj = ((AbstractC03051Kb) c1Ka5).A00;
                        bArr = c1Ka5.A04;
                        i2 = 4;
                    }
                }
                c03131Kj.A00(bArr, i2);
                return;
            }
        } else {
            C1Ka c1Ka6 = (C1Ka) abstractC03051Kb;
            Boolean bool = c1Ka6.A02;
            abstractC03051Kb2 = c1Ka6;
            if (bool != null) {
                c1Ka6.A02 = null;
                return;
            }
        }
        abstractC03051Kb2.A04();
    }
}
