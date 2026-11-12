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

/* renamed from: X.0Z1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z1 implements C0KP {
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
    public long A0C;
    public long A0D;
    public C08430Yp A0E;
    public InterfaceC08890aI A0F;
    public C0Z6 A0G;
    public ImmutableList<InterfaceC09230aq> A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public C0M7[] A0L;
    public C0M7[] A0M;
    public final int A0N;
    public final SparseArray<C0Z6> A0O;
    public final C08430Yp A0P;
    public final C08430Yp A0Q;
    public final C08430Yp A0R;
    public final C08430Yp A0S;
    public final C08430Yp A0T;
    public final C0R9 A0U;
    public final C0ZE A0V;
    public final C08490Yv A0W;
    public final C0M7 A0X;
    public final C04720Jx A0Y;
    public final ArrayDeque<C0ZO> A0Z;
    public final ArrayDeque<C09100ad> A0a;
    public final List<C0SU> A0b;
    public final byte[] A0c;
    public final C0S2 A0d;
    public static final byte[] A0f = {-94, 57, 79, 82, 90, -101, 79, 20, -94, 68, 108, 66, 124, 100, -115, -12};
    public static final C0SU A0e = C06750Sa.A01(C06750Sa.A00(), "application/x-emsg");

    public C0Z1(C0R9 c0r9, C0M7 c0m7, C0S2 c0s2, List list, int i) {
        this.A0d = c0s2;
        this.A0N = i;
        this.A0U = c0r9;
        this.A0b = Collections.unmodifiableList(list);
        this.A0X = c0m7;
        this.A0Y = new C04720Jx();
        this.A0P = new C08430Yp(16);
        this.A0R = new C08430Yp(C0ZZ.A01);
        this.A0Q = new C08430Yp(6);
        this.A0S = AnonymousClass000.A0O();
        byte[] bArr = new byte[16];
        this.A0c = bArr;
        this.A0T = new C08430Yp(bArr);
        this.A0Z = AnonymousClass000.A0s();
        this.A0a = AnonymousClass000.A0s();
        this.A0O = AnonymousClass000.A0K();
        this.A0H = ImmutableList.of();
        this.A08 = -9223372036854775807L;
        this.A0A = -9223372036854775807L;
        this.A0D = -9223372036854775807L;
        this.A0F = InterfaceC08890aI.A00;
        this.A0M = new C0M7[0];
        this.A0L = new C0M7[0];
        this.A0V = new C0ZE(new C03990Gy(this, 0));
        this.A0W = new C08490Yv();
        this.A0C = -1L;
        this.A0B = -1L;
    }

    public static Pair<Long, C05330Mh> A00(C08430Yp c08430Yp, long j) throws C06690Rt {
        long jA0G;
        long jA0G2;
        int iA05 = AnonymousClass003.A05(c08430Yp);
        c08430Yp.A0R(4);
        long jA0F = c08430Yp.A0F();
        if (iA05 == 0) {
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
            int iA052 = c08430Yp.A05();
            if ((Integer.MIN_VALUE & iA052) != 0) {
                throw C06690Rt.A00("Unhandled indirect reference");
            }
            long jA0F2 = c08430Yp.A0F();
            iArr[i] = iA052 & Integer.MAX_VALUE;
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

    public static DrmInitData A01(List<C08990aS> list) {
        int size = list.size();
        ArrayList arrayListA0t = null;
        for (int i = 0; i < size; i++) {
            C08990aS c08990aS = list.get(i);
            if (((AbstractC08840aD) c08990aS).A00 == 1886614376) {
                if (arrayListA0t == null) {
                    arrayListA0t = AnonymousClass000.A0t();
                }
                byte[] bArr = c08990aS.A00.A02;
                C0RZ c0rzA00 = AbstractC06530Ra.A00(bArr);
                if (c0rzA00 == null) {
                    AbstractC06100Pi.A04("FragmentedMp4Extractor", "Skipped pssh atom (failed to extract uuid)");
                } else {
                    arrayListA0t.add(new DrmInitData.SchemeData(null, "video/mp4", c0rzA00.A01, bArr));
                }
            }
        }
        if (arrayListA0t == null) {
            return null;
        }
        return AnonymousClass003.A0L(null, arrayListA0t);
    }

    public static void A02(C08430Yp c08430Yp, C0ZK c0zk, int i) throws C06690Rt {
        int iA08 = AnonymousClass001.A08(c08430Yp, i + 8);
        byte[] bArr = AbstractC08510Yx.A00;
        int i2 = iA08 & 16777215;
        if ((i2 & 1) != 0) {
            throw C06690Rt.A01("Overriding TrackEncryptionBox parameters is unsupported.");
        }
        boolean zA1I = AnonymousClass002.A1I(i2 & 2);
        int iA0B = c08430Yp.A0B();
        if (iA0B == 0) {
            Arrays.fill(c0zk.A0E, 0, c0zk.A00, false);
            return;
        }
        int i3 = c0zk.A00;
        if (iA0B != i3) {
            throw C06690Rt.A00(AbstractC10410d4.A0L("Senc sample count ", " is different from fragment sample count", iA0B, i3));
        }
        C0ZK.A00(c08430Yp, c0zk, iA0B, zA1I);
    }

    @Override // X.C0KP
    public final /* bridge */ /* synthetic */ List A9p() {
        return this.A0H;
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        int i;
        int i2 = this.A0N;
        if ((i2 & 32) == 0) {
            interfaceC08890aI = new C0S1(interfaceC08890aI, this.A0d);
        }
        this.A0F = interfaceC08890aI;
        this.A02 = 0;
        this.A00 = 0;
        C0M7[] c0m7Arr = new C0M7[2];
        this.A0M = c0m7Arr;
        C0M7 c0m7 = this.A0X;
        int i3 = 0;
        if (c0m7 != null) {
            c0m7Arr[0] = c0m7;
            i = 1;
        } else {
            i = 0;
        }
        int i4 = i2 & 4;
        int i5 = 100;
        if (i4 != 0) {
            c0m7Arr[i] = interfaceC08890aI.ANT(100, 5);
            i5 = 101;
            i++;
        }
        C0M7[] c0m7Arr2 = this.A0M;
        C0PR.A03(AnonymousClass002.A1R(i, c0m7Arr2.length));
        C0M7[] c0m7Arr3 = (C0M7[]) Arrays.copyOf(c0m7Arr2, i);
        this.A0M = c0m7Arr3;
        for (C0M7 c0m72 : c0m7Arr3) {
            c0m72.A57(A0e);
        }
        List<C0SU> list = this.A0b;
        C0M7[] c0m7Arr4 = new C0M7[list.size()];
        this.A0L = c0m7Arr4;
        while (i3 < c0m7Arr4.length) {
            C0M7 c0m7ANT = this.A0F.ANT(i5, 3);
            c0m7ANT.A57(list.get(i3));
            c0m7Arr4 = this.A0L;
            c0m7Arr4[i3] = c0m7ANT;
            i3++;
            i5++;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:478:0x0aca, code lost:
    
        r54.A02 = 0;
        r54.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:489:0x0b05, code lost:
    
        if (r54.A02 != 3) goto L527;
     */
    /* JADX WARN: Code restructure failed: missing block: B:491:0x0b09, code lost:
    
        if (r5.A06 != false) goto L519;
     */
    /* JADX WARN: Code restructure failed: missing block: B:492:0x0b0b, code lost:
    
        r2 = r5.A05.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:493:0x0b0f, code lost:
    
        r54.A06 = r2[r5.A01];
        r2 = r5.A05.A03.A08.A0b;
     */
    /* JADX WARN: Code restructure failed: missing block: B:494:0x0b23, code lost:
    
        if (X.AbstractC006402v.A00(r2, "video/avc") == false) goto L516;
     */
    /* JADX WARN: Code restructure failed: missing block: B:495:0x0b25, code lost:
    
        r2 = r54.A0N & 64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:496:0x0b29, code lost:
    
        r1 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x0b2a, code lost:
    
        if (r2 != 0) goto L499;
     */
    /* JADX WARN: Code restructure failed: missing block: B:498:0x0b2c, code lost:
    
        r1 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:499:0x0b2d, code lost:
    
        r54.A0J = !r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:500:0x0b35, code lost:
    
        if (r5.A01 >= r5.A03) goto L520;
     */
    /* JADX WARN: Code restructure failed: missing block: B:501:0x0b37, code lost:
    
        ((X.C0QG) r55).AMs(r54.A06, false);
        r1 = r5.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:502:0x0b44, code lost:
    
        if (r1 == null) goto L511;
     */
    /* JADX WARN: Code restructure failed: missing block: B:503:0x0b46, code lost:
    
        r4 = r5.A0A;
        r3 = r4.A0G;
        r1 = r1.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:504:0x0b4c, code lost:
    
        if (r1 == 0) goto L506;
     */
    /* JADX WARN: Code restructure failed: missing block: B:505:0x0b4e, code lost:
    
        r3.A0R(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:506:0x0b51, code lost:
    
        r2 = r5.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:507:0x0b55, code lost:
    
        if (r4.A07 == false) goto L511;
     */
    /* JADX WARN: Code restructure failed: missing block: B:509:0x0b5b, code lost:
    
        if (r4.A0E[r2] == false) goto L511;
     */
    /* JADX WARN: Code restructure failed: missing block: B:510:0x0b5d, code lost:
    
        r3.A0R(r3.A0C() * 6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:512:0x0b6a, code lost:
    
        if (r5.A04() != false) goto L514;
     */
    /* JADX WARN: Code restructure failed: missing block: B:513:0x0b6c, code lost:
    
        r54.A0G = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:514:0x0b70, code lost:
    
        r54.A02 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:515:0x0b75, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:517:0x0b7c, code lost:
    
        if (X.AbstractC006402v.A00(r2, "video/hevc") == false) goto L498;
     */
    /* JADX WARN: Code restructure failed: missing block: B:518:0x0b7e, code lost:
    
        r2 = r54.A0N & 128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:519:0x0b83, code lost:
    
        r2 = r5.A0A.A0A;
     */
    /* JADX WARN: Code restructure failed: missing block: B:521:0x0b8e, code lost:
    
        if (r5.A05.A03.A02 != 1) goto L523;
     */
    /* JADX WARN: Code restructure failed: missing block: B:522:0x0b90, code lost:
    
        r54.A06 -= 8;
        ((X.C0QG) r55).AMs(8, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:523:0x0b9e, code lost:
    
        r2 = "audio/ac4".equals(r5.A05.A03.A08.A0b);
        r1 = r54.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:524:0x0bae, code lost:
    
        if (r2 == false) goto L589;
     */
    /* JADX WARN: Code restructure failed: missing block: B:525:0x0bb0, code lost:
    
        r54.A04 = r5.A01(r1, 7);
        r1 = r54.A06;
        r2 = r54.A0T;
        X.C0YG.A05(r2, r1);
        r5.A09.AL0(r2, 7);
        r2 = r54.A04 + 7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:526:0x0bc7, code lost:
    
        r54.A04 = r2;
        r54.A06 += r2;
        r54.A02 = 4;
        r54.A05 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:527:0x0bd4, code lost:
    
        r2 = r5.A05;
        r12 = r2.A03;
        r10 = r5.A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:528:0x0bdc, code lost:
    
        if (r5.A06 != false) goto L588;
     */
    /* JADX WARN: Code restructure failed: missing block: B:529:0x0bde, code lost:
    
        r1 = r2.A07[r5.A01];
     */
    /* JADX WARN: Code restructure failed: missing block: B:530:0x0be4, code lost:
    
        r6 = r54.A0U;
     */
    /* JADX WARN: Code restructure failed: missing block: B:531:0x0be6, code lost:
    
        if (r6 == null) goto L533;
     */
    /* JADX WARN: Code restructure failed: missing block: B:532:0x0be8, code lost:
    
        r1 = r6.A01(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:533:0x0bec, code lost:
    
        r11 = r12.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:534:0x0bee, code lost:
    
        if (r11 == 0) goto L590;
     */
    /* JADX WARN: Code restructure failed: missing block: B:535:0x0bf0, code lost:
    
        r3 = r54.A0Q;
        r8 = r3.A02;
        r8[0] = 0;
        r8[1] = 0;
        r8[2] = 0;
        r17 = 4 - r11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:536:0x0bfe, code lost:
    
        r3 = r54.A04;
        r4 = r54.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:537:0x0c02, code lost:
    
        if (r3 >= r4) goto L752;
     */
    /* JADX WARN: Code restructure failed: missing block: B:538:0x0c04, code lost:
    
        r4 = r54.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:539:0x0c06, code lost:
    
        if (r4 != 0) goto L753;
     */
    /* JADX WARN: Code restructure failed: missing block: B:541:0x0c0b, code lost:
    
        if (r54.A0L.length > 0) goto L544;
     */
    /* JADX WARN: Code restructure failed: missing block: B:543:0x0c0f, code lost:
    
        if (r54.A0J != false) goto L572;
     */
    /* JADX WARN: Code restructure failed: missing block: B:544:0x0c11, code lost:
    
        r4 = X.C0ZZ.A00(r12.A08);
     */
    /* JADX WARN: Code restructure failed: missing block: B:545:0x0c1e, code lost:
    
        if ((r11 + r4) > (r54.A06 - r54.A04)) goto L572;
     */
    /* JADX WARN: Code restructure failed: missing block: B:546:0x0c20, code lost:
    
        r55.readFully(r8, r17, r11 + r4);
        r3 = X.AnonymousClass001.A08(r3, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:547:0x0c2f, code lost:
    
        if (r3 < 0) goto L754;
     */
    /* JADX WARN: Code restructure failed: missing block: B:548:0x0c31, code lost:
    
        r54.A05 = r3 - r4;
        r13 = r54.A0R;
        r13.A0Q(0);
        r10.AL0(r13, 4);
        r54.A04 += 4;
        r54.A06 += r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:549:0x0c4d, code lost:
    
        if (r54.A0L.length <= 0) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:550:0x0c4f, code lost:
    
        if (r4 <= 0) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:551:0x0c51, code lost:
    
        r14 = r12.A08;
        r16 = r8[4];
        r13 = r14.A0b;
     */
    /* JADX WARN: Code restructure failed: missing block: B:552:0x0c5d, code lost:
    
        if (X.AbstractC006402v.A00(r13, "video/avc") != false) goto L555;
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x0c65, code lost:
    
        if (X.C0S4.A07(r14.A0W, "video/avc") == null) goto L557;
     */
    /* JADX WARN: Code restructure failed: missing block: B:556:0x0c6b, code lost:
    
        if ((r16 & 31) == 6) goto L563;
     */
    /* JADX WARN: Code restructure failed: missing block: B:558:0x0c73, code lost:
    
        if (X.AbstractC006402v.A00(r13, "video/hevc") != false) goto L561;
     */
    /* JADX WARN: Code restructure failed: missing block: B:560:0x0c7b, code lost:
    
        if (X.C0S4.A07(r14.A0W, "video/hevc") == null) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:562:0x0c82, code lost:
    
        if (((r16 & 126) >> 1) != 39) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:563:0x0c84, code lost:
    
        r3 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:564:0x0c85, code lost:
    
        r54.A0K = r3;
        r10.AL0(r3, r4);
        r54.A04 += r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:565:0x0c91, code lost:
    
        if (r4 <= 0) goto L761;
     */
    /* JADX WARN: Code restructure failed: missing block: B:567:0x0c95, code lost:
    
        if (r54.A0J != false) goto L762;
     */
    /* JADX WARN: Code restructure failed: missing block: B:569:0x0c9d, code lost:
    
        if (X.C0ZZ.A07(r12.A08, r8, r4) == false) goto L763;
     */
    /* JADX WARN: Code restructure failed: missing block: B:570:0x0c9f, code lost:
    
        r54.A0J = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:571:0x0ca3, code lost:
    
        r3 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:572:0x0ca5, code lost:
    
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:574:0x0caa, code lost:
    
        if (r54.A0K == false) goto L587;
     */
    /* JADX WARN: Code restructure failed: missing block: B:575:0x0cac, code lost:
    
        r14 = r54.A0S;
        r14.A0O(r4);
        r55.readFully(r14.A02, 0, r4);
        r10.AL0(r14, r54.A05);
        r15 = r54.A05;
        r3 = X.C0ZZ.A01(r14.A02, r14.A00);
        r14.A0Q(0);
        r14.A0P(r3);
        r13 = r12.A08.A0F;
        r4 = r54.A0V;
     */
    /* JADX WARN: Code restructure failed: missing block: B:576:0x0cd4, code lost:
    
        if (r13 != (-1)) goto L584;
     */
    /* JADX WARN: Code restructure failed: missing block: B:578:0x0cd8, code lost:
    
        if (r4.A00 == 0) goto L580;
     */
    /* JADX WARN: Code restructure failed: missing block: B:579:0x0cda, code lost:
    
        r4.A01(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:580:0x0cdd, code lost:
    
        r4.A02(r14, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:581:0x0ce6, code lost:
    
        if ((r5.A00() & 4) == 0) goto L583;
     */
    /* JADX WARN: Code restructure failed: missing block: B:582:0x0ce8, code lost:
    
        X.C0ZE.A00(r4, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:583:0x0ceb, code lost:
    
        r54.A04 += r15;
        r54.A05 -= r15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:585:0x0cf9, code lost:
    
        if (r4.A00 == r13) goto L580;
     */
    /* JADX WARN: Code restructure failed: missing block: B:586:0x0cfb, code lost:
    
        r4.A01(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:587:0x0cff, code lost:
    
        r15 = r10.AKz(r55, r4, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:588:0x0d06, code lost:
    
        r1 = r5.A0A.A0C[r5.A01];
     */
    /* JADX WARN: Code restructure failed: missing block: B:589:0x0d10, code lost:
    
        r2 = r5.A01(r1, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:590:0x0d16, code lost:
    
        r3 = r54.A04;
        r4 = r54.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:591:0x0d1a, code lost:
    
        if (r3 >= r4) goto L769;
     */
    /* JADX WARN: Code restructure failed: missing block: B:592:0x0d1c, code lost:
    
        r54.A04 += r10.AKz(r55, r4 - r3, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:593:0x0d29, code lost:
    
        r12 = r5.A00();
     */
    /* JADX WARN: Code restructure failed: missing block: B:594:0x0d2f, code lost:
    
        if (r54.A0J != false) goto L596;
     */
    /* JADX WARN: Code restructure failed: missing block: B:595:0x0d31, code lost:
    
        r12 = r12 | 67108864;
     */
    /* JADX WARN: Code restructure failed: missing block: B:596:0x0d34, code lost:
    
        r3 = r5.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:597:0x0d38, code lost:
    
        if (r3 == null) goto L610;
     */
    /* JADX WARN: Code restructure failed: missing block: B:598:0x0d3a, code lost:
    
        r3 = r3.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:599:0x0d3c, code lost:
    
        r10.AL3(r3, r12, r4, 0, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:600:0x0d43, code lost:
    
        r4 = r54.A0a;
     */
    /* JADX WARN: Code restructure failed: missing block: B:601:0x0d49, code lost:
    
        if (r4.isEmpty() != false) goto L765;
     */
    /* JADX WARN: Code restructure failed: missing block: B:602:0x0d4b, code lost:
    
        r8 = r4.removeFirst();
        r3 = r54.A03;
        r12 = r8.A00;
        r54.A03 = r3 - r12;
        r3 = r8.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:603:0x0d5c, code lost:
    
        if (r8.A02 == false) goto L605;
     */
    /* JADX WARN: Code restructure failed: missing block: B:604:0x0d5e, code lost:
    
        r3 = r3 + r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:605:0x0d5f, code lost:
    
        if (r6 == null) goto L607;
     */
    /* JADX WARN: Code restructure failed: missing block: B:606:0x0d61, code lost:
    
        r3 = r6.A01(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:607:0x0d65, code lost:
    
        r11 = r54.A0M;
        r10 = r11.length;
        r9 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:608:0x0d69, code lost:
    
        if (r9 >= r10) goto L768;
     */
    /* JADX WARN: Code restructure failed: missing block: B:609:0x0d6b, code lost:
    
        r11[r9].AL3(null, 1, r12, r54.A03, r3);
        r9 = r9 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:610:0x0d7e, code lost:
    
        r3 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:612:0x0d84, code lost:
    
        if (r5.A04() != false) goto L514;
     */
    /* JADX WARN: Code restructure failed: missing block: B:613:0x0d86, code lost:
    
        r54.A0G = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:616:0x0d9c, code lost:
    
        throw X.C06690Rt.A03("Invalid NAL length", null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:628:0x0dc3, code lost:
    
        r1 = X.AnonymousClass000.A0o(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:630:0x0dd3, code lost:
    
        r1.append(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:632:0x0ddf, code lost:
    
        throw X.C06690Rt.A03(r1.toString(), null);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0295  */
    /* JADX WARN: Removed duplicated region for block: B:300:0x06d4  */
    /* JADX WARN: Removed duplicated region for block: B:318:0x0722  */
    /* JADX WARN: Removed duplicated region for block: B:321:0x072f  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:644:0x0de0 A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r5v11 */
    /* JADX WARN: Type inference failed for: r5v12, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r5v14 */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r55, X.C05060Lf r56) throws X.C06690Rt, java.lang.NumberFormatException, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 3559
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z1.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        SparseArray<C0Z6> sparseArray = this.A0O;
        int size = sparseArray.size();
        for (int i = 0; i < size; i++) {
            sparseArray.valueAt(i).A03();
        }
        this.A0a.clear();
        this.A03 = 0;
        this.A0V.A03.clear();
        this.A0A = j2;
        this.A0Z.clear();
        this.A0B = -1L;
        this.A02 = 0;
        this.A00 = 0;
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) throws EOFException, InterruptedIOException {
        InterfaceC09230aq interfaceC09230aqA00 = C0ZS.A00(interfaceC08860aF, true);
        this.A0H = interfaceC09230aqA00 != null ? ImmutableList.A04(interfaceC09230aqA00) : ImmutableList.of();
        return AnonymousClass002.A1U(interfaceC09230aqA00);
    }

    @Deprecated
    public C0Z1() {
        this(null, null, C0S2.A00, ImmutableList.of(), 32);
    }
}
