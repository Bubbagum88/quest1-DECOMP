package X;

import com.google.common.collect.ImmutableList;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Arrays;

/* renamed from: X.0ZA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZA extends C0ZM {
    public int A00;
    public C0Xm A01;
    public C08850aE A02;
    public C08820aB A03;
    public boolean A04;

    @Override // X.C0ZM
    public final boolean A01(C08430Yp c08430Yp, C09060aZ c09060aZ, long j) throws C06690Rt {
        String strA0C;
        StringBuilder sbA0o;
        if (this.A03 != null) {
            c09060aZ.A00.getClass();
            return false;
        }
        C08850aE c08850aE = this.A02;
        C08820aB c08820aB = null;
        if (c08850aE == null) {
            AbstractC08140Xl.A01(c08430Yp, 1, false);
            int iA06 = c08430Yp.A06();
            if (iA06 < 0) {
                throw AbstractC10410d4.A05("Top bit not zero: ", iA06);
            }
            int iA08 = c08430Yp.A08();
            int iA062 = c08430Yp.A06();
            if (iA062 < 0) {
                throw AbstractC10410d4.A05("Top bit not zero: ", iA062);
            }
            int iA063 = c08430Yp.A06();
            if (iA063 <= 0) {
                iA063 = -1;
            }
            int iA064 = c08430Yp.A06();
            if (iA064 <= 0) {
                iA064 = -1;
            }
            c08430Yp.A06();
            int iA082 = c08430Yp.A08();
            int iPow = (int) Math.pow(2.0d, iA082 & 15);
            int iPow2 = (int) Math.pow(2.0d, (iA082 & 240) >> 4);
            c08430Yp.A08();
            this.A02 = new C08850aE(Arrays.copyOf(c08430Yp.A02, c08430Yp.A00), iA08, iA062, iA063, iA064, iPow, iPow2);
        } else {
            C0Xm c0Xm = this.A01;
            if (c0Xm != null) {
                int i = c08430Yp.A00;
                byte[] bArr = new byte[i];
                System.arraycopy(c08430Yp.A02, 0, bArr, 0, i);
                int i2 = c08850aE.A04;
                int i3 = 0;
                AbstractC08140Xl.A01(c08430Yp, 5, false);
                int iA083 = c08430Yp.A08() + 1;
                C08760a2 c08760a2 = new C08760a2(c08430Yp.A02);
                c08760a2.A01(c08430Yp.A01 * 8);
                for (int i4 = 0; i4 < iA083; i4++) {
                    if (c08760a2.A00(24) == 5653314) {
                        int iA00 = c08760a2.A00(16);
                        int iA002 = c08760a2.A00(24);
                        int iA003 = 0;
                        if (c08760a2.A02()) {
                            c08760a2.A01(5);
                            while (iA003 < iA002) {
                                int i5 = 0;
                                for (int i6 = iA002 - iA003; i6 > 0; i6 >>>= 1) {
                                    i5++;
                                }
                                iA003 += c08760a2.A00(i5);
                            }
                        } else {
                            boolean zA02 = c08760a2.A02();
                            while (iA003 < iA002) {
                                if (!zA02 || c08760a2.A02()) {
                                    c08760a2.A01(5);
                                }
                                iA003++;
                            }
                        }
                        int iA004 = c08760a2.A00(4);
                        if (iA004 <= 2) {
                            if (iA004 == 1 || iA004 == 2) {
                                c08760a2.A01(32);
                                c08760a2.A01(32);
                                int iA005 = c08760a2.A00(4) + 1;
                                c08760a2.A01(1);
                                c08760a2.A01((int) ((iA004 == 1 ? iA00 != 0 ? (long) Math.floor(Math.pow(iA002, 1.0d / iA00)) : 0L : iA00 * iA002) * iA005));
                            }
                        } else {
                            sbA0o = AnonymousClass001.A0p("lookup type greater than 2 not decodable: ", iA004);
                        }
                    } else {
                        sbA0o = AnonymousClass000.A0o("expected code book to start with [0x56, 0x43, 0x42] at ");
                        sbA0o.append((c08760a2.A01 * 8) + c08760a2.A00);
                    }
                    strA0C = sbA0o.toString();
                    break;
                }
                int iA006 = c08760a2.A00(6) + 1;
                while (true) {
                    if (i3 >= iA006) {
                        int iA007 = c08760a2.A00(6) + 1;
                        int i7 = 0;
                        while (true) {
                            if (i7 >= iA007) {
                                int iA008 = c08760a2.A00(6) + 1;
                                int i8 = 0;
                                while (true) {
                                    if (i8 >= iA008) {
                                        int iA009 = c08760a2.A00(6) + 1;
                                        int i9 = 0;
                                        while (true) {
                                            if (i9 >= iA009) {
                                                int iA0010 = c08760a2.A00(6) + 1;
                                                C09190am[] c09190amArr = new C09190am[iA0010];
                                                for (int i10 = 0; i10 < iA0010; i10++) {
                                                    boolean zA022 = c08760a2.A02();
                                                    c08760a2.A00(16);
                                                    c08760a2.A00(16);
                                                    c08760a2.A00(8);
                                                    c09190amArr[i10] = new C09190am(zA022);
                                                }
                                                if (c08760a2.A02()) {
                                                    int i11 = 0;
                                                    for (int i12 = iA0010 - 1; i12 > 0; i12 >>>= 1) {
                                                        i11++;
                                                    }
                                                    c08820aB = new C08820aB(c0Xm, c08850aE, bArr, c09190amArr, i11);
                                                } else {
                                                    strA0C = "framing bit after modes not set as expected";
                                                }
                                            } else {
                                                int iA0011 = c08760a2.A00(16);
                                                if (iA0011 == 0) {
                                                    int iA0012 = c08760a2.A02() ? c08760a2.A00(4) + 1 : 1;
                                                    if (c08760a2.A02()) {
                                                        int iA0013 = c08760a2.A00(8) + 1;
                                                        for (int i13 = 0; i13 < iA0013; i13++) {
                                                            int i14 = 0;
                                                            for (int i15 = i2 - 1; i15 > 0; i15 >>>= 1) {
                                                                i14++;
                                                            }
                                                            c08760a2.A01(i14);
                                                            c08760a2.A01(i14);
                                                        }
                                                    }
                                                    if (c08760a2.A00(2) != 0) {
                                                        strA0C = "to reserved bits must be zero after mapping coupling steps";
                                                        break;
                                                    }
                                                    if (iA0012 > 1) {
                                                        for (int i16 = 0; i16 < i2; i16++) {
                                                            c08760a2.A01(4);
                                                        }
                                                    }
                                                    for (int i17 = 0; i17 < iA0012; i17++) {
                                                        c08760a2.A01(8);
                                                        c08760a2.A01(8);
                                                        c08760a2.A01(8);
                                                    }
                                                } else {
                                                    AbstractC06100Pi.A03("VorbisUtil", AbstractC10410d4.A0C("mapping type other than 0 not supported: ", iA0011));
                                                }
                                                i9++;
                                            }
                                        }
                                    } else {
                                        if (c08760a2.A00(16) > 2) {
                                            strA0C = "residueType greater than 2 is not decodable";
                                            break;
                                        }
                                        c08760a2.A01(24);
                                        c08760a2.A01(24);
                                        c08760a2.A01(24);
                                        int iA0014 = c08760a2.A00(6) + 1;
                                        c08760a2.A01(8);
                                        int[] iArr = new int[iA0014];
                                        for (int i18 = 0; i18 < iA0014; i18++) {
                                            iArr[i18] = ((c08760a2.A02() ? c08760a2.A00(5) : 0) * 8) + c08760a2.A00(3);
                                        }
                                        for (int i19 = 0; i19 < iA0014; i19++) {
                                            int i20 = 0;
                                            do {
                                                if ((iArr[i19] & (1 << i20)) != 0) {
                                                    c08760a2.A01(8);
                                                }
                                                i20++;
                                            } while (i20 < 8);
                                        }
                                        i8++;
                                    }
                                }
                            } else {
                                int iA0015 = c08760a2.A00(16);
                                if (iA0015 == 0) {
                                    c08760a2.A01(8);
                                    c08760a2.A01(16);
                                    c08760a2.A01(16);
                                    c08760a2.A01(6);
                                    c08760a2.A01(8);
                                    int iA0016 = c08760a2.A00(4) + 1;
                                    for (int i21 = 0; i21 < iA0016; i21++) {
                                        c08760a2.A01(8);
                                    }
                                } else {
                                    if (iA0015 != 1) {
                                        strA0C = AbstractC10410d4.A0C("floor type greater than 1 not decodable: ", iA0015);
                                        break;
                                    }
                                    int iA0017 = c08760a2.A00(5);
                                    int[] iArr2 = new int[iA0017];
                                    int i22 = -1;
                                    for (int i23 = 0; i23 < iA0017; i23++) {
                                        int iA0018 = c08760a2.A00(4);
                                        iArr2[i23] = iA0018;
                                        if (iA0018 > i22) {
                                            i22 = iA0018;
                                        }
                                    }
                                    int i24 = i22 + 1;
                                    int[] iArr3 = new int[i24];
                                    for (int i25 = 0; i25 < i24; i25++) {
                                        iArr3[i25] = c08760a2.A00(3) + 1;
                                        int iA0019 = c08760a2.A00(2);
                                        if (iA0019 > 0) {
                                            c08760a2.A01(8);
                                        }
                                        for (int i26 = 0; i26 < (1 << iA0019); i26++) {
                                            c08760a2.A01(8);
                                        }
                                    }
                                    c08760a2.A01(2);
                                    int iA0020 = c08760a2.A00(4);
                                    int i27 = 0;
                                    int i28 = 0;
                                    for (int i29 = 0; i29 < iA0017; i29++) {
                                        i27 += iArr3[iArr2[i29]];
                                        while (i28 < i27) {
                                            c08760a2.A01(iA0020);
                                            i28++;
                                        }
                                    }
                                }
                                i7++;
                            }
                        }
                    } else {
                        if (c08760a2.A00(16) != 0) {
                            strA0C = "placeholder of time domain transforms not zeroed out";
                            break;
                        }
                        i3++;
                    }
                }
                throw C06690Rt.A03(strA0C, null);
            }
            AbstractC08140Xl.A01(c08430Yp, 3, false);
            int iA0D = (int) c08430Yp.A0D();
            Charset charset = StandardCharsets.UTF_8;
            c08430Yp.A0J(charset, iA0D);
            long jA0D = c08430Yp.A0D();
            String[] strArr = new String[(int) jA0D];
            for (int i30 = 0; i30 < jA0D; i30++) {
                strArr[i30] = c08430Yp.A0J(charset, (int) c08430Yp.A0D());
            }
            if ((c08430Yp.A08() & 1) == 0) {
                throw C06690Rt.A03("framing bit expected to be set", null);
            }
            this.A01 = new C0Xm(strArr);
        }
        this.A03 = c08820aB;
        if (c08820aB == null) {
            return true;
        }
        C08850aE c08850aE2 = c08820aB.A02;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        arrayListA0t.add(c08850aE2.A06);
        arrayListA0t.add(c08820aB.A03);
        C0SA c0saA00 = AbstractC08140Xl.A00(ImmutableList.A0A(c08820aB.A01.A00));
        C06750Sa c06750SaA00 = C06750Sa.A00();
        c06750SaA00.A04("audio/ogg");
        c06750SaA00.A05("audio/vorbis");
        c06750SaA00.A03 = c08850aE2.A01;
        c06750SaA00.A0G = c08850aE2.A00;
        c06750SaA00.A04 = c08850aE2.A04;
        c06750SaA00.A0J = c08850aE2.A05;
        c06750SaA00.A0a = arrayListA0t;
        c06750SaA00.A0S = c0saA00;
        c09060aZ.A00 = AnonymousClass000.A0N(c06750SaA00);
        return true;
    }

    @Override // X.C0ZM
    public final void A02(boolean z) {
        super.A02(z);
        if (z) {
            this.A03 = null;
            this.A02 = null;
            this.A01 = null;
        }
        this.A00 = 0;
        this.A04 = false;
    }
}
