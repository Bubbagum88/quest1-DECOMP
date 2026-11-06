package X;

import android.util.Pair;
import android.util.SparseArray;
import androidx.media3.common.DrmInitData;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.math.RoundingMode;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0Z2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z2 implements C0KP {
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
    public C08430Yp A0D;
    public InterfaceC08890aI A0E;
    public C0Z7 A0F;
    public boolean A0G;
    public boolean A0H;
    public C0M7[] A0I;
    public C0M7[] A0J;
    public final int A0K;
    public final SparseArray<C0Z7> A0L;
    public final C08430Yp A0M;
    public final C08430Yp A0N;
    public final C08430Yp A0O;
    public final C08430Yp A0P;
    public final C08430Yp A0Q;
    public final C0ZE A0R;
    public final C08490Yv A0S;
    public final C0M7 A0T;
    public final C04720Jx A0U;
    public final ArrayDeque<C0ZO> A0V;
    public final ArrayDeque<C09110ae> A0W;
    public final List<C0SU> A0X;
    public final byte[] A0Y;
    public static final byte[] A0a = {-94, 57, 79, 82, 90, -101, 79, 20, -94, 68, 108, 66, 124, 100, -115, -12};
    public static final C0SU A0Z = C06750Sa.A01(C06750Sa.A00(), "application/x-emsg");

    public C0Z2(C0M7 c0m7, List list, int i) {
        this.A0K = i;
        this.A0X = Collections.unmodifiableList(list);
        this.A0T = c0m7;
        this.A0U = new C04720Jx();
        this.A0M = new C08430Yp(16);
        this.A0P = new C08430Yp(C0ZZ.A01);
        this.A0O = new C08430Yp(5);
        this.A0N = AnonymousClass000.A0O();
        byte[] bArr = new byte[16];
        this.A0Y = bArr;
        this.A0Q = new C08430Yp(bArr);
        this.A0V = AnonymousClass000.A0s();
        this.A0W = AnonymousClass000.A0s();
        this.A0L = AnonymousClass000.A0K();
        this.A08 = -9223372036854775807L;
        this.A0A = -9223372036854775807L;
        this.A0C = -9223372036854775807L;
        this.A0E = InterfaceC08890aI.A00;
        this.A0J = new C0M7[0];
        this.A0I = new C0M7[0];
        this.A0R = C07Q.A03(C07O.A14) ? new C0ZE(new C03990Gy(this, 1)) : null;
        this.A0S = new C08490Yv();
        this.A0B = -1L;
    }

    public static long A00(C08430Yp c08430Yp) throws C06690Rt {
        if (AnonymousClass003.A05(c08430Yp) != 1) {
            return c08430Yp.A0F();
        }
        if (!C07Q.A03(C07O.A24)) {
            return c08430Yp.A0G();
        }
        long jA0E = c08430Yp.A0E();
        if (jA0E < 0) {
            throw C06690Rt.A03(AbstractC10410d4.A0M("Corrupt tfdt: baseMediaDecodeTime has bit 63 set (", ")", jA0E), null);
        }
        return jA0E;
    }

    public static Pair<Long, C05330Mh> A01(C08430Yp c08430Yp, long j) throws C06690Rt {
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

    public static DrmInitData A02(List<C08990aS> list) {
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

    public static void A03(C08430Yp c08430Yp, C0ZK c0zk, int i) throws C06690Rt {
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
    public final /* synthetic */ List A9p() {
        return ImmutableList.of();
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        int i;
        this.A0E = interfaceC08890aI;
        this.A02 = 0;
        this.A00 = 0;
        C0M7[] c0m7Arr = new C0M7[2];
        this.A0J = c0m7Arr;
        C0M7 c0m7 = this.A0T;
        int i2 = 0;
        if (c0m7 != null) {
            c0m7Arr[0] = c0m7;
            i = 1;
        } else {
            i = 0;
        }
        int i3 = 100;
        if ((this.A0K & 4) != 0) {
            c0m7Arr[i] = interfaceC08890aI.ANT(100, 5);
            i3 = 101;
            i++;
        }
        C0M7[] c0m7Arr2 = this.A0J;
        C0PR.A03(AnonymousClass002.A1R(i, c0m7Arr2.length));
        C0M7[] c0m7Arr3 = (C0M7[]) Arrays.copyOf(c0m7Arr2, i);
        this.A0J = c0m7Arr3;
        for (C0M7 c0m72 : c0m7Arr3) {
            c0m72.A57(A0Z);
        }
        List<C0SU> list = this.A0X;
        C0M7[] c0m7Arr4 = new C0M7[list.size()];
        this.A0I = c0m7Arr4;
        while (i2 < c0m7Arr4.length) {
            C0M7 c0m7ANT = this.A0E.ANT(i3, 3);
            c0m7ANT.A57(list.get(i2));
            c0m7Arr4 = this.A0I;
            c0m7Arr4[i2] = c0m7ANT;
            i2++;
            i3++;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:473:0x0ab0, code lost:
    
        r49.A02 = 0;
        r49.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:482:0x0ae1, code lost:
    
        if (r49.A02 != 3) goto L511;
     */
    /* JADX WARN: Code restructure failed: missing block: B:484:0x0ae5, code lost:
    
        if (r13.A06 != false) goto L503;
     */
    /* JADX WARN: Code restructure failed: missing block: B:485:0x0ae7, code lost:
    
        r2 = r13.A05.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:486:0x0aeb, code lost:
    
        r3 = r13.A01;
        r4 = r2[r3];
        r49.A06 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:487:0x0af3, code lost:
    
        if (r3 >= r13.A03) goto L504;
     */
    /* JADX WARN: Code restructure failed: missing block: B:488:0x0af5, code lost:
    
        ((X.C0QG) r50).AMs(r4, false);
        r1 = r13.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:489:0x0b00, code lost:
    
        if (r1 == null) goto L498;
     */
    /* JADX WARN: Code restructure failed: missing block: B:490:0x0b02, code lost:
    
        r4 = r13.A0A;
        r3 = r4.A0G;
        r1 = r1.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:491:0x0b08, code lost:
    
        if (r1 == 0) goto L493;
     */
    /* JADX WARN: Code restructure failed: missing block: B:492:0x0b0a, code lost:
    
        r3.A0R(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:493:0x0b0d, code lost:
    
        r2 = r13.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:494:0x0b11, code lost:
    
        if (r4.A07 == false) goto L498;
     */
    /* JADX WARN: Code restructure failed: missing block: B:496:0x0b17, code lost:
    
        if (r4.A0E[r2] == false) goto L498;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x0b19, code lost:
    
        r3.A0R(r3.A0C() * 6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:499:0x0b26, code lost:
    
        if (r13.A04() != false) goto L501;
     */
    /* JADX WARN: Code restructure failed: missing block: B:500:0x0b28, code lost:
    
        r49.A0F = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:501:0x0b2c, code lost:
    
        r49.A02 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:502:0x0b31, code lost:
    
        return 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:503:0x0b32, code lost:
    
        r2 = r13.A0A.A0A;
     */
    /* JADX WARN: Code restructure failed: missing block: B:505:0x0b3d, code lost:
    
        if (r13.A05.A03.A02 != 1) goto L507;
     */
    /* JADX WARN: Code restructure failed: missing block: B:506:0x0b3f, code lost:
    
        r49.A06 = r4 - 8;
        ((X.C0QG) r50).AMs(8, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:507:0x0b4b, code lost:
    
        r3 = "audio/ac4".equals(r13.A05.A03.A08.A0b);
        r2 = r49.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:508:0x0b5b, code lost:
    
        if (r3 == false) goto L554;
     */
    /* JADX WARN: Code restructure failed: missing block: B:509:0x0b5d, code lost:
    
        r49.A04 = r13.A01(r2, 7);
        r2 = r49.A06;
        r3 = r49.A0Q;
        X.C0YG.A05(r3, r2);
        r13.A09.AL0(r3, 7);
        r3 = r49.A04 + 7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:510:0x0b74, code lost:
    
        r49.A04 = r3;
        r49.A06 += r3;
        r49.A02 = 4;
        r49.A05 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:511:0x0b7f, code lost:
    
        r3 = r13.A05;
        r12 = r3.A03;
        r11 = r13.A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:512:0x0b87, code lost:
    
        if (r13.A06 != false) goto L553;
     */
    /* JADX WARN: Code restructure failed: missing block: B:513:0x0b89, code lost:
    
        r2 = r3.A07[r13.A01];
     */
    /* JADX WARN: Code restructure failed: missing block: B:514:0x0b8f, code lost:
    
        r4 = r12.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:515:0x0b91, code lost:
    
        if (r4 == 0) goto L555;
     */
    /* JADX WARN: Code restructure failed: missing block: B:516:0x0b93, code lost:
    
        r10 = r49.A0O;
        r9 = r10.A02;
        r9[0] = 0;
        r9[1] = 0;
        r9[2] = 0;
        r20 = r4 + 1;
        r19 = 4 - r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:518:0x0ba5, code lost:
    
        if (r49.A04 >= r49.A06) goto L724;
     */
    /* JADX WARN: Code restructure failed: missing block: B:519:0x0ba7, code lost:
    
        r5 = r49.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:520:0x0ba9, code lost:
    
        if (r5 != 0) goto L725;
     */
    /* JADX WARN: Code restructure failed: missing block: B:521:0x0bab, code lost:
    
        r50.readFully(r9, r19, r20);
        r4 = X.AnonymousClass001.A08(r10, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:522:0x0bb8, code lost:
    
        if (r4 < 1) goto L726;
     */
    /* JADX WARN: Code restructure failed: missing block: B:523:0x0bba, code lost:
    
        r49.A05 = r4 - 1;
        r4 = r49.A0P;
        r4.A0Q(0);
        r11.AL0(r4, 4);
        r11.AL0(r10, 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:524:0x0bcc, code lost:
    
        if (r49.A0I.length <= 0) goto L535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:525:0x0bce, code lost:
    
        r6 = r12.A08.A0b;
        r7 = r9[4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:526:0x0bda, code lost:
    
        if ("video/avc".equals(r6) == false) goto L529;
     */
    /* JADX WARN: Code restructure failed: missing block: B:528:0x0be0, code lost:
    
        if ((r7 & 31) == 6) goto L533;
     */
    /* JADX WARN: Code restructure failed: missing block: B:530:0x0be8, code lost:
    
        if ("video/hevc".equals(r6) == false) goto L535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:532:0x0bef, code lost:
    
        if (((r7 & 126) >> 1) != 39) goto L535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:533:0x0bf1, code lost:
    
        r4 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:534:0x0bf2, code lost:
    
        r49.A0H = r4;
        r49.A04 += 5;
        r49.A06 += r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:535:0x0c01, code lost:
    
        r4 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:537:0x0c05, code lost:
    
        if (r49.A0H == false) goto L552;
     */
    /* JADX WARN: Code restructure failed: missing block: B:538:0x0c07, code lost:
    
        r8 = r49.A0N;
        r8.A0O(r5);
        r50.readFully(r8.A02, 0, r5);
        r11.AL0(r8, r49.A05);
        r7 = r49.A05;
        r16 = X.C0ZZ.A01(r8.A02, r8.A00);
        r5 = r12.A08;
        r8.A0Q("video/hevc".equals(r5.A0b) ? 1 : 0);
        r8.A0P(r16);
        r6 = r49.A0R;
     */
    /* JADX WARN: Code restructure failed: missing block: B:539:0x0c36, code lost:
    
        if (r6 == null) goto L551;
     */
    /* JADX WARN: Code restructure failed: missing block: B:540:0x0c38, code lost:
    
        r5 = r5.A0F;
        r4 = r6.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:541:0x0c42, code lost:
    
        if (r5 != (-1)) goto L548;
     */
    /* JADX WARN: Code restructure failed: missing block: B:542:0x0c44, code lost:
    
        if (r4 == 0) goto L544;
     */
    /* JADX WARN: Code restructure failed: missing block: B:543:0x0c46, code lost:
    
        r6.A01(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:544:0x0c49, code lost:
    
        r6.A02(r8, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:545:0x0c52, code lost:
    
        if ((r13.A00() & 4) == 0) goto L547;
     */
    /* JADX WARN: Code restructure failed: missing block: B:546:0x0c54, code lost:
    
        X.C0ZE.A00(r6, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:547:0x0c57, code lost:
    
        r49.A04 += r7;
        r49.A05 -= r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:549:0x0c65, code lost:
    
        if (r4 == r5) goto L544;
     */
    /* JADX WARN: Code restructure failed: missing block: B:550:0x0c67, code lost:
    
        r6.A01(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:551:0x0c6b, code lost:
    
        X.AbstractC08480Yu.A00(r8, r49.A0I, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:552:0x0c71, code lost:
    
        r7 = r11.AKz(r50, r5, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:553:0x0c78, code lost:
    
        r2 = r13.A0A.A0C[r13.A01];
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x0c82, code lost:
    
        r3 = r13.A01(r2, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:555:0x0c88, code lost:
    
        r4 = r49.A04;
        r5 = r49.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:556:0x0c8c, code lost:
    
        if (r4 >= r5) goto L735;
     */
    /* JADX WARN: Code restructure failed: missing block: B:557:0x0c8e, code lost:
    
        r49.A04 += r11.AKz(r50, r5 - r4, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:558:0x0c9b, code lost:
    
        r16 = r13.A00();
        r4 = r13.A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:559:0x0ca3, code lost:
    
        if (r4 == null) goto L577;
     */
    /* JADX WARN: Code restructure failed: missing block: B:560:0x0ca5, code lost:
    
        r6 = r4.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:562:0x0cad, code lost:
    
        if (X.C07Q.A03(X.C07O.A2C) != false) goto L568;
     */
    /* JADX WARN: Code restructure failed: missing block: B:563:0x0caf, code lost:
    
        r4 = r49.A0F;
     */
    /* JADX WARN: Code restructure failed: missing block: B:564:0x0cb1, code lost:
    
        if (r4 == null) goto L568;
     */
    /* JADX WARN: Code restructure failed: missing block: B:566:0x0cc1, code lost:
    
        if ("application/x-mp4-vtt".equals(r4.A05.A03.A08.A0b) == false) goto L568;
     */
    /* JADX WARN: Code restructure failed: missing block: B:567:0x0cc3, code lost:
    
        r16 = r16 | 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:568:0x0cc5, code lost:
    
        r11.AL3(r6, r16, r49.A06, 0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:569:0x0cd2, code lost:
    
        r5 = r49.A0W;
     */
    /* JADX WARN: Code restructure failed: missing block: B:570:0x0cd8, code lost:
    
        if (r5.isEmpty() != false) goto L731;
     */
    /* JADX WARN: Code restructure failed: missing block: B:571:0x0cda, code lost:
    
        r6 = r5.removeFirst();
        r4 = r49.A03;
        r10 = r6.A00;
        r49.A03 = r4 - r10;
        r4 = r6.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:572:0x0ceb, code lost:
    
        if (r6.A02 == false) goto L574;
     */
    /* JADX WARN: Code restructure failed: missing block: B:573:0x0ced, code lost:
    
        r4 = r4 + r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:574:0x0cee, code lost:
    
        r9 = r49.A0J;
        r8 = r9.length;
        r7 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:575:0x0cf2, code lost:
    
        if (r7 >= r8) goto L734;
     */
    /* JADX WARN: Code restructure failed: missing block: B:576:0x0cf4, code lost:
    
        r9[r7].AL3(null, 1, r10, r49.A03, r4);
        r7 = r7 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:577:0x0d08, code lost:
    
        r6 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:579:0x0d0e, code lost:
    
        if (r13.A04() != false) goto L501;
     */
    /* JADX WARN: Code restructure failed: missing block: B:580:0x0d10, code lost:
    
        r49.A0F = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:582:0x0d1e, code lost:
    
        r1 = "Invalid NAL length";
     */
    /* JADX WARN: Code restructure failed: missing block: B:585:0x0d29, code lost:
    
        throw X.C06690Rt.A03(r1, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:600:0x0d52, code lost:
    
        r1 = X.AnonymousClass000.A0o(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:602:0x0d62, code lost:
    
        r1.append(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:604:0x0d6e, code lost:
    
        throw X.C06690Rt.A03(r1.toString(), null);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:156:0x0270  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0293  */
    /* JADX WARN: Removed duplicated region for block: B:302:0x06d5  */
    /* JADX WARN: Removed duplicated region for block: B:320:0x0723  */
    /* JADX WARN: Removed duplicated region for block: B:323:0x0730  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:618:0x0d6f A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r6v20 */
    /* JADX WARN: Type inference failed for: r6v21, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r6v23 */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r50, X.C05060Lf r51) throws X.C06690Rt, java.lang.NumberFormatException, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 3446
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Z2.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        SparseArray<C0Z7> sparseArray = this.A0L;
        int size = sparseArray.size();
        for (int i = 0; i < size; i++) {
            sparseArray.valueAt(i).A03();
        }
        this.A0W.clear();
        this.A03 = 0;
        C0ZE c0ze = this.A0R;
        if (c0ze != null) {
            c0ze.A03.clear();
        }
        this.A0A = j2;
        this.A0V.clear();
        this.A02 = 0;
        this.A00 = 0;
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) {
        return AnonymousClass002.A1U(C0ZS.A00(interfaceC08860aF, true));
    }

    public C0Z2() {
        this(null, Collections.EMPTY_LIST, 0);
    }
}
