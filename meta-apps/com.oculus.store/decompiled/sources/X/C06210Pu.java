package X;

import android.net.Uri;
import android.os.Handler;
import android.util.SparseIntArray;
import androidx.media3.common.DrmInitData;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Pu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06210Pu implements C0KX<AbstractC04510Jc>, InterfaceC04850Kk, InterfaceC04560Jh, InterfaceC08890aI, C0R2 {
    public static final Set<Integer> A0n = Collections.unmodifiableSet(AnonymousClass002.A0y(new Integer[]{1, 2, 5}));
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public long A05;
    public long A06;
    public SparseIntArray A07;
    public DrmInitData A08;
    public C0SU A09;
    public C0SU A0A;
    public C06230Pw A0B;
    public C05030Lc A0C;
    public AbstractC04510Jc A0D;
    public Set<C0MG> A0E;
    public Set<Integer> A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public int[] A0O;
    public C0Q8[] A0P;
    public boolean[] A0Q;
    public boolean[] A0R;
    public C0M7 A0S;
    public boolean A0T;
    public final int A0U;
    public final Handler A0V;
    public final C0SU A0W;
    public final C05720Nw A0X;
    public final C0QL A0Y;
    public final C06200Pt A0Z;
    public final InterfaceC06440Qr A0a;
    public final C05700Nu A0b;
    public final C01E A0c;
    public final InterfaceC04590Jk A0d;
    public final String A0f;
    public final ArrayList<C0Q0> A0g;
    public final ArrayList<C06230Pw> A0h;
    public final List<C06230Pw> A0i;
    public final Map<String, DrmInitData> A0j;
    public final Runnable A0l;
    public final Runnable A0m;
    public final C0KV A0e = new C0KV("Loader:HlsSampleStreamWrapper");
    public final C06270Qa A0k = new C06270Qa();
    public int[] A0N = new int[0];

    public C06210Pu(C0SU c0su, C05720Nw c05720Nw, C0QL c0ql, C06200Pt c06200Pt, InterfaceC06440Qr interfaceC06440Qr, C05700Nu c05700Nu, C01E c01e, InterfaceC04590Jk interfaceC04590Jk, String str, Map map, int i, long j) {
        this.A0f = str;
        this.A0U = i;
        this.A0a = interfaceC06440Qr;
        this.A0Z = c06200Pt;
        this.A0j = map;
        this.A0c = c01e;
        this.A0W = c0su;
        this.A0Y = c0ql;
        this.A0X = c05720Nw;
        this.A0d = interfaceC04590Jk;
        this.A0b = c05700Nu;
        Set<Integer> set = A0n;
        this.A0F = new HashSet(set.size());
        this.A07 = new SparseIntArray(set.size());
        this.A0P = new C0Q8[0];
        this.A0Q = new boolean[0];
        this.A0R = new boolean[0];
        ArrayList<C06230Pw> arrayListA0t = AnonymousClass000.A0t();
        this.A0h = arrayListA0t;
        this.A0i = Collections.unmodifiableList(arrayListA0t);
        this.A0g = AnonymousClass000.A0t();
        this.A0l = new Runnable() { // from class: X.0Qk
            public static final String __redex_internal_original_name = "HlsSampleStreamWrapper$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C06210Pu.A04(this.A00);
            }
        };
        this.A0m = new Runnable() { // from class: X.0Qf
            public static final String __redex_internal_original_name = "HlsSampleStreamWrapper$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                C06210Pu c06210Pu = this.A00;
                c06210Pu.A0L = true;
                C06210Pu.A04(c06210Pu);
            }
        };
        this.A0V = Util.A0J(null);
        this.A04 = j;
        this.A05 = j;
    }

    public static C0SU A00(C0SU c0su, C0SU c0su2, boolean z) throws NumberFormatException {
        String strA07;
        if (c0su == null) {
            return c0su2;
        }
        String strA04 = c0su2.A0b;
        int iA01 = C0S4.A01(strA04);
        String str = c0su.A0W;
        if (Util.A06(str, iA01) == 1) {
            strA07 = Util.A0N(str, iA01);
            strA04 = C0S4.A04(strA07);
        } else {
            strA07 = C0S4.A07(str, strA04);
        }
        C06750Sa c06750Sa = new C06750Sa(c0su2);
        c06750Sa.A0W = c0su.A0Y;
        c06750Sa.A0X = c0su.A0Z;
        c06750Sa.A0b = ImmutableList.A08(c0su.A0d);
        c06750Sa.A0Y = c0su.A0a;
        c06750Sa.A0K = c0su.A0M;
        c06750Sa.A0H = c0su.A0J;
        c06750Sa.A03 = z ? c0su.A04 : -1;
        c06750Sa.A0G = z ? c0su.A0I : -1;
        c06750Sa.A0U = strA07;
        if (iA01 == 2) {
            c06750Sa.A0O = c0su.A0Q;
            c06750Sa.A0B = c0su.A0D;
            c06750Sa.A00 = c0su.A01;
        }
        if (strA04 != null) {
            c06750Sa.A05(strA04);
        }
        int i = c0su.A06;
        if (i != -1 && iA01 == 1) {
            c06750Sa.A04 = i;
        }
        C0SA c0saA00 = c0su.A0U;
        if (c0saA00 != null) {
            C0SA c0sa = c0su2.A0U;
            if (c0sa != null) {
                c0saA00 = c0sa.A00(c0saA00.A01);
            }
            c06750Sa.A0S = c0saA00;
        }
        return AnonymousClass000.A0N(c06750Sa);
    }

    private C05030Lc A01(C0MG[] c0mgArr) {
        for (int i = 0; i < c0mgArr.length; i++) {
            C0MG c0mg = c0mgArr[i];
            C0SU[] c0suArr = new C0SU[c0mg.A01];
            for (int i2 = 0; i2 < c0mg.A01; i2++) {
                C0SU c0su = c0mg.A04[i2];
                int iA6M = this.A0Y.A6M(c0su);
                C06750Sa c06750Sa = new C06750Sa(c0su);
                c06750Sa.A05 = iA6M;
                c0suArr[i2] = AnonymousClass000.A0N(c06750Sa);
            }
            c0mgArr[i] = new C0MG(c0mg.A03, c0suArr);
        }
        return new C05030Lc(c0mgArr);
    }

    private void A02(int i) {
        int i2;
        C0PR.A04(!AnonymousClass000.A1V(this.A0e.A00));
        while (true) {
            ArrayList<C06230Pw> arrayList = this.A0h;
            if (i >= arrayList.size()) {
                return;
            }
            int i3 = i;
            while (true) {
                if (i3 >= arrayList.size()) {
                    C06230Pw c06230Pw = arrayList.get(i);
                    while (i2 < this.A0P.length) {
                        int iA06 = c06230Pw.A06(i2);
                        C0Q8 c0q8 = this.A0P[i2];
                        i2 = ((C06260Pz) c0q8).A00 + c0q8.A03 <= iA06 ? i2 + 1 : 0;
                    }
                    if (i != -1) {
                        long j = ((AbstractC04510Jc) arrayList.get(AnonymousClass001.A0H(arrayList))).A02;
                        C06230Pw c06230Pw2 = arrayList.get(i);
                        Util.A0Q(arrayList, i, arrayList.size());
                        for (int i4 = 0; i4 < this.A0P.length; i4++) {
                            this.A0P[i4].A0E(c06230Pw2.A06(i4));
                        }
                        if (arrayList.isEmpty()) {
                            this.A05 = this.A04;
                        } else {
                            ((C06230Pw) AbstractC05420Mr.A00(arrayList)).A05 = true;
                        }
                        this.A0H = false;
                        this.A0b.A00(this.A02, ((AbstractC04510Jc) c06230Pw2).A04, j);
                        return;
                    }
                    return;
                }
                if (!arrayList.get(i3).A0O) {
                    i3++;
                }
            }
            i++;
        }
    }

    public static void A03(C06210Pu c06210Pu) {
        C0PR.A04(c06210Pu.A0J);
        c06210Pu.A0C.getClass();
        c06210Pu.A0E.getClass();
    }

    /* JADX WARN: Removed duplicated region for block: B:51:0x00c5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(X.C06210Pu r15) {
        /*
            Method dump skipped, instructions count: 391
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06210Pu.A04(X.0Pu):void");
    }

    public static void A05(C06210Pu c06210Pu) {
        for (C0Q8 c0q8 : c06210Pu.A0P) {
            c0q8.A0H(c06210Pu.A0I);
        }
        c06210Pu.A0I = false;
    }

    public static boolean A06(C06210Pu c06210Pu) {
        return AnonymousClass002.A1I((c06210Pu.A05 > (-9223372036854775807L) ? 1 : (c06210Pu.A05 == (-9223372036854775807L) ? 0 : -1)));
    }

    public final void A07() throws IOException {
        this.A0e.ACb();
        C06200Pt c06200Pt = this.A0Z;
        IOException iOException = c06200Pt.A04;
        if (iOException != null) {
            throw iOException;
        }
        Uri uri = c06200Pt.A01;
        if (uri == null || !uri.equals(c06200Pt.A02)) {
            return;
        }
        C06240Px c06240PxA01 = C06250Py.A01((C06250Py) c06200Pt.A0F, c06200Pt.A01);
        c06240PxA01.A09.ACb();
        IOException iOException2 = c06240PxA01.A04;
        if (iOException2 != null) {
            throw iOException2;
        }
    }

    public final void A08(int[] iArr, C0MG... c0mgArr) {
        this.A0C = A01(c0mgArr);
        this.A0E = AnonymousClass000.A0x();
        int length = iArr.length;
        for (int i = 0; i < length; i = 1) {
            this.A0E.add(this.A0C.A02.get(iArr[i]));
        }
        this.A03 = 0;
        Handler handler = this.A0V;
        final InterfaceC06440Qr interfaceC06440Qr = this.A0a;
        interfaceC06440Qr.getClass();
        handler.post(new Runnable() { // from class: X.0Ql
            public static final String __redex_internal_original_name = "HlsSampleStreamWrapper$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                interfaceC06440Qr.AG8();
            }
        });
        this.A0J = true;
    }

    public final boolean A09(long j, boolean z) {
        C06230Pw c06230Pw;
        boolean zA0J;
        this.A04 = j;
        if (A06(this)) {
            this.A05 = j;
            return true;
        }
        if (this.A0Z.A05) {
            int i = 0;
            while (true) {
                ArrayList<C06230Pw> arrayList = this.A0h;
                if (i >= arrayList.size()) {
                    break;
                }
                c06230Pw = arrayList.get(i);
                if (((AbstractC04510Jc) c06230Pw).A04 == j) {
                    break;
                }
                i++;
            }
        } else {
            c06230Pw = null;
        }
        if (this.A0L && !z) {
            int length = this.A0P.length;
            int i2 = 0;
            while (true) {
                boolean z2 = true;
                if (i2 >= length) {
                    return false;
                }
                C0Q8 c0q8 = this.A0P[i2];
                if (c06230Pw != null) {
                    zA0J = c0q8.A0I(c06230Pw.A06(i2));
                } else {
                    long jA8T = A8T();
                    if (jA8T != Long.MIN_VALUE && j >= jA8T) {
                        z2 = false;
                    }
                    zA0J = c0q8.A0J(j, z2);
                }
                if (!zA0J && (this.A0Q[i2] || !this.A0G)) {
                    break;
                }
                i2++;
            }
        }
        this.A05 = j;
        this.A0H = false;
        this.A0h.clear();
        C0KV c0kv = this.A0e;
        if (c0kv.A00 == null) {
            c0kv.A01 = null;
            A05(this);
            return true;
        }
        if (this.A0L) {
            for (C0Q8 c0q82 : this.A0P) {
                c0q82.A0A();
            }
        }
        c0kv.A01();
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:120:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x027a  */
    /* JADX WARN: Removed duplicated region for block: B:124:0x027e  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0288  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0373  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x039d  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x0419  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x0432  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00b3  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00d1  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x01d8  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x01f0 A[PHI: r1
  0x01f0: PHI (r1v9 android.net.Uri) = (r1v8 android.net.Uri), (r1v40 android.net.Uri) binds: [B:55:0x0123, B:86:0x01ee] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0238  */
    @Override // X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A2z(X.C0MJ r77) {
        /*
            Method dump skipped, instructions count: 1236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06210Pu.A2z(X.0MJ):boolean");
    }

    @Override // X.InterfaceC08890aI
    public final void A4X() {
        this.A0T = true;
        this.A0V.post(this.A0m);
    }

    @Override // X.InterfaceC04560Jh
    public final /* synthetic */ long A5s(long j) {
        return A5u() - j;
    }

    @Override // X.InterfaceC04560Jh
    public final long A5u() {
        if (this.A0H) {
            return Long.MIN_VALUE;
        }
        if (A06(this)) {
            return this.A05;
        }
        long jMax = this.A04;
        ArrayList<C06230Pw> arrayList = this.A0h;
        C06230Pw c06230Pw = arrayList.get(AnonymousClass001.A0H(arrayList));
        if (c06230Pw.A07 || (arrayList.size() > 1 && (c06230Pw = arrayList.get(arrayList.size() - 2)) != null)) {
            jMax = Math.max(jMax, ((AbstractC04510Jc) c06230Pw).A02);
        }
        if (!this.A0L) {
            return jMax;
        }
        for (C0Q8 c0q8 : this.A0P) {
            jMax = Math.max(jMax, c0q8.A07());
        }
        return jMax;
    }

    @Override // X.InterfaceC04560Jh
    public final long A8T() {
        if (A06(this)) {
            return this.A05;
        }
        if (this.A0H) {
            return Long.MIN_VALUE;
        }
        ArrayList<C06230Pw> arrayList = this.A0h;
        return ((AbstractC04510Jc) arrayList.get(AnonymousClass001.A0H(arrayList))).A02;
    }

    @Override // X.InterfaceC04560Jh
    public final boolean ABg() {
        return AnonymousClass000.A1V(this.A0e.A00);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) interfaceC04790Ke;
        this.A0D = null;
        C0H9 c0h9A01 = AbstractC04510Jc.A01(abstractC04510Jc, j, j2);
        C05700Nu c05700Nu = this.A0b;
        int i = abstractC04510Jc.A01;
        int i2 = this.A0U;
        c05700Nu.A03(abstractC04510Jc.A05, c0h9A01, abstractC04510Jc.A08, i, i2, abstractC04510Jc.A00, abstractC04510Jc.A04, abstractC04510Jc.A02);
        if (z) {
            return;
        }
        if (A06(this) || this.A00 == 0) {
            A05(this);
        }
        if (this.A00 > 0) {
            this.A0a.ADo(this);
        }
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) interfaceC04790Ke;
        this.A0D = null;
        C06200Pt c06200Pt = this.A0Z;
        if (abstractC04510Jc instanceof C0LY) {
            C0LY c0ly = (C0LY) abstractC04510Jc;
            c06200Pt.A07 = ((C0LP) c0ly).A00;
            C06080Pg c06080Pg = c06200Pt.A0C;
            Uri uri = c0ly.A06.A06;
            byte[] bArr = c0ly.A00;
            bArr.getClass();
            c06080Pg.A00.put(uri, bArr);
        }
        C0H9 c0h9A01 = AbstractC04510Jc.A01(abstractC04510Jc, j, j2);
        C05700Nu c05700Nu = this.A0b;
        int i = abstractC04510Jc.A01;
        int i2 = this.A0U;
        c05700Nu.A04(abstractC04510Jc.A05, c0h9A01, abstractC04510Jc.A08, i, i2, abstractC04510Jc.A00, abstractC04510Jc.A04, abstractC04510Jc.A02);
        if (this.A0J) {
            this.A0a.ADo(this);
        } else {
            C0MJ.A00(this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x00f4  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0114  */
    /* JADX WARN: Removed duplicated region for block: B:58:? A[RETURN, SYNTHETIC] */
    @Override // X.C0KX
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ X.C04760Kb AF9(X.InterfaceC04790Ke r34, java.io.IOException r35, int r36, long r37, long r39) {
        /*
            Method dump skipped, instructions count: 322
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06210Pu.AF9(X.0Ke, java.io.IOException, int, long, long):X.0Kb");
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i, long j, long j2) {
        C0H9 c0h9A01;
        AbstractC04510Jc abstractC04510Jc = (AbstractC04510Jc) interfaceC04790Ke;
        if (i == 0) {
            c0h9A01 = new C0H9(abstractC04510Jc.A06, abstractC04510Jc.A03, j);
        } else {
            c0h9A01 = AbstractC04510Jc.A01(abstractC04510Jc, j, j2);
        }
        C05700Nu c05700Nu = this.A0b;
        int i2 = abstractC04510Jc.A01;
        int i3 = this.A0U;
        c05700Nu.A02(abstractC04510Jc.A05, c0h9A01, abstractC04510Jc.A08, i2, i3, abstractC04510Jc.A00, i, abstractC04510Jc.A04, abstractC04510Jc.A02);
    }

    @Override // X.InterfaceC04850Kk
    public final void AFC() {
        for (C0Q8 c0q8 : this.A0P) {
            c0q8.A0D();
        }
    }

    @Override // X.C0R2
    public final void AHv() {
        this.A0V.post(this.A0l);
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x006f  */
    @Override // X.InterfaceC04560Jh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AJq(long r6) {
        /*
            r5 = this;
            X.0KV r4 = r5.A0e
            java.io.IOException r0 = r4.A01
            if (r0 != 0) goto L2a
            boolean r0 = A06(r5)
            if (r0 != 0) goto L2a
            X.0KW<? extends X.0Ke> r0 = r4.A00
            if (r0 == 0) goto L2b
            X.0Jc r0 = r5.A0D
            r0.getClass()
            X.0Pt r3 = r5.A0Z
            X.0Jc r2 = r5.A0D
            java.util.List<X.0Pw> r1 = r5.A0i
            java.io.IOException r0 = r3.A04
            if (r0 != 0) goto L2a
            X.0JN r0 = r3.A03
            boolean r0 = r0.AMh(r2, r1, r6)
            if (r0 == 0) goto L2a
            r4.A01()
        L2a:
            return
        L2b:
            java.util.List<X.0Pw> r3 = r5.A0i
            int r2 = r3.size()
        L31:
            if (r2 <= 0) goto L47
            X.0Pt r1 = r5.A0Z
            int r0 = r2 + (-1)
            java.lang.Object r0 = r3.get(r0)
            X.0Pw r0 = (X.C06230Pw) r0
            int r1 = r1.A04(r0)
            r0 = 2
            if (r1 != r0) goto L47
            int r2 = r2 + (-1)
            goto L31
        L47:
            int r0 = r3.size()
            if (r2 >= r0) goto L50
            r5.A02(r2)
        L50:
            X.0Pt r1 = r5.A0Z
            java.io.IOException r0 = r1.A04
            if (r0 != 0) goto L6f
            X.0JN r2 = r1.A03
            int r1 = r2.length()
            r0 = 2
            if (r1 < r0) goto L6f
            int r1 = r2.A4f(r3, r6)
        L63:
            java.util.ArrayList<X.0Pw> r0 = r5.A0h
            int r0 = r0.size()
            if (r1 >= r0) goto L2a
            r5.A02(r1)
            return
        L6f:
            int r1 = r3.size()
            goto L63
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06210Pu.AJq(long):void");
    }

    @Override // X.InterfaceC08890aI
    public final void ALI(C0LU c0lu) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0034 A[EDGE_INSN: B:64:0x0034->B:13:0x0034 BREAK  A[LOOP:0: B:57:0x0106->B:62:0x0115]] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00d1  */
    /* JADX WARN: Type inference failed for: r0v13, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r5v1, types: [X.0Pz, X.0Q8] */
    /* JADX WARN: Type inference failed for: r5v2, types: [X.0M7] */
    /* JADX WARN: Type inference failed for: r5v3 */
    /* JADX WARN: Type inference failed for: r5v4, types: [X.0NN] */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v7 */
    @Override // X.InterfaceC08890aI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0M7 ANT(int r10, int r11) {
        /*
            Method dump skipped, instructions count: 281
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06210Pu.ANT(int, int):X.0M7");
    }
}
