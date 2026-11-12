package X;

import android.net.Uri;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.IdentityHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Pv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06220Pv implements C0MI, InterfaceC06360Qj {
    public int A00;
    public int A01;
    public C0K9 A02;
    public C05030Lc A04;
    public final C0LS A08;
    public final InterfaceC06390Qm A09;
    public final C0CB A0A;
    public final C0VL A0B;
    public final C05720Nw A0C;
    public final C0QL A0D;
    public final InterfaceC05070Lg A0E;
    public final C0KF A0H;
    public final C05700Nu A0I;
    public final C01E A0J;
    public final InterfaceC04590Jk A0K;
    public final InterfaceC06440Qr A0F = new C0QE(this);
    public InterfaceC04560Jh A03 = new C06140Pm(ImmutableList.of(), ImmutableList.of());
    public final IdentityHashMap<C05K, Integer> A0L = new IdentityHashMap<>();
    public final C06280Qb A0G = new C06280Qb();
    public C06210Pu[] A06 = new C06210Pu[0];
    public C06210Pu[] A05 = new C06210Pu[0];
    public int[][] A07 = new int[0][];

    public C06220Pv(C0CB c0cb, C0VL c0vl, C05720Nw c05720Nw, C0QL c0ql, InterfaceC05070Lg interfaceC05070Lg, C0LS c0ls, InterfaceC06390Qm interfaceC06390Qm, C0KF c0kf, C05700Nu c05700Nu, C01E c01e, InterfaceC04590Jk interfaceC04590Jk) {
        this.A08 = c0ls;
        this.A09 = interfaceC06390Qm;
        this.A0E = interfaceC05070Lg;
        this.A0A = c0cb;
        this.A0D = c0ql;
        this.A0C = c05720Nw;
        this.A0K = interfaceC04590Jk;
        this.A0I = c05700Nu;
        this.A0J = c01e;
        this.A0H = c0kf;
        this.A0B = c0vl;
    }

    public static C0SU A00(C0SU c0su, C0SU c0su2, boolean z) throws NumberFormatException {
        String strA0N;
        C0SA c0sa;
        int i;
        String str;
        String str2;
        int i2;
        int i3;
        int i4;
        Collection collectionOf = ImmutableList.of();
        int i5 = -1;
        if (c0su2 != null) {
            strA0N = c0su2.A0W;
            c0sa = c0su2.A0U;
            i2 = c0su2.A06;
            i = c0su2.A0M;
            i3 = c0su2.A0J;
            str = c0su2.A0a;
            str2 = c0su2.A0Z;
            collectionOf = c0su2.A0d;
        } else {
            strA0N = Util.A0N(c0su.A0W, 1);
            c0sa = c0su.A0U;
            if (z) {
                i2 = c0su.A06;
                i = c0su.A0M;
                i3 = c0su.A0J;
                str = c0su.A0a;
                str2 = c0su.A0Z;
                collectionOf = c0su.A0d;
            } else {
                i = 0;
                str = null;
                str2 = null;
                i2 = -1;
                i3 = 0;
            }
        }
        String strA04 = C0S4.A04(strA0N);
        if (z) {
            i4 = c0su.A04;
            i5 = c0su.A0I;
        } else {
            i4 = -1;
        }
        C06750Sa c06750SaA00 = C06750Sa.A00();
        c06750SaA00.A0W = c0su.A0Y;
        c06750SaA00.A0X = str2;
        c06750SaA00.A0b = ImmutableList.A08(collectionOf);
        c06750SaA00.A04(c0su.A0X);
        c06750SaA00.A05(strA04);
        c06750SaA00.A0U = strA0N;
        c06750SaA00.A0S = c0sa;
        c06750SaA00.A03 = i4;
        c06750SaA00.A0G = i5;
        c06750SaA00.A04 = i2;
        c06750SaA00.A0K = i;
        c06750SaA00.A0H = i3;
        c06750SaA00.A0Y = str;
        return AnonymousClass000.A0N(c06750SaA00);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;I[Landroid/net/Uri;[LX/0SU;LX/0SU;Ljava/util/List<LX/0SU;>;Ljava/util/Map<Ljava/lang/String;Landroidx/media3/common/DrmInitData;>;J)LX/0Pu; */
    private C06210Pu A01(C0SU c0su, String str, List list, Map map, Uri[] uriArr, C0SU[] c0suArr, int i, long j) {
        C0LS c0ls = this.A08;
        InterfaceC06390Qm interfaceC06390Qm = this.A09;
        InterfaceC05070Lg interfaceC05070Lg = this.A0E;
        C06200Pt c06200Pt = new C06200Pt(this.A0A, this.A0B, interfaceC05070Lg, c0ls, this.A0G, interfaceC06390Qm, list, uriArr, c0suArr);
        InterfaceC06440Qr interfaceC06440Qr = this.A0F;
        C01E c01e = this.A0J;
        C0QL c0ql = this.A0D;
        return new C06210Pu(c0su, this.A0C, c0ql, c06200Pt, interfaceC06440Qr, this.A0I, c01e, this.A0K, str, map, i, j);
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        if (this.A04 != null) {
            return this.A03.A2z(c0mj);
        }
        for (C06210Pu c06210Pu : this.A06) {
            if (!c06210Pu.A0J) {
                C0MJ.A00(c06210Pu);
            }
        }
        return false;
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        for (C06210Pu c06210Pu : this.A05) {
            if (c06210Pu.A0L && !C06210Pu.A06(c06210Pu)) {
                int length = c06210Pu.A0P.length;
                for (int i = 0; i < length; i++) {
                    c06210Pu.A0P[i].A0G(j, z, c06210Pu.A0R[i]);
                }
            }
        }
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        InterfaceC06390Qm interfaceC06390Qm;
        C0Q3 c0q3A8q;
        for (C06210Pu c06210Pu : this.A05) {
            if (c06210Pu.A02 == 2) {
                C06200Pt c06200Pt = c06210Pu.A0Z;
                C0JN c0jn = c06200Pt.A03;
                int iA9Z = c0jn.A9Z();
                Uri[] uriArr = c06200Pt.A0H;
                if (iA9Z >= uriArr.length || iA9Z == -1 || (c0q3A8q = (interfaceC06390Qm = c06200Pt.A0F).A8q(uriArr[c0jn.A9a()], true)) == null) {
                    return j;
                }
                List<C0Q7> list = c0q3A8q.A0C;
                if (list.isEmpty()) {
                    return j;
                }
                long j2 = c0q3A8q.A07 - ((C06250Py) interfaceC06390Qm).A00;
                long j3 = j - j2;
                int iA04 = Util.A04(Long.valueOf(j3), list, true);
                long j4 = list.get(iA04).A04;
                return c04v.A00(j3, j4, (!((C0QO) c0q3A8q).A02 || iA04 == list.size() - 1) ? j4 : list.get(iA04 + 1).A04) + j2;
            }
        }
        return j;
    }

    @Override // X.InterfaceC04560Jh
    public final /* synthetic */ long A5s(long j) {
        return this.A03.A5u() - j;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        return this.A03.A5u();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        return this.A03.A8T();
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        C05030Lc c05030Lc = this.A04;
        c05030Lc.getClass();
        return c05030Lc;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A03.ABg();
    }

    @Override // X.C0MI
    public final void ACc() throws IOException {
        for (C06210Pu c06210Pu : this.A06) {
            c06210Pu.A07();
            if (c06210Pu.A0H && !c06210Pu.A0J) {
                throw C06690Rt.A00("Loading finished before preparation is complete.");
            }
        }
    }

    @Override // X.InterfaceC06360Qj
    public final void AFx() {
        long j;
        for (final C06210Pu c06210Pu : this.A06) {
            ArrayList<C06230Pw> arrayList = c06210Pu.A0h;
            if (!arrayList.isEmpty()) {
                final C06230Pw c06230Pw = (C06230Pw) AbstractC05420Mr.A00(arrayList);
                C06200Pt c06200Pt = c06210Pu.A0Z;
                int iA04 = c06200Pt.A04(c06230Pw);
                if (iA04 == 1) {
                    if (!AnonymousClass002.A1I((c06230Pw.A01 > (-9223372036854775807L) ? 1 : (c06230Pw.A01 == (-9223372036854775807L) ? 0 : -1)))) {
                        int i = c06230Pw.A09;
                        C0PR.A04(AnonymousClass002.A1N(i, -1));
                        C0Q3 c0q3A8q = c06200Pt.A0F.A8q(c06200Pt.A0H[c06200Pt.A08.A00(((AbstractC04510Jc) c06230Pw).A05)], false);
                        c0q3A8q.getClass();
                        int i2 = (int) (((AbstractC04500Jb) c06230Pw).A00 - c0q3A8q.A04);
                        if (i2 < 0) {
                            j = 0;
                        } else {
                            List<C0Q7> list = c0q3A8q.A0C;
                            j = (i2 < list.size() ? list.get(i2).A01 : c0q3A8q.A0D).get(i).A03;
                        }
                        c06230Pw.A01 = j;
                    }
                } else if (iA04 == 0) {
                    c06210Pu.A0V.post(new Runnable() { // from class: X.0QI
                        public static final String __redex_internal_original_name = "HlsSampleStreamWrapper$$ExternalSyntheticLambda0";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C06210Pu c06210Pu2 = c06210Pu;
                            C06230Pw c06230Pw2 = c06230Pw;
                            InterfaceC06440Qr interfaceC06440Qr = c06210Pu2.A0a;
                            C06240Px c06240PxA01 = C06250Py.A01((C06250Py) ((C0QE) interfaceC06440Qr).A00.A09, c06230Pw2.A0B);
                            C06240Px.A02(C06240Px.A00(c06240PxA01), c06240PxA01);
                        }
                    });
                } else if (iA04 == 2 && !c06210Pu.A0H) {
                    C0KV c0kv = c06210Pu.A0e;
                    if (c0kv.A00 != null) {
                        c0kv.A01();
                    }
                }
            }
        }
        this.A02.ADo(this);
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0091  */
    @Override // X.InterfaceC06360Qj
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AFy(android.net.Uri r18, X.C04610Jm r19, boolean r20) {
        /*
            r17 = this;
            r6 = r17
            X.0Pu[] r5 = r6.A06
            int r4 = r5.length
            r16 = 1
            r3 = 0
        L8:
            if (r3 >= r4) goto L97
            r1 = r5[r3]
            X.0Pt r11 = r1.A0Z
            android.net.Uri[] r8 = r11.A0H
            r10 = r18
            boolean r0 = androidx.media3.common.util.Util.A0W(r10, r8)
            if (r0 == 0) goto L85
            if (r20 != 0) goto L91
            X.0Jk r12 = r1.A0d
            X.0JN r14 = r11.A03
            long r0 = android.os.SystemClock.elapsedRealtime()
            int r9 = r14.length()
            r7 = 0
            r13 = 0
            r2 = 0
        L29:
            if (r13 >= r9) goto L36
            boolean r15 = r14.AC4(r13, r0)
            if (r15 == 0) goto L33
            int r2 = r2 + 1
        L33:
            int r13 = r13 + 1
            goto L29
        L36:
            r1 = 1
            X.0KD r0 = new X.0KD
            r0.<init>(r1, r7, r9, r2)
            r1 = r19
            X.0KA r2 = r12.A7D(r0, r1)
            if (r2 == 0) goto L91
            int r1 = r2.A00
            r0 = 2
            if (r1 != r0) goto L91
            long r1 = r2.A01
        L4b:
            r9 = 0
        L4c:
            int r0 = r8.length
            r7 = -1
            if (r9 >= r0) goto L85
            r0 = r8[r9]
            boolean r0 = r0.equals(r10)
            if (r0 == 0) goto L8e
            if (r9 == r7) goto L85
            X.0JN r12 = r11.A03
            int r9 = r12.AB3(r9)
            if (r9 == r7) goto L85
            r11.A01 = r10
            r7 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 == 0) goto L8c
            boolean r0 = r12.A4g(r9, r1)
            if (r0 == 0) goto L8c
            X.0Qm r0 = r11.A0F
            X.0Py r0 = (X.C06250Py) r0
            X.0Px r0 = X.C06250Py.A01(r0, r10)
            if (r0 == 0) goto L8c
            boolean r0 = X.C06240Px.A04(r0, r1)
            r0 = r0 ^ 1
            if (r0 == 0) goto L8c
        L85:
            r0 = 1
        L86:
            r16 = r16 & r0
            int r3 = r3 + 1
            goto L8
        L8c:
            r0 = 0
            goto L86
        L8e:
            int r9 = r9 + 1
            goto L4c
        L91:
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            goto L4b
        L97:
            X.0K9 r0 = r6.A02
            r0.ADo(r6)
            return r16
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06220Pv.AFy(android.net.Uri, X.0Jm, boolean):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00d2  */
    @Override // X.C0MI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIo(X.C0K9 r33, long r34) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 933
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06220Pv.AIo(X.0K9, long):void");
    }

    @Override // X.C0MI
    public final long AJd() {
        return -9223372036854775807L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A03.AJq(j);
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        C06210Pu[] c06210PuArr = this.A05;
        if (c06210PuArr.length > 0) {
            boolean zA09 = c06210PuArr[0].A09(j, false);
            int i = 1;
            while (true) {
                C06210Pu[] c06210PuArr2 = this.A05;
                if (i >= c06210PuArr2.length) {
                    break;
                }
                c06210PuArr2[i].A09(j, zA09);
                i++;
            }
            if (zA09) {
                this.A0G.A00.clear();
            }
        }
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x0202  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x020b  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x0260  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x016f  */
    @Override // X.C0MI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long ALM(X.C05K[] r39, X.C0JN[] r40, boolean[] r41, boolean[] r42, long r43) {
        /*
            Method dump skipped, instructions count: 629
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06220Pv.ALM(X.05K[], X.0JN[], boolean[], boolean[], long):long");
    }
}
