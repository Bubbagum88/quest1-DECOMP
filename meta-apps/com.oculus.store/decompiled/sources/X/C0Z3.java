package X;

import android.util.Pair;
import android.util.SparseArray;
import androidx.media3.common.DrmInitData;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.io.EOFException;
import java.io.InterruptedIOException;
import java.math.RoundingMode;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.UUID;

/* renamed from: X.0Z3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z3 implements C0KP {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public SparseArray<C0ZF> A0C;
    public C08430Yp A0D;
    public InterfaceC08890aI A0E;
    public C0ZF A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public C0M7[] A0K;
    public C0M7[] A0L;
    public final C08430Yp A0M;
    public final C08430Yp A0N;
    public final C08430Yp A0O;
    public final C08430Yp A0P;
    public final C08430Yp A0Q;
    public final C04720Jx A0R;
    public final C0ZI A0S;
    public final ArrayDeque<C0ZP> A0T;
    public final ArrayDeque<C09150ai> A0U;
    public final List<C0SU> A0V;
    public final byte[] A0W;
    public static final InterfaceC02950Cs A0Y = new C52572g6(1);
    public static final byte[] A0Z = {-94, 57, 79, 82, 90, -101, 79, 20, -94, 68, 108, 66, 124, 100, -115, -12};
    public static final C0SU A0X = C06750Sa.A01(C06750Sa.A00(), "application/x-emsg");

    public C0Z3() {
        List list = Collections.EMPTY_LIST;
        this.A0S = new C0ZI();
        this.A0V = Collections.unmodifiableList(list);
        this.A0R = new C04720Jx();
        this.A0M = new C08430Yp(16);
        this.A0P = new C08430Yp(C0ZZ.A01);
        this.A0O = new C08430Yp(5);
        this.A0N = new C08430Yp();
        byte[] bArr = new byte[16];
        this.A0W = bArr;
        this.A0Q = new C08430Yp(bArr);
        this.A0T = new ArrayDeque<>();
        this.A0U = new ArrayDeque<>();
        this.A0C = new SparseArray<>();
        this.A08 = -9223372036854775807L;
        this.A0A = -9223372036854775807L;
        this.A0B = -9223372036854775807L;
        this.A02 = 0;
        this.A00 = 0;
    }

    public static Pair<Long, C05330Mh> A00(C08430Yp c08430Yp, long j) throws C06690Rt {
        long jA0G;
        long jA0G2;
        int iA06 = AnonymousClass003.A06(c08430Yp);
        c08430Yp.A0R(4);
        long jA0F = c08430Yp.A0F();
        if (iA06 == 0) {
            jA0G = c08430Yp.A0F();
            jA0G2 = c08430Yp.A0F();
        } else {
            jA0G = c08430Yp.A0G();
            jA0G2 = c08430Yp.A0G();
        }
        long j2 = j + jA0G2;
        RoundingMode roundingMode = RoundingMode.DOWN;
        long jA0H = Util.A0H(roundingMode, jA0G, 1000000L, jA0F);
        c08430Yp.A0R(2);
        int iA0C = c08430Yp.A0C();
        int[] iArr = new int[iA0C];
        long[] jArr = new long[iA0C];
        long[] jArr2 = new long[iA0C];
        long[] jArr3 = new long[iA0C];
        for (int i = 0; i < iA0C; i++) {
            int iA05 = c08430Yp.A05();
            if ((Integer.MIN_VALUE & iA05) != 0) {
                throw C06690Rt.A01("Unhandled indirect reference");
            }
            long jA0F2 = c08430Yp.A0F();
            iArr[i] = iA05 & Integer.MAX_VALUE;
            jArr[i] = j2;
            jArr3[i] = jA0H;
            jA0G += jA0F2;
            jA0H = Util.A0H(roundingMode, jA0G, 1000000L, jA0F);
            jArr2[i] = jA0H - jArr3[i];
            c08430Yp.A0R(4);
            j2 += iArr[i];
        }
        return Pair.create(Long.valueOf(jA0H), new C05330Mh(iArr, jArr, jArr2, jArr3));
    }

    public static DrmInitData A01(List<C09000aT> list) {
        int size = list.size();
        ArrayList arrayListA0t = null;
        for (int i = 0; i < size; i++) {
            C09000aT c09000aT = list.get(i);
            if (((AbstractC08690Zv) c09000aT).A00 == 1886614376) {
                if (arrayListA0t == null) {
                    arrayListA0t = AnonymousClass000.A0t();
                }
                byte[] bArr = c09000aT.A00.A02;
                C08430Yp c08430Yp = new C08430Yp(bArr);
                if (c08430Yp.A00 >= 32 && AnonymousClass001.A08(c08430Yp, 0) == c08430Yp.A04() + 4 && c08430Yp.A05() == 1886614376) {
                    int iA05 = (c08430Yp.A05() >> 24) & 255;
                    if (iA05 > 1) {
                        AbstractC06100Pi.A04("PsshAtomUtil", AbstractC10410d4.A0C("Unsupported pssh version: ", iA05));
                    } else {
                        UUID uuid = new UUID(c08430Yp.A0E(), c08430Yp.A0E());
                        if (iA05 == 1) {
                            c08430Yp.A0R(c08430Yp.A0B() * 16);
                        }
                        int iA0B = c08430Yp.A0B();
                        if (iA0B == c08430Yp.A04()) {
                            c08430Yp.A0T(new byte[iA0B], 0, iA0B);
                            arrayListA0t.add(new DrmInitData.SchemeData(null, "video/mp4", uuid, bArr));
                        }
                    }
                    AbstractC06100Pi.A04("FragmentedMp4Extractor3", "Skipped pssh atom (failed to extract uuid)");
                } else {
                    AbstractC06100Pi.A04("FragmentedMp4Extractor3", "Skipped pssh atom (failed to extract uuid)");
                }
            }
        }
        if (arrayListA0t == null) {
            return null;
        }
        return AnonymousClass003.A0L(null, arrayListA0t);
    }

    public static C06750Sa A02(int i) {
        C06750Sa c06750Sa = new C06750Sa();
        c06750Sa.A0W = Integer.toString(i);
        return c06750Sa;
    }

    /* JADX WARN: Code restructure failed: missing block: B:826:0x11ee, code lost:
    
        r0.append(r3);
        r0 = r0.toString();
     */
    /* JADX WARN: Code restructure failed: missing block: B:829:0x11fa, code lost:
    
        r73.A02 = 0;
        r73.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:830:0x1201, code lost:
    
        return;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:197:0x0407  */
    /* JADX WARN: Removed duplicated region for block: B:347:0x0753 A[PHI: r56
  0x0753: PHI (r56v2 java.lang.String) = (r56v1 java.lang.String), (r56v4 java.lang.String) binds: [B:327:0x06ce, B:331:0x06dc] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:354:0x0769  */
    /* JADX WARN: Removed duplicated region for block: B:359:0x0791  */
    /* JADX WARN: Removed duplicated region for block: B:447:0x098e  */
    /* JADX WARN: Removed duplicated region for block: B:457:0x09bc  */
    /* JADX WARN: Removed duplicated region for block: B:513:0x0b20  */
    /* JADX WARN: Removed duplicated region for block: B:596:0x0c73  */
    /* JADX WARN: Removed duplicated region for block: B:598:0x0c91  */
    /* JADX WARN: Removed duplicated region for block: B:730:0x0ffd  */
    /* JADX WARN: Removed duplicated region for block: B:738:0x1028  */
    /* JADX WARN: Removed duplicated region for block: B:744:0x1046  */
    /* JADX WARN: Removed duplicated region for block: B:747:0x1055  */
    /* JADX WARN: Removed duplicated region for block: B:759:0x1083  */
    /* JADX WARN: Removed duplicated region for block: B:773:0x10d2  */
    /* JADX WARN: Removed duplicated region for block: B:892:0x0c8d A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A03(long r74) throws X.C06690Rt {
        /*
            Method dump skipped, instructions count: 4610
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z3.A03(long):void");
    }

    public static void A04(C08430Yp c08430Yp, C0ZR c0zr, int i) throws C06690Rt {
        String strA0L;
        int iA08 = AnonymousClass001.A08(c08430Yp, i + 8) & 16777215;
        if ((iA08 & 1) == 0) {
            boolean zA1I = AnonymousClass002.A1I(iA08 & 2);
            int iA0B = c08430Yp.A0B();
            int i2 = c0zr.A00;
            if (iA0B == i2) {
                Arrays.fill(c0zr.A0D, 0, iA0B, zA1I);
                int iA04 = c08430Yp.A04();
                C08430Yp c08430Yp2 = c0zr.A0F;
                c08430Yp2.A0O(iA04);
                c0zr.A07 = true;
                c0zr.A08 = true;
                c08430Yp.A0T(c08430Yp2.A02, 0, c08430Yp2.A00);
                c08430Yp2.A0Q(0);
                c0zr.A08 = false;
                return;
            }
            strA0L = AbstractC10410d4.A0L("Length mismatch: ", ", ", iA0B, i2);
        } else {
            strA0L = "Overriding TrackEncryptionBox parameters is unsupported.";
        }
        throw C06690Rt.A01(strA0L);
    }

    /* JADX WARN: Removed duplicated region for block: B:116:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x014a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A05(X.InterfaceC08860aF r14, boolean r15) throws X.C06690Rt {
        /*
            Method dump skipped, instructions count: 422
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z3.A05(X.0aF, boolean):boolean");
    }

    @Override // X.C0KP
    public final /* synthetic */ List A9p() {
        return ImmutableList.of();
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        this.A0E = interfaceC08890aI;
    }

    /* JADX WARN: Code restructure failed: missing block: B:106:0x02ec, code lost:
    
        if (r10.A05.A02 != 1) goto L108;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x02ee, code lost:
    
        r33.A06 = r6 - 8;
        ((X.C0QG) r34).AMs(8, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x02f9, code lost:
    
        r7 = r33.A0F;
        r4 = X.C0ZF.A00(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x02ff, code lost:
    
        if (r4 != null) goto L232;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0301, code lost:
    
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0302, code lost:
    
        r33.A04 = r5;
        r33.A06 += r5;
        r33.A02 = 4;
        r33.A05 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x030d, code lost:
    
        r5 = r33.A0F;
        r4 = r5.A09;
        r15 = r5.A05;
        r12 = r5.A08;
        r4 = r5.A01;
        r30 = r4.A0B[r4];
        r4 = r15.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0323, code lost:
    
        if (r4 == 0) goto L189;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0325, code lost:
    
        r14 = r33.A0O;
        r13 = r14.A02;
        r13[0] = 0;
        r13[1] = 0;
        r13[2] = 0;
        r21 = r4 + 1;
        r20 = 4 - r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x0333, code lost:
    
        r4 = r33.A04;
        r5 = r33.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0337, code lost:
    
        if (r4 >= r5) goto L290;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0339, code lost:
    
        r5 = r33.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x033b, code lost:
    
        if (r5 != 0) goto L291;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x033d, code lost:
    
        r34.readFully(r13, r20, r21);
        r4 = X.AnonymousClass001.A08(r14, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x0348, code lost:
    
        if (r4 < 1) goto L292;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x034a, code lost:
    
        r33.A05 = r4 - 1;
        r4 = r33.A0P;
        r4.A0Q(0);
        r12.AL0(r4, 4);
        r12.AL0(r14, 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x035c, code lost:
    
        if (r33.A0K.length <= 0) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x035e, code lost:
    
        r6 = r15.A06.A0b;
        r7 = r13[4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x036a, code lost:
    
        if ("video/avc".equals(r6) == false) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x036f, code lost:
    
        if ((r7 & 31) == 6) goto L131;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0377, code lost:
    
        if ("video/hevc".equals(r6) == false) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x037e, code lost:
    
        if (((r7 & 126) >> 1) != 39) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0380, code lost:
    
        r4 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0381, code lost:
    
        r33.A0J = r4;
        r33.A04 += 5;
        r33.A06 += r20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0390, code lost:
    
        r4 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x0394, code lost:
    
        if (r33.A0J == false) goto L187;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x0396, code lost:
    
        r11 = r33.A0N;
        r11.A0O(r5);
        r34.readFully(r11.A02, 0, r5);
        r12.AL0(r11, r33.A05);
        r10 = r33.A05;
        r5 = X.C0ZZ.A01(r11.A02, r11.A00);
        r11.A0Q("video/hevc".equals(r15.A06.A0b) ? 1 : 0);
        r11.A0P(r5);
        r4 = r33.A0K;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x03c7, code lost:
    
        if (r11.A04() <= 1) goto L297;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x03c9, code lost:
    
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x03ce, code lost:
    
        if (r11.A04() != 0) goto L184;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x03d0, code lost:
    
        r5 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x03d1, code lost:
    
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:145:0x03d6, code lost:
    
        if (r11.A04() != 0) goto L181;
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x03d8, code lost:
    
        r4 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x03d9, code lost:
    
        r8 = r11.A01 + r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:148:0x03dd, code lost:
    
        if (r4 == (-1)) goto L179;
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x03e3, code lost:
    
        if (r4 > r11.A04()) goto L179;
     */
    /* JADX WARN: Code restructure failed: missing block: B:151:0x03e5, code lost:
    
        if (r5 != 4) goto L299;
     */
    /* JADX WARN: Code restructure failed: missing block: B:153:0x03e9, code lost:
    
        if (r4 < 8) goto L300;
     */
    /* JADX WARN: Code restructure failed: missing block: B:154:0x03eb, code lost:
    
        r5 = r11.A08();
        r7 = r11.A0C();
     */
    /* JADX WARN: Code restructure failed: missing block: B:155:0x03f5, code lost:
    
        if (r7 != 49) goto L178;
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x03f7, code lost:
    
        r18 = r11.A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x03fb, code lost:
    
        r17 = r11.A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x0403, code lost:
    
        if (r7 != 47) goto L160;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x0405, code lost:
    
        r11.A0R(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x040a, code lost:
    
        if (r5 != 181) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x040c, code lost:
    
        if (r7 == 49) goto L165;
     */
    /* JADX WARN: Code restructure failed: missing block: B:164:0x0410, code lost:
    
        if (r7 != 47) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x0412, code lost:
    
        r16 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:166:0x0418, code lost:
    
        if (r17 == 3) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x041a, code lost:
    
        r16 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x041c, code lost:
    
        if (r7 != 49) goto L172;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x0423, code lost:
    
        if (r18 != 1195456820) goto L301;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x0425, code lost:
    
        r16 = r16 & true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x0427, code lost:
    
        if (r16 == false) goto L302;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x0429, code lost:
    
        r5 = r11.A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x042f, code lost:
    
        if ((r5 & 64) == 0) goto L303;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x0431, code lost:
    
        r11.A0R(1);
        r16 = (r5 & 31) * 3;
        r4 = r11.A01;
        r7 = r4.length;
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:176:0x0440, code lost:
    
        if (r5 >= r7) goto L304;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x0442, code lost:
    
        r6 = r4[r5];
        r11.A0Q(r4);
        r6.AL0(r11, r16);
        r6.AL3(null, 1, r16, 0, r30);
        r5 = r5 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x045e, code lost:
    
        r18 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x0461, code lost:
    
        X.AbstractC06100Pi.A04("CeaUtil", "Skipping remainder of malformed SEI NAL unit.");
        r8 = r11.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x046a, code lost:
    
        r11.A0Q(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:181:0x046f, code lost:
    
        r6 = r11.A08();
        r4 = r4 + r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x0476, code lost:
    
        if (r6 == 255) goto L310;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x047a, code lost:
    
        r6 = r11.A08();
        r5 = r5 + r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x0481, code lost:
    
        if (r6 == 255) goto L307;
     */
    /* JADX WARN: Code restructure failed: missing block: B:187:0x0485, code lost:
    
        r10 = r12.AKz(r34, r5, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:188:0x0489, code lost:
    
        r33.A04 += r10;
        r33.A05 -= r10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:189:0x0495, code lost:
    
        r4 = r33.A04;
        r5 = r33.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x0499, code lost:
    
        if (r4 >= r5) goto L315;
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x049b, code lost:
    
        r33.A04 += r12.AKz(r34, r5 - r4, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:192:0x04a6, code lost:
    
        r27 = r4.A0E[r4];
        r7 = r33.A0F;
        r4 = X.C0ZF.A00(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:193:0x04b2, code lost:
    
        if (r4 == null) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x04b4, code lost:
    
        r27 = (r27 ? 1 : 0) | 1073741824;
        r6 = r4.A01;
        r27 = r27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:195:0x04ba, code lost:
    
        if (r7 == null) goto L201;
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x04bc, code lost:
    
        r2 = r7.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x04be, code lost:
    
        if (r2 == null) goto L201;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x04c6, code lost:
    
        if (r2.A06.A0b != "application/x-mp4-vtt") goto L201;
     */
    /* JADX WARN: Code restructure failed: missing block: B:200:0x04c8, code lost:
    
        r27 = (r27 == true ? 1 : 0) | 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x04ca, code lost:
    
        r12.AL3(r6, r27, r5, 0, r30);
     */
    /* JADX WARN: Code restructure failed: missing block: B:202:0x04d5, code lost:
    
        r4 = r33.A0U;
     */
    /* JADX WARN: Code restructure failed: missing block: B:203:0x04db, code lost:
    
        if (r4.isEmpty() != false) goto L311;
     */
    /* JADX WARN: Code restructure failed: missing block: B:204:0x04dd, code lost:
    
        r4 = r4.removeFirst();
        r2 = r33.A03;
        r9 = r4.A00;
        r33.A03 = r2 - r9;
        r4 = r4.A01 + r30;
        r8 = r33.A0L;
        r7 = r8.length;
        r6 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x04f2, code lost:
    
        if (r6 >= r7) goto L314;
     */
    /* JADX WARN: Code restructure failed: missing block: B:206:0x04f4, code lost:
    
        r8[r6].AL3(null, 1, r9, r33.A03, r4);
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x0504, code lost:
    
        r6 = null;
        r27 = r27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:208:0x0506, code lost:
    
        r5 = r33.A0F;
        r5.A01++;
        r4 = r5.A00 + 1;
        r5.A00 = r4;
        r2 = r5.A09.A0A;
        r3 = r5.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:209:0x051c, code lost:
    
        if (r4 != r2[r3]) goto L230;
     */
    /* JADX WARN: Code restructure failed: missing block: B:210:0x051e, code lost:
    
        r5.A02 = r3 + 1;
        r5.A00 = 0;
        r33.A0F = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x0547, code lost:
    
        r4 = r10.A09.A09;
        r5 = r10.A01;
        r6 = r4[r5];
        r33.A06 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x0553, code lost:
    
        if (r5 >= r10.A03) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:217:0x0555, code lost:
    
        ((X.C0QG) r34).AMs(r6, false);
        r3 = r33.A0F;
        r2 = X.C0ZF.A00(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x0560, code lost:
    
        if (r2 == null) goto L227;
     */
    /* JADX WARN: Code restructure failed: missing block: B:219:0x0562, code lost:
    
        r5 = r3.A09;
        r4 = r5.A0F;
        r2 = r2.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:220:0x0568, code lost:
    
        if (r2 == 0) goto L222;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x056a, code lost:
    
        r4.A0R(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:222:0x056d, code lost:
    
        r3 = r3.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:223:0x0571, code lost:
    
        if (r5.A07 == false) goto L227;
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x0577, code lost:
    
        if (r5.A0D[r3] == false) goto L227;
     */
    /* JADX WARN: Code restructure failed: missing block: B:226:0x0579, code lost:
    
        r4.A0R(r4.A0C() * 6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:227:0x0582, code lost:
    
        r5 = r33.A0F;
        r5.A01++;
        r4 = r5.A00 + 1;
        r5.A00 = r4;
        r2 = r5.A09.A0A;
        r3 = r5.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:228:0x0598, code lost:
    
        if (r4 != r2[r3]) goto L230;
     */
    /* JADX WARN: Code restructure failed: missing block: B:229:0x059a, code lost:
    
        r5.A02 = r3 + 1;
        r5.A00 = 0;
        r33.A0F = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:0x05a4, code lost:
    
        r33.A02 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:231:0x05a8, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x05a9, code lost:
    
        r10 = r4.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:233:0x05ab, code lost:
    
        if (r10 == 0) goto L246;
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x05ad, code lost:
    
        r13 = r7.A09.A0F;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x05b1, code lost:
    
        r12 = r7.A09;
        r5 = r7.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:236:0x05b7, code lost:
    
        if (r12.A07 == false) goto L239;
     */
    /* JADX WARN: Code restructure failed: missing block: B:237:0x05b9, code lost:
    
        r11 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:238:0x05be, code lost:
    
        if (r12.A0D[r5] != false) goto L240;
     */
    /* JADX WARN: Code restructure failed: missing block: B:239:0x05c0, code lost:
    
        r11 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:240:0x05c1, code lost:
    
        r6 = r7.A07;
        r5 = r6.A02;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:241:0x05c6, code lost:
    
        if (r11 == false) goto L243;
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x05c8, code lost:
    
        r4 = 128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:243:0x05ca, code lost:
    
        X.AnonymousClass000.A15(r4, r5, r10, 0);
        r6.A0Q(0);
        r7 = r7.A08;
        r7.AL0(r6, 1);
        r7.AL0(r13, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:244:0x05d8, code lost:
    
        if (r11 != false) goto L247;
     */
    /* JADX WARN: Code restructure failed: missing block: B:245:0x05da, code lost:
    
        r5 = r10 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:246:0x05de, code lost:
    
        r4 = r4.A04;
        r13 = r7.A06;
        r10 = r4.length;
        r13.A0S(r4, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:247:0x05e7, code lost:
    
        r6 = r12.A0F;
        r5 = r6.A0C();
        r6.A0R(-2);
        r4 = (r5 * 6) + 2;
        r7.AL0(r6, r4);
        r5 = (r10 + 1) + r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:248:0x05fd, code lost:
    
        r0 = "Invalid NAL length";
     */
    /* JADX WARN: Code restructure failed: missing block: B:252:0x0609, code lost:
    
        throw X.C06690Rt.A01(r0);
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r34, X.C05060Lf r35) throws X.C06690Rt, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 1548
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z3.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        SparseArray<C0ZF> sparseArray = this.A0C;
        int size = sparseArray.size();
        for (int i = 0; i < size; i++) {
            sparseArray.valueAt(i).A01();
        }
        this.A0U.clear();
        this.A03 = 0;
        this.A0A = j2;
        this.A0T.clear();
        this.A02 = 0;
        this.A00 = 0;
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) throws EOFException, InterruptedIOException {
        boolean z;
        int i;
        C0QG c0qg = (C0QG) interfaceC08860aF;
        long j = c0qg.A04;
        long j2 = 4096;
        if (j != -1 && j <= 4096) {
            j2 = j;
        }
        int i2 = (int) j2;
        C08430Yp c08430Yp = new C08430Yp(64);
        int i3 = 0;
        boolean z2 = false;
        while (i3 < i2) {
            c08430Yp.A0O(8);
            if (!interfaceC08860aF.AIZ(c08430Yp.A02, 0, 8, true)) {
                break;
            }
            long jA0F = c08430Yp.A0F();
            int iA05 = c08430Yp.A05();
            if (jA0F == 1) {
                interfaceC08860aF.AIY(c08430Yp.A02, 8, 8);
                c08430Yp.A0P(16);
                jA0F = c08430Yp.A0E();
                i = 16;
            } else {
                if (jA0F == 0 && j != -1) {
                    jA0F = 8 + (j - (c0qg.A02 + c0qg.A01));
                }
                i = 8;
            }
            long j3 = i;
            if (jA0F < j3) {
                break;
            }
            i3 += i;
            if (iA05 == 1836019574) {
                i2 += (int) jA0F;
                if (j != -1 && i2 > j) {
                    i2 = (int) j;
                }
            } else {
                if (iA05 == 1836019558 || iA05 == 1836475768) {
                    z = true;
                    break;
                }
                if ((i3 + jA0F) - j3 >= i2) {
                    break;
                }
                int i4 = (int) (jA0F - j3);
                i3 += i4;
                if (iA05 == 1718909296) {
                    if (i4 < 8) {
                        return false;
                    }
                    c08430Yp.A0O(i4);
                    interfaceC08860aF.AIY(c08430Yp.A02, 0, i4);
                    int i5 = i4 / 4;
                    for (int i6 = 0; i6 < i5; i6++) {
                        if (i6 != 1) {
                            int iA052 = c08430Yp.A05();
                            if ((iA052 >>> 8) != 3368816) {
                                int[] iArr = AbstractC09210ao.A00;
                                int i7 = 0;
                                while (iArr[i7] != iA052) {
                                    i7++;
                                    if (i7 < 29) {
                                    }
                                }
                            }
                            z2 = true;
                            break;
                        }
                        c08430Yp.A0R(4);
                    }
                    if (!z2) {
                        return false;
                    }
                } else if (i4 != 0) {
                    c0qg.A02(i4, false);
                }
            }
        }
        z = false;
        return z2 && true == z;
    }
}
