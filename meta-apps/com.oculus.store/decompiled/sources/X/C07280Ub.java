package X;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.SystemClock;
import android.util.Pair;
import android.view.Surface;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.google.common.base.Function;
import com.google.common.base.Supplier;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableSet;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Random;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0Ub, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07280Ub extends AnonymousClass026 implements C00C {
    public static final C07280Ub $redex_init_class = null;
    public int A00;
    public int A01;
    public int A02;
    public long A03;
    public Surface A04;
    public C0WP A05;
    public C0SU A06;
    public C0SU A07;
    public C2UC A08;
    public C2UC A09;
    public C07660Vp A0A;
    public C012305n A0B;
    public C0VF A0C;
    public C012605r A0D;
    public C012605r A0E;
    public C07350Uj A0F;
    public C0WX A0G;
    public Object A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public int A0P;
    public AnonymousClass050 A0Q;
    public C2UC A0R;
    public C0TF A0S;
    public C08010Wy A0T;
    public C04S A0U;
    public C04V A0V;
    public InterfaceC07170Tq A0W;
    public ImmutableSet<Integer> A0X;
    public boolean A0Y;
    public boolean A0Z;
    public final Context A0a;
    public final Looper A0b;
    public final C07660Vp A0c;
    public final AnonymousClass024 A0d;
    public final C0V3 A0e;
    public final C07580Vh<Integer> A0f;
    public final C0W8 A0g;
    public final InterfaceC07620Vl A0h;
    public final C07320Ug<InterfaceC07670Vq> A0i;
    public final C0X1 A0j;
    public final C0X2 A0k;
    public final C0V1 A0l;
    public final InterfaceC07440Us A0m;
    public final C0VM A0n;
    public final List<C07680Vr> A0o;
    public final CopyOnWriteArraySet<C0X0> A0p;
    public final long A0q;
    public final C013205x A0r = new C013205x();
    public final C0V6 A0s;
    public final C07780Wb A0t;
    public final SurfaceHolderCallbackC07340Ui A0u;
    public final C0W9 A0v;
    public final C07560Vf A0w;
    public final C07570Vg A0x;
    public final InterfaceC009904o A0y;
    public final AbstractC06030Pb A0z;
    public final InterfaceC03180Dq A10;
    public final boolean A11;
    public final boolean A12;
    public final C05P[] A13;
    public final C05P[] A14;

    static {
        C0CS.A00("media3.exoplayer");
    }

    public C07280Ub(Context context, Looper looper, Looper looper2, AnonymousClass050 anonymousClass050, C0W8 c0w8, InterfaceC014506k interfaceC014506k, C009804n c009804n, C04S c04s, C04V c04v, C04Y c04y, Function function, Supplier supplier, Supplier supplier2, Supplier supplier3, Supplier supplier4, Supplier supplier5, String str, int i, int i2, int i3, int i4, int i5, long j, boolean z, boolean z2) {
        C0V1 c0uz;
        try {
            AbstractC06100Pi.A02(AbstractC10410d4.A0Y("Init ", Integer.toHexString(System.identityHashCode(this)), " [ExoPlayerLib/2.8.1] [", Util.A02, "]"));
            this.A0a = context.getApplicationContext();
            this.A0m = (InterfaceC07440Us) function.apply(c0w8);
            this.A0M = -1000;
            this.A0Q = anonymousClass050;
            this.A0P = 1;
            this.A0O = i5;
            this.A0L = false;
            this.A0q = 2000L;
            this.A0u = new SurfaceHolderCallbackC07340Ui(this);
            this.A0v = new C0W9();
            new Handler(looper);
            C05P[] c05pArrA3U = ((InterfaceC009304g) supplier4.get()).A3U();
            this.A13 = c05pArrA3U;
            int length = c05pArrA3U.length;
            C0PR.A04(length > 0);
            C05P[] c05pArr = new C05P[length];
            this.A14 = c05pArr;
            for (int i6 = 0; i6 < length; i6++) {
                c05pArr[i6] = null;
            }
            AbstractC06030Pb abstractC06030Pb = (AbstractC06030Pb) supplier5.get();
            this.A0z = abstractC06030Pb;
            this.A0y = (InterfaceC009904o) supplier3.get();
            InterfaceC03180Dq interfaceC03180Dq = (InterfaceC03180Dq) supplier.get();
            this.A10 = interfaceC03180Dq;
            this.A12 = z2;
            this.A0V = c04v;
            this.A0U = c04s;
            this.A0b = looper;
            this.A0g = c0w8;
            this.A0d = this;
            this.A0i = new C07320Ug<>(looper, c0w8, new C0PC() { // from class: X.0W7
                @Override // X.C0PC
                public final void ABK(C0PN c0pn, Object obj) {
                    ((InterfaceC07670Vq) obj).AEJ();
                }
            }, new CopyOnWriteArraySet(), true);
            this.A0p = new CopyOnWriteArraySet<>();
            this.A0o = new ArrayList();
            this.A0G = new C0VS(new Random(), new int[0]);
            this.A0T = C08010Wy.A00;
            int length2 = this.A13.length;
            C0VM c0vm = new C0VM(C0L4.A01, null, new C0PY[length2], new C0JN[length2]);
            this.A0n = c0vm;
            this.A0e = new C0V3();
            C0VI c0vi = new C0VI();
            int[] iArr = {1, 2, 3, 13, 14, 15, 16, 17, 18, 19, 31, 20, 30, 21, 35, 22, 24, 27, 28, 32};
            int i7 = 0;
            do {
                c0vi.A01(iArr[i7]);
                i7++;
            } while (i7 < 20);
            c0vi.A01(29);
            C07660Vp c07660Vp = C07660Vp.A01;
            C07660Vp c07660Vp2 = new C07660Vp(c0vi.A00());
            this.A0c = c07660Vp2;
            C0VI c0vi2 = new C0VI();
            c0vi2.A02(c07660Vp2.A00);
            c0vi2.A01(4);
            c0vi2.A01(10);
            this.A0A = new C07660Vp(c0vi2.A00());
            this.A0h = c0w8.A3N(null, looper);
            C0WI c0wi = new C0WI(this);
            this.A0j = c0wi;
            C0WJ c0wj = new C0WJ(this);
            this.A0k = c0wj;
            this.A0F = C07350Uj.A00(c0vm);
            this.A0m.AMA(looper, this);
            C0VL c0vl = new C0VL(str);
            if (C07Q.A03(C07O.A12)) {
                Context context2 = this.A0a;
                C05P[] c05pArr2 = this.A13;
                C05P[] c05pArr3 = this.A14;
                c0uz = new C07270Ua(context2, looper, c0w8, this.A0T, c0wj, interfaceC014506k, (C05B) supplier2.get(), c009804n, this.A0V, this.A0m, c0vl, abstractC06030Pb, c0vm, interfaceC03180Dq, this.A0v, c04y, c05pArr2, c05pArr3, this.A0N, j, z);
            } else {
                Context context3 = this.A0a;
                C05P[] c05pArr4 = this.A13;
                c0uz = new C0UZ(context3, looper, looper2, c0w8, this.A0T, c0wi, interfaceC014506k, (C05B) supplier2.get(), c009804n, this.A0V, this.A0m, c0vl, abstractC06030Pb, c0vm, interfaceC03180Dq, this.A0v, c04y, c05pArr4, this.A0N, j, z);
            }
            this.A0l = c0uz;
            Looper looperA8l = c0uz.A8l();
            if (!C07Q.A03(C07O.A0K) && Build.VERSION.SDK_INT >= 31) {
                C0VA.A00(this.A0a, this, c0vl);
            }
            this.A0N = 0;
            C2UC c2uc = C2UC.A0Y;
            this.A08 = c2uc;
            this.A0R = c2uc;
            this.A09 = c2uc;
            this.A00 = -1;
            this.A0C = C0VF.A01;
            this.A0Z = true;
            A1h(this.A0m);
            interfaceC03180Dq.A1e(new Handler(looper), this.A0m);
            this.A0p.add(this.A0u);
            boolean zA03 = C07Q.A03(C07O.A0B);
            C07580Vh<Integer> c07580Vh = new C07580Vh<>(looperA8l, looper, new C0WQ() { // from class: X.0VT
                @Override // X.C0WQ
                public final void AHL(Object obj) {
                    C07280Ub c07280Ub = this.A00;
                    Number number = (Number) obj;
                    int iIntValue = number.intValue();
                    C07280Ub.A0E(c07280Ub);
                    C07280Ub.A0J(c07280Ub, number, 1, 10);
                    C07280Ub.A0J(c07280Ub, number, 2, 10);
                    C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
                    c07320Ug.A03(new C2g7(iIntValue, 4), 21);
                    c07320Ug.A01();
                }
            }, c0w8, 0);
            this.A0f = c07580Vh;
            if (!zA03) {
                Runnable runnable = new Runnable() { // from class: X.04w
                    public static final String __redex_internal_original_name = "ExoPlayerImpl$$ExternalSyntheticLambda28";

                    /* JADX WARN: Type inference failed for: r0v4, types: [T, java.lang.Integer, java.lang.Object] */
                    @Override // java.lang.Runnable
                    public final void run() {
                        C07280Ub c07280Ub = this.A00;
                        final C07580Vh<Integer> c07580Vh2 = c07280Ub.A0f;
                        final ?? ValueOf = Integer.valueOf(C013405z.A00(c07280Ub.A0a).generateAudioSessionId());
                        c07580Vh2.A01 = ValueOf;
                        Runnable runnable2 = new Runnable() { // from class: X.0Vn
                            public static final String __redex_internal_original_name = "BackgroundThreadStateHandler$$ExternalSyntheticLambda1";

                            /* JADX WARN: Multi-variable type inference failed */
                            /* JADX WARN: Type inference failed for: r1v0, types: [T, java.lang.Object] */
                            @Override // java.lang.Runnable
                            public final void run() {
                                C07580Vh c07580Vh3 = c07580Vh2;
                                ?? r1 = ValueOf;
                                if (c07580Vh3.A00 == 0) {
                                    T t = c07580Vh3.A02;
                                    c07580Vh3.A02 = r1;
                                    if (t.equals(r1)) {
                                        return;
                                    }
                                    c07580Vh3.A03.AHL(r1);
                                }
                            }
                        };
                        Handler handler = ((C0V8) c07580Vh2.A05).A00;
                        if (handler.getLooper().getThread().isAlive()) {
                            handler.post(runnable2);
                        }
                    }
                };
                Handler handler = ((C0V8) c07580Vh.A04).A00;
                if (handler.getLooper().getThread().isAlive()) {
                    handler.post(runnable);
                }
            }
            C07780Wb c07780Wb = new C07780Wb(context, looperA8l, looper, c0w8, this.A0u);
            this.A0t = c07780Wb;
            c07780Wb.A00(false);
            this.A0w = new C07560Vf(context, looperA8l, c0w8);
            this.A0x = new C07570Vg(context, looperA8l, c0w8);
            this.A05 = C0WP.A00;
            this.A0B = C012305n.A03;
            this.A0S = C0TF.A02;
            this.A0s = C07Q.A03(C07O.A22) ? new C0V6(this, c0w8, this.A0u, i, i2, i3, i4) : null;
            this.A0l.AMQ(this.A0U);
            this.A0l.ALT(this.A0Q, false);
            this.A11 = C07Q.A03(C07O.A0J);
            A0J(this, this.A0Q, 1, 3);
            A0J(this, Integer.valueOf(this.A0P), 2, 4);
            A0J(this, Integer.valueOf(this.A0O), 2, 5);
            A0J(this, Boolean.valueOf(this.A0L), 1, 9);
            A0J(this, this.A0v, 6, 8);
            A0J(this, Integer.valueOf(this.A0M), -1, 16);
        } finally {
            this.A0r.A02();
        }
    }

    private int A00(C07350Uj c07350Uj) {
        Timeline timeline = c07350Uj.A06;
        if (AnonymousClass000.A1U(timeline.A03())) {
            return this.A00;
        }
        return timeline.A0C(this.A0e, c07350Uj.A09.A04).A00;
    }

    public static long A01(C07280Ub c07280Ub, C07350Uj c07350Uj) {
        Timeline timeline = c07350Uj.A06;
        if (AnonymousClass000.A1U(timeline.A03())) {
            return Util.A0D(c07280Ub.A03);
        }
        long jA01 = c07350Uj.A0F ? c07350Uj.A01() : c07350Uj.A0I;
        C0PM c0pm = c07350Uj.A09;
        if (AnonymousClass002.A1N(c0pm.A00, -1)) {
            return jA01;
        }
        Object obj = c0pm.A04;
        C0V3 c0v3 = c07280Ub.A0e;
        timeline.A0C(c0v3, obj);
        return jA01 + c0v3.A02;
    }

    private long A02(C07350Uj c07350Uj) {
        long jA01;
        C0PM c0pm = c07350Uj.A09;
        if (AnonymousClass002.A1N(c0pm.A00, -1)) {
            Timeline timeline = c07350Uj.A06;
            Object obj = c0pm.A04;
            C0V3 c0v3 = this.A0e;
            timeline.A0C(c0v3, obj);
            long j = c07350Uj.A04;
            if (j != -9223372036854775807L) {
                return Util.A0E(c0v3.A02) + Util.A0E(j);
            }
            jA01 = timeline.A0F(super.A00, A00(c07350Uj), 0L).A02;
        } else {
            jA01 = A01(this, c07350Uj);
        }
        return Util.A0E(jA01);
    }

    public static long A03(C07350Uj c07350Uj) {
        C0NS c0ns = new C0NS();
        C0V3 c0v3 = new C0V3();
        Timeline timeline = c07350Uj.A06;
        timeline.A0C(c0v3, c07350Uj.A09.A04);
        long j = c07350Uj.A04;
        return j == -9223372036854775807L ? AnonymousClass002.A0b(c0ns, timeline, c0v3.A00).A02 : c0v3.A02 + j;
    }

    private Pair<Object, Long> A04(Timeline timeline, Timeline timeline2, int i, long j) {
        long j2 = -9223372036854775807L;
        int i2 = -1;
        if (AnonymousClass000.A1U(timeline.A03())) {
            i2 = i;
            j2 = j;
        } else if (!AnonymousClass000.A1U(timeline2.A03())) {
            C0NS c0ns = super.A00;
            C0V3 c0v3 = this.A0e;
            Pair<Object, Long> pairA0A = timeline.A0A(c0v3, c0ns, i, Util.A0D(j));
            Object obj = pairA0A.first;
            if (timeline2.A07(obj) != -1) {
                return pairA0A;
            }
            Object objA06 = C0UZ.A06(c0v3, c0ns, timeline, timeline2, obj, this.A0N, false);
            if (objA06 != null) {
                timeline2.A0C(c0v3, objA06);
                int i3 = c0v3.A00;
                return A05(timeline2, this, i3, Util.A0E(timeline2.A0F(c0ns, i3, 0L).A02));
            }
        }
        return A05(timeline2, this, i2, j2);
    }

    public static Pair A05(Timeline timeline, C07280Ub c07280Ub, int i, long j) {
        int iA08 = i;
        if (AnonymousClass000.A1U(timeline.A03())) {
            c07280Ub.A00 = i;
            if (j == -9223372036854775807L) {
                j = 0;
            }
            c07280Ub.A03 = j;
            return null;
        }
        if (i == -1 || i >= timeline.A03()) {
            iA08 = timeline.A08(false);
            j = Util.A0E(timeline.A0F(((AnonymousClass026) c07280Ub).A00, iA08, 0L).A02);
        }
        return timeline.A0A(c07280Ub.A0e, ((AnonymousClass026) c07280Ub).A00, iA08, Util.A0D(j));
    }

    public static C2UC A06(C07280Ub c07280Ub) {
        A0E(c07280Ub);
        Timeline timeline = c07280Ub.A0F.A06;
        if (AnonymousClass000.A1U(timeline.A03())) {
            return c07280Ub.A09;
        }
        C0LI c0li = timeline.A0F(((AnonymousClass026) c07280Ub).A00, c07280Ub.A6S(), 0L).A09;
        C2UB c2ub = new C2UB(c07280Ub.A09);
        c2ub.A00(c0li.A06);
        return new C2UC(c2ub);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C07350Uj A07(android.util.Pair r21, androidx.media3.common.Timeline r22, X.C07280Ub r23, X.C07350Uj r24) {
        /*
            Method dump skipped, instructions count: 319
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07280Ub.A07(android.util.Pair, androidx.media3.common.Timeline, X.0Ub, X.0Uj):X.0Uj");
    }

    private AnonymousClass063 A08(C04Q c04q) {
        int iA00 = A00(this.A0F);
        C0V1 c0v1 = this.A0l;
        Timeline timeline = this.A0F.A06;
        if (iA00 == -1) {
            iA00 = 0;
        }
        return new AnonymousClass063(c0v1.A8l(), timeline, this.A0g, c0v1, c04q, iA00);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<LX/0Ne;>;)Ljava/util/List<LX/0VG;>; */
    private ArrayList A09(List list, int i) {
        ArrayList arrayList = new ArrayList();
        for (int i2 = 0; i2 < list.size(); i2++) {
            C0VG c0vg = new C0VG((InterfaceC05550Ne) list.get(i2), this.A12);
            arrayList.add(c0vg);
            this.A0o.add(i2 + i, new C07680Vr(c0vg.A02, c0vg.A03));
        }
        this.A0G = this.A0G.A2c(i, arrayList.size());
        return arrayList;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x009a  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0A() {
        /*
            Method dump skipped, instructions count: 325
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07280Ub.A0A():void");
    }

    private void A0B(int i, int i2) {
        for (int i3 = i2 - 1; i3 >= i; i3--) {
            this.A0o.remove(i3);
        }
        C0VS c0vs = (C0VS) this.A0G;
        int i4 = i2 - i;
        int[] iArr = c0vs.A02;
        int length = iArr.length;
        int[] iArr2 = new int[length - i4];
        int i5 = 0;
        for (int i6 = 0; i6 < length; i6++) {
            int i7 = iArr[i6];
            if (i7 < i || i7 >= i2) {
                int i8 = i6 - i5;
                if (i7 >= i) {
                    i7 -= i4;
                }
                iArr2[i8] = i7;
            } else {
                i5++;
            }
        }
        this.A0G = new C0VS(new Random(c0vs.A00.nextLong()), iArr2);
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0047  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0C(X.C01T r8, X.C07280Ub r9) {
        /*
            r3 = r9
            X.0Uj r1 = r9.A0F
            X.0PM r0 = r1.A09
            X.0Uj r2 = r1.A08(r0)
            long r0 = r2.A0I
            r2.A0G = r0
            r0 = 0
            r2.A0K = r0
            r0 = 1
            X.0Uj r1 = r2.A03(r0)
            r0 = 0
            X.0Uj r4 = r1.A0A(r0)
            if (r8 == 0) goto L21
            X.0Uj r4 = r4.A07(r8)
        L21:
            int r0 = r9.A02
            int r0 = r0 + 1
            r9.A02 = r0
            X.0V1 r0 = r9.A0l
            r0.stop()
            androidx.media3.common.Timeline r0 = r4.A06
            int r0 = r0.A03()
            boolean r0 = X.AnonymousClass000.A1U(r0)
            if (r0 == 0) goto L47
            X.0Uj r0 = r9.A0F
            androidx.media3.common.Timeline r0 = r0.A06
            int r0 = r0.A03()
            boolean r0 = X.AnonymousClass000.A1U(r0)
            r9 = 1
            if (r0 == 0) goto L48
        L47:
            r9 = 0
        L48:
            long r7 = A01(r3, r4)
            r6 = -1
            r5 = 7
            A0H(r3, r4, r5, r6, r7, r9)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07280Ub.A0C(X.01T, X.0Ub):void");
    }

    public static void A0D(C07280Ub c07280Ub) {
        A0E(c07280Ub);
        int i = c07280Ub.A0F.A01;
        if (i != 1) {
            if (i == 2 || i == 3) {
                A0E(c07280Ub);
                boolean z = c07280Ub.A0F.A0F;
                C07560Vf c07560Vf = c07280Ub.A0w;
                A0E(c07280Ub);
                boolean z2 = c07280Ub.A0F.A0E && !z;
                if (c07560Vf.A00 != z2) {
                    c07560Vf.A00 = z2;
                }
                C07570Vg c07570Vg = c07280Ub.A0x;
                A0E(c07280Ub);
                boolean z3 = c07280Ub.A0F.A0E;
                if (c07570Vg.A00 != z3) {
                    c07570Vg.A00 = z3;
                    return;
                }
                return;
            }
            if (i != 4) {
                throw new IllegalStateException();
            }
        }
        C07560Vf c07560Vf2 = c07280Ub.A0w;
        if (c07560Vf2.A00) {
            c07560Vf2.A00 = false;
        }
        C07570Vg c07570Vg2 = c07280Ub.A0x;
        if (c07570Vg2.A00) {
            c07570Vg2.A00 = false;
        }
    }

    public static void A0E(C07280Ub c07280Ub) {
        c07280Ub.A0r.A00();
        Thread threadCurrentThread = Thread.currentThread();
        Looper looper = c07280Ub.A0b;
        if (threadCurrentThread != looper.getThread()) {
            String str = String.format(Locale.US, "Player is accessed on the wrong thread.\nCurrent thread: '%s'\nExpected thread: '%s'\nSee https://developer.android.com/guide/topics/media/issues/player-accessed-on-wrong-thread", threadCurrentThread.getName(), looper.getThread().getName());
            if (c07280Ub.A0Z) {
                throw new IllegalStateException(str);
            }
            AbstractC06100Pi.A06("ExoPlayerImpl", str, c07280Ub.A0Y ? null : new IllegalStateException());
            c07280Ub.A0Y = true;
        }
    }

    public static void A0F(C07280Ub c07280Ub, int i, int i2) {
        C0TF c0tf = c07280Ub.A0S;
        if (i == c0tf.A01 && i2 == c0tf.A00) {
            return;
        }
        c07280Ub.A0S = new C0TF(i, i2);
        C07320Ug<InterfaceC07670Vq> c07320Ug = c07280Ub.A0i;
        c07320Ug.A03(new C2g7(), 24);
        c07320Ug.A01();
        A0J(c07280Ub, new C0TF(i, i2), 2, 14);
    }

    public static void A0G(C07280Ub c07280Ub, int i, boolean z) {
        int i2;
        if (c07280Ub.A0K) {
            i2 = 4;
        } else {
            i2 = 1;
            if (c07280Ub.A0F.A02 != 1 || z) {
                i2 = 0;
            }
        }
        C07350Uj c07350Uj = c07280Ub.A0F;
        boolean z2 = c07350Uj.A0E;
        if (z2 == z && c07350Uj.A02 == i2) {
            return;
        }
        c07280Ub.A02++;
        if (c07350Uj.A0F) {
            Timeline timeline = c07350Uj.A06;
            C0PM c0pm = c07350Uj.A09;
            long j = c07350Uj.A04;
            long j2 = c07350Uj.A03;
            int i3 = c07350Uj.A01;
            C01T c01t = c07350Uj.A07;
            boolean z3 = c07350Uj.A0D;
            c07350Uj = new C07350Uj(c07350Uj.A05, timeline, c01t, c0pm, c07350Uj.A08, c07350Uj.A0A, c07350Uj.A0B, c07350Uj.A0C, i3, c07350Uj.A00, c07350Uj.A02, j, j2, c07350Uj.A0G, c07350Uj.A0K, c07350Uj.A0J, c07350Uj.A01(), SystemClock.elapsedRealtime(), z3, z2, c07350Uj.A0F);
        }
        C07350Uj c07350UjA04 = c07350Uj.A04(i, i2, z);
        c07280Ub.A0l.AM5(i, i2, z);
        A0H(c07280Ub, c07350UjA04, 4, -1, -9223372036854775807L, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x02c7  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x02dc  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x02f3  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x030f  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0329  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x032d  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0359 A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00fb  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0136  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0140  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0144 A[PHI: r17
  0x0144: PHI (r17v5 boolean) = (r17v4 boolean), (r17v7 boolean) binds: [B:50:0x013e, B:52:0x0142] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x014f  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01cb  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01fc  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x022f  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0241  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x025f  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0278  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0288  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0298  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x02a5  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x02b0  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02b6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0H(X.C07280Ub r31, X.C07350Uj r32, final int r33, int r34, long r35, boolean r37) {
        /*
            Method dump skipped, instructions count: 858
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07280Ub.A0H(X.0Ub, X.0Uj, int, int, long, boolean):void");
    }

    public static void A0I(C07280Ub c07280Ub, Object obj) {
        boolean z;
        long j;
        Object obj2 = c07280Ub.A0H;
        if (obj2 == null || obj2 == obj) {
            z = false;
            j = -9223372036854775807L;
        } else {
            z = true;
            j = c07280Ub.A0q;
        }
        boolean zAMe = c07280Ub.A0l.AMe(obj, j);
        if (z) {
            Object obj3 = c07280Ub.A0H;
            Surface surface = c07280Ub.A04;
            if (obj3 == surface) {
                surface.release();
                c07280Ub.A04 = null;
            }
        }
        c07280Ub.A0H = obj;
        if (zAMe) {
            return;
        }
        A0C(C01T.A01(new C008303t(3), 1003), c07280Ub);
    }

    public static void A0J(C07280Ub c07280Ub, Object obj, int i, int i2) {
        for (C05P c05p : c07280Ub.A13) {
            if (i == -1 || c05p.AAD() == i) {
                AnonymousClass063 anonymousClass063A08 = c07280Ub.A08(c05p);
                anonymousClass063A08.A02(i2);
                anonymousClass063A08.A03(obj);
                anonymousClass063A08.A01();
            }
        }
        for (C05P c05p2 : c07280Ub.A14) {
            if (c05p2 != null && (i == -1 || c05p2.AAD() == i)) {
                AnonymousClass063 anonymousClass063A082 = c07280Ub.A08(c05p2);
                anonymousClass063A082.A02(i2);
                anonymousClass063A082.A03(obj);
                anonymousClass063A082.A01();
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00aa  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0K(java.util.List<X.InterfaceC05550Ne> r21, boolean r22) {
        /*
            r20 = this;
            r10 = r20
            A0E(r10)
            r13 = -1
            r2 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            X.0Uj r0 = r10.A0F
            int r4 = r10.A00(r0)
            long r0 = r10.A6U()
            int r5 = r10.A02
            r7 = 1
            int r5 = r5 + 1
            r10.A02 = r5
            java.util.List<X.0Vr> r9 = r10.A0o
            boolean r5 = r9.isEmpty()
            r6 = 0
            if (r5 != 0) goto L2c
            int r5 = r9.size()
            r10.A0B(r6, r5)
        L2c:
            r5 = r21
            java.util.ArrayList r16 = r10.A09(r5, r6)
            X.0WX r5 = r10.A0G
            X.0V0 r8 = new X.0V0
            r8.<init>(r5, r9)
            int r5 = r8.A03()
            boolean r9 = X.AnonymousClass000.A1U(r5)
            if (r9 != 0) goto L4d
            int r5 = r8.A01
            if (r13 < r5) goto L4d
            X.0WH r0 = new X.0WH
            r0.<init>(r8, r13, r2)
            throw r0
        L4d:
            if (r22 == 0) goto L58
            int r4 = r8.A08(r6)
            r0 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
        L58:
            X.0Uj r3 = r10.A0F
            android.util.Pair r2 = A05(r8, r10, r4, r0)
            X.0Uj r5 = A07(r2, r8, r10, r3)
            int r3 = r5.A01
            if (r4 == r13) goto L70
            if (r3 == r7) goto L70
            if (r9 != 0) goto L6f
            int r2 = r8.A01
            r3 = 2
            if (r4 < r2) goto L70
        L6f:
            r3 = 4
        L70:
            X.0Uj r11 = r5.A03(r3)
            if (r3 == r7) goto L79
            r2 = 4
            if (r3 != r2) goto L7d
        L79:
            X.0Uj r11 = r11.A0A(r6)
        L7d:
            X.0V1 r14 = r10.A0l
            long r18 = androidx.media3.common.util.Util.A0D(r0)
            X.0WX r15 = r10.A0G
            r17 = r4
            r14.ALx(r15, r16, r17, r18)
            X.0Uj r0 = r10.A0F
            X.0PM r0 = r0.A09
            java.lang.Object r1 = r0.A04
            X.0PM r0 = r11.A09
            java.lang.Object r0 = r0.A04
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto Laa
            X.0Uj r0 = r10.A0F
            androidx.media3.common.Timeline r0 = r0.A06
            int r0 = r0.A03()
            boolean r0 = X.AnonymousClass000.A1U(r0)
            r16 = 1
            if (r0 == 0) goto Lac
        Laa:
            r16 = 0
        Lac:
            long r14 = A01(r10, r11)
            r12 = 7
            A0H(r10, r11, r12, r13, r14, r16)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07280Ub.A0K(java.util.List, boolean):void");
    }

    @Override // X.C00C
    public final void A1X(InterfaceC07960Wt interfaceC07960Wt) {
        InterfaceC07440Us interfaceC07440Us = this.A0m;
        interfaceC07960Wt.getClass();
        interfaceC07440Us.A1i(interfaceC07960Wt);
    }

    @Override // X.AnonymousClass024
    public final void A1h(InterfaceC07670Vq interfaceC07670Vq) {
        C07320Ug<InterfaceC07670Vq> c07320Ug = this.A0i;
        interfaceC07670Vq.getClass();
        c07320Ug.A04(interfaceC07670Vq);
    }

    @Override // X.C00C
    public final void A1n(InterfaceC05550Ne interfaceC05550Ne) {
        A0E(this);
        List listSingletonList = Collections.singletonList(interfaceC05550Ne);
        A0E(this);
        List<C07680Vr> list = this.A0o;
        int size = list.size();
        A0E(this);
        C0PR.A03(AnonymousClass002.A1J(size));
        int iMin = Math.min(size, list.size());
        if (list.isEmpty()) {
            A0K(listSingletonList, this.A00 == -1);
            return;
        }
        C07350Uj c07350Uj = this.A0F;
        Timeline timeline = c07350Uj.A06;
        this.A02++;
        ArrayList arrayListA09 = A09(listSingletonList, iMin);
        C0V0 c0v0 = new C0V0(this.A0G, list);
        C07350Uj c07350UjA07 = A07(A04(timeline, c0v0, A00(c07350Uj), A02(c07350Uj)), c0v0, this, c07350Uj);
        this.A0l.A1o(this.A0G, arrayListA09, iMin);
        A0H(this, c07350UjA07, 4, -1, -9223372036854775807L, false);
    }

    @Override // X.C00C
    public final AnonymousClass063 A3O(C04Q c04q) {
        A0E(this);
        return A08(c04q);
    }

    @Override // X.AnonymousClass024
    public final Looper A5Y() {
        return this.A0b;
    }

    @Override // X.AnonymousClass024
    public final long A5t() {
        long j;
        A0E(this);
        if (ABq()) {
            C07350Uj c07350Uj = this.A0F;
            if (!c07350Uj.A08.equals(c07350Uj.A09)) {
                return A6m();
            }
            j = this.A0F.A0G;
        } else {
            A0E(this);
            C07350Uj c07350Uj2 = this.A0F;
            Timeline timeline = c07350Uj2.A06;
            if (AnonymousClass000.A1U(timeline.A03())) {
                return this.A03;
            }
            if (c07350Uj2.A08.A03 == c07350Uj2.A09.A03) {
                long j2 = c07350Uj2.A0G;
                C07350Uj c07350Uj3 = this.A0F;
                C0PM c0pm = c07350Uj3.A08;
                if (AnonymousClass002.A1N(c0pm.A00, -1)) {
                    c07350Uj3.A06.A0C(this.A0e, c0pm.A04);
                    c07350Uj3 = this.A0F;
                    c0pm = c07350Uj3.A08;
                    j2 = 0;
                }
                Timeline timeline2 = c07350Uj3.A06;
                Object obj = c0pm.A04;
                C0V3 c0v3 = this.A0e;
                timeline2.A0C(c0v3, obj);
                return Util.A0E(j2 + c0v3.A02);
            }
            j = timeline.A0F(super.A00, A6S(), 0L).A03;
        }
        return Util.A0E(j);
    }

    @Override // X.AnonymousClass024
    public final long A6F() {
        A0E(this);
        return A02(this.A0F);
    }

    @Override // X.AnonymousClass024
    public final int A6Q() {
        A0E(this);
        if (ABq()) {
            return this.A0F.A09.A00;
        }
        return -1;
    }

    @Override // X.AnonymousClass024
    public final int A6R() {
        A0E(this);
        if (ABq()) {
            return this.A0F.A09.A01;
        }
        return -1;
    }

    @Override // X.AnonymousClass024
    public final int A6S() {
        A0E(this);
        int iA00 = A00(this.A0F);
        if (iA00 == -1) {
            return 0;
        }
        return iA00;
    }

    @Override // X.AnonymousClass024
    public final int A6T() {
        A0E(this);
        C07350Uj c07350Uj = this.A0F;
        Timeline timeline = c07350Uj.A06;
        if (AnonymousClass000.A1U(timeline.A03())) {
            return 0;
        }
        return timeline.A07(c07350Uj.A09.A04);
    }

    @Override // X.AnonymousClass024
    public final long A6U() {
        A0E(this);
        return Util.A0E(A01(this, this.A0F));
    }

    @Override // X.AnonymousClass024
    public final Timeline A6W() {
        A0E(this);
        return this.A0F.A06;
    }

    @Override // X.C00C
    public final C05030Lc A6X() {
        A0E(this);
        return this.A0F.A0A;
    }

    @Override // X.C00C
    public final C003801n A6Y() {
        A0E(this);
        return new C003801n(this.A0F.A0B.A04);
    }

    @Override // X.AnonymousClass024
    public final C0L4 A6Z() {
        A0E(this);
        return this.A0F.A0B.A01;
    }

    @Override // X.AnonymousClass024
    public final long A6m() {
        long jA04;
        A0E(this);
        if (ABq()) {
            C07350Uj c07350Uj = this.A0F;
            C0PM c0pm = c07350Uj.A09;
            Timeline timeline = c07350Uj.A06;
            Object obj = c0pm.A04;
            C0V3 c0v3 = this.A0e;
            timeline.A0C(c0v3, obj);
            jA04 = c0v3.A04(c0pm.A00, c0pm.A01);
        } else {
            A0E(this);
            Timeline timeline2 = this.A0F.A06;
            if (AnonymousClass000.A1U(timeline2.A03())) {
                return -9223372036854775807L;
            }
            jA04 = timeline2.A0F(super.A00, A6S(), 0L).A03;
        }
        return Util.A0E(jA04);
    }

    @Override // X.C00C
    public final HandlerThread A7n() {
        C0V1 c0v1 = this.A0l;
        if (c0v1 instanceof C0UZ) {
            return ((C0UZ) c0v1).A0T;
        }
        return null;
    }

    @Override // X.AnonymousClass024
    public final boolean A8k() {
        A0E(this);
        return this.A0F.A0E;
    }

    @Override // X.C00C
    public final Looper A8l() {
        return this.A0l.A8l();
    }

    @Override // X.AnonymousClass024
    public final C05M A8m() {
        A0E(this);
        return this.A0F.A05;
    }

    @Override // X.AnonymousClass024
    public final int A8n() {
        A0E(this);
        return this.A0F.A01;
    }

    @Override // X.AnonymousClass024
    public final int A8o() {
        A0E(this);
        return this.A0F.A02;
    }

    @Override // X.AnonymousClass024
    public final /* bridge */ /* synthetic */ C01T A8p() {
        A0E(this);
        return this.A0F.A07;
    }

    @Override // X.AnonymousClass024
    public final int A9C() {
        A0E(this);
        return this.A0N;
    }

    @Override // X.C00C
    public final long A9K() {
        A0E(this);
        if (this.A02 > 0) {
            return -9223372036854775807L;
        }
        long j = this.A0F.A0J;
        if (j != -9223372036854775807L) {
            return Util.A0E(j);
        }
        return -9223372036854775807L;
    }

    @Override // X.AnonymousClass024
    public final boolean A9l() {
        A0E(this);
        return false;
    }

    @Override // X.AnonymousClass024
    public final long AA8() {
        A0E(this);
        return Util.A0E(this.A0F.A0K);
    }

    @Override // X.AnonymousClass024
    public final boolean ABg() {
        A0E(this);
        return this.A0F.A0D;
    }

    @Override // X.AnonymousClass024
    public final boolean ABq() {
        A0E(this);
        return AnonymousClass002.A1N(this.A0F.A09.A00, -1);
    }

    @Override // X.C00C
    public final boolean ABw() {
        A0E(this);
        return this.A0K;
    }

    @Override // X.C00C
    public final boolean AC5() {
        A0E(this);
        for (C0PY c0py : this.A0F.A0B.A03) {
            if (c0py != null && c0py.A00) {
                return true;
            }
        }
        return false;
    }

    @Override // X.AnonymousClass024
    public final void AIn() {
        A0E(this);
        C07350Uj c07350Uj = this.A0F;
        if (c07350Uj.A01 == 1) {
            C07350Uj c07350UjA07 = c07350Uj.A07(null);
            int i = AnonymousClass000.A1U(c07350UjA07.A06.A03()) ? 4 : 2;
            C07350Uj c07350UjA03 = c07350UjA07.A03(i);
            if (i == 4) {
                c07350UjA03 = c07350UjA03.A0A(false);
            }
            this.A02++;
            this.A0l.AIn();
            A0H(this, c07350UjA03, 4, -1, -9223372036854775807L, false);
        }
    }

    @Override // X.C00C
    @Deprecated
    public final void AIp(InterfaceC05550Ne interfaceC05550Ne, boolean z, boolean z2) {
        A0E(this);
        A0E(this);
        A0K(Collections.singletonList(interfaceC05550Ne), z);
        AIn();
    }

    @Override // X.C00C
    public final void AJx() {
        String str;
        String hexString = Integer.toHexString(System.identityHashCode(this));
        String str2 = Util.A02;
        synchronized (C0CS.class) {
            str = C0CS.A00;
        }
        AbstractC06100Pi.A02(AbstractC10410d4.A0a("Release ", hexString, " [ExoPlayerLib/2.8.1] [", str2, "] [", str, "]"));
        A0E(this);
        this.A0t.A00(false);
        C07560Vf c07560Vf = this.A0w;
        if (c07560Vf.A00) {
            c07560Vf.A00 = false;
        }
        C07570Vg c07570Vg = this.A0x;
        if (c07570Vg.A00) {
            c07570Vg.A00 = false;
        }
        C0V6 c0v6 = this.A0s;
        if (c0v6 != null) {
            ((C0V8) c0v6.A04).A00.removeCallbacksAndMessages(null);
            c0v6.A01.AKK(c0v6.A00);
        }
        if (!this.A0l.AK1()) {
            C07320Ug<InterfaceC07670Vq> c07320Ug = this.A0i;
            c07320Ug.A03(new C2g7(2), 10);
            c07320Ug.A01();
        }
        this.A0i.A02();
        ((C0V8) this.A0h).A00.removeCallbacksAndMessages(null);
        InterfaceC03180Dq interfaceC03180Dq = this.A10;
        InterfaceC07440Us interfaceC07440Us = this.A0m;
        interfaceC03180Dq.AKJ(interfaceC07440Us);
        C07350Uj c07350UjA0A = this.A0F.A03(1).A0A(false);
        this.A0F = c07350UjA0A;
        C07350Uj c07350UjA08 = c07350UjA0A.A08(c07350UjA0A.A09);
        this.A0F = c07350UjA08;
        c07350UjA08.A0G = c07350UjA08.A0I;
        this.A0F.A0K = 0L;
        interfaceC07440Us.AJx();
        if (!C07Q.A03(C07O.A12) && !C07Q.A03(C07O.A25)) {
            this.A0z.A07();
        }
        Surface surface = this.A04;
        if (surface != null) {
            surface.release();
            this.A04 = null;
        }
        this.A0C = C0VF.A01;
        this.A0J = true;
    }

    @Override // X.AnonymousClass024
    public final void AKK(InterfaceC07670Vq interfaceC07670Vq) {
        A0E(this);
        C07320Ug<InterfaceC07670Vq> c07320Ug = this.A0i;
        interfaceC07670Vq.getClass();
        C07320Ug.A00(c07320Ug);
        CopyOnWriteArraySet<C0VN<InterfaceC07670Vq>> copyOnWriteArraySet = c07320Ug.A05;
        Iterator<C0VN<InterfaceC07670Vq>> it = copyOnWriteArraySet.iterator();
        while (it.hasNext()) {
            C0VN<InterfaceC07670Vq> next = it.next();
            InterfaceC07670Vq interfaceC07670Vq2 = next.A03;
            if (interfaceC07670Vq2.equals(interfaceC07670Vq)) {
                C0PC<InterfaceC07670Vq> c0pc = c07320Ug.A04;
                next.A02 = true;
                if (next.A01) {
                    next.A01 = false;
                    c0pc.ABK(next.A00.A00(), interfaceC07670Vq2);
                }
                copyOnWriteArraySet.remove(next);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
    @Override // X.AnonymousClass024
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AKN(int r14, int r15) {
        /*
            r13 = this;
            r6 = r13
            A0E(r13)
            if (r14 < 0) goto L9
            r0 = 1
            if (r15 >= r14) goto La
        L9:
            r0 = 0
        La:
            X.C0PR.A03(r0)
            java.util.List<X.0Vr> r5 = r13.A0o
            int r0 = r5.size()
            int r2 = java.lang.Math.min(r15, r0)
            if (r14 >= r0) goto L80
            if (r14 == r2) goto L80
            X.0Uj r4 = r13.A0F
            int r9 = r13.A00(r4)
            long r10 = r13.A02(r4)
            androidx.media3.common.Timeline r7 = r4.A06
            int r3 = r5.size()
            int r0 = r13.A02
            r1 = 1
            int r0 = r0 + 1
            r13.A02 = r0
            r13.A0B(r14, r2)
            X.0WX r0 = r13.A0G
            X.0V0 r8 = new X.0V0
            r8.<init>(r0, r5)
            android.util.Pair r0 = r6.A04(r7, r8, r9, r10)
            X.0Uj r7 = A07(r0, r8, r13, r4)
            int r0 = r7.A01
            if (r0 == r1) goto L60
            r1 = 4
            if (r0 == r1) goto L60
            if (r14 >= r2) goto L60
            if (r2 != r3) goto L60
            androidx.media3.common.Timeline r0 = r7.A06
            int r0 = r0.A03()
            if (r9 < r0) goto L60
            X.0Uj r1 = r7.A03(r1)
            r0 = 0
            X.0Uj r7 = r1.A0A(r0)
        L60:
            X.0V1 r1 = r13.A0l
            X.0WX r0 = r13.A0G
            r1.AKO(r0, r14, r2)
            X.0PM r0 = r7.A09
            java.lang.Object r1 = r0.A04
            X.0Uj r0 = r13.A0F
            X.0PM r0 = r0.A09
            java.lang.Object r0 = r0.A04
            boolean r0 = r1.equals(r0)
            r12 = r0 ^ 1
            long r10 = A01(r13, r7)
            r9 = -1
            r8 = 7
            A0H(r6, r7, r8, r9, r10, r12)
        L80:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07280Ub.AKN(int, int):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v2, types: [T, java.lang.Object] */
    @Override // X.C00C
    public final void ALU(final int i) {
        A0E(this);
        final C07580Vh<Integer> c07580Vh = this.A0f;
        if (AnonymousClass001.A0B(c07580Vh.A00()) != i) {
            Function function = new Function() { // from class: X.0W6
                @Override // com.google.common.base.Function
                public final Object apply(Object obj) {
                    int iIntValue = i;
                    Number number = (Number) obj;
                    C07280Ub c07280Ub = C07280Ub.$redex_init_class;
                    if (iIntValue == 0) {
                        iIntValue = number.intValue();
                    }
                    return Integer.valueOf(iIntValue);
                }
            };
            final Function function2 = new Function() { // from class: X.04v
                @Override // com.google.common.base.Function
                public final Object apply(Object obj) {
                    C07280Ub c07280Ub = this.A01;
                    int iGenerateAudioSessionId = i;
                    if (iGenerateAudioSessionId == 0) {
                        iGenerateAudioSessionId = C013405z.A00(c07280Ub.A0a).generateAudioSessionId();
                    }
                    return Integer.valueOf(iGenerateAudioSessionId);
                }
            };
            C0PR.A04(AnonymousClass000.A1X(Looper.myLooper(), ((C0V8) c07580Vh.A05).A00.getLooper()));
            c07580Vh.A00++;
            Runnable runnable = new Runnable() { // from class: X.0Vi
                public static final String __redex_internal_original_name = "BackgroundThreadStateHandler$$ExternalSyntheticLambda0";

                /* JADX WARN: Type inference failed for: r0v1, types: [T, java.lang.Object] */
                @Override // java.lang.Runnable
                public final void run() {
                    final C07580Vh c07580Vh2 = c07580Vh;
                    final ?? Apply = function2.apply(c07580Vh2.A01);
                    c07580Vh2.A01 = Apply;
                    Runnable runnable2 = new Runnable() { // from class: X.0Vm
                        public static final String __redex_internal_original_name = "BackgroundThreadStateHandler$$ExternalSyntheticLambda2";

                        /* JADX WARN: Multi-variable type inference failed */
                        /* JADX WARN: Type inference failed for: r1v0, types: [T, java.lang.Object] */
                        @Override // java.lang.Runnable
                        public final void run() {
                            C07580Vh c07580Vh3 = c07580Vh2;
                            ?? r1 = Apply;
                            int i2 = c07580Vh3.A00 - 1;
                            c07580Vh3.A00 = i2;
                            if (i2 == 0) {
                                T t = c07580Vh3.A02;
                                c07580Vh3.A02 = r1;
                                if (t.equals(r1)) {
                                    return;
                                }
                                c07580Vh3.A03.AHL(r1);
                            }
                        }
                    };
                    Handler handler = ((C0V8) c07580Vh2.A05).A00;
                    if (AnonymousClass001.A1V(handler.getLooper())) {
                        handler.post(runnable2);
                    }
                }
            };
            Handler handler = ((C0V8) c07580Vh.A04).A00;
            if (AnonymousClass001.A1V(handler.getLooper())) {
                handler.post(runnable);
            }
            ?? Apply = function.apply(c07580Vh.A02);
            Integer num = c07580Vh.A02;
            c07580Vh.A02 = Apply;
            if (num.equals(Apply)) {
                return;
            }
            c07580Vh.A03.AHL(Apply);
        }
    }

    @Override // X.C00C
    public final void ALj(boolean z) {
        A0E(this);
        if (this.A0J) {
            return;
        }
        this.A0t.A00(z);
    }

    @Override // X.C00C
    public final void ALn(C0UL c0ul) {
        A0E(this);
        A0J(this, c0ul, 4, 15);
    }

    @Override // X.AnonymousClass024
    public final void AM4(boolean z) {
        A0E(this);
        A0G(this, 1, z);
    }

    @Override // X.AnonymousClass024
    public final void AM6(C05M c05m) {
        A0E(this);
        if (c05m == null) {
            c05m = C05M.A03;
        }
        C07350Uj c07350Uj = this.A0F;
        if (c07350Uj.A05.equals(c05m)) {
            return;
        }
        if (this.A11) {
            this.A0l.AM6(c05m);
            return;
        }
        C07350Uj c07350UjA05 = c07350Uj.A05(c05m);
        this.A02++;
        this.A0l.AM6(c05m);
        A0H(this, c07350UjA05, 4, -1, -9223372036854775807L, false);
    }

    @Override // X.AnonymousClass024
    public final void AMN(int i) {
        A0E(this);
        if (this.A0N != i) {
            this.A0N = i;
            this.A0l.AMN(i);
            C07320Ug<InterfaceC07670Vq> c07320Ug = this.A0i;
            c07320Ug.A03(new C2g7(i, 3), 8);
            A0A();
            c07320Ug.A01();
        }
    }

    @Override // X.C00C
    public final void AMP(boolean z) {
        C07390Un c07390Un;
        A0E(this);
        if (z != this.A0K) {
            this.A0K = z;
            ImmutableSet<Integer> immutableSet = this.A0U.A00;
            if (!immutableSet.isEmpty()) {
                C0PS c0ps = (C0PS) this.A0z;
                C07390Un c07390UnA0A = c0ps.A0A();
                if (z) {
                    this.A0X = c07390UnA0A.A0N;
                    C07370Ul c07370Ul = new C07370Ul(c07390UnA0A);
                    C0RV<Integer> c0rvA0K = immutableSet.A0K();
                    while (c0rvA0K.hasNext()) {
                        c07370Ul.A02(AnonymousClass002.A0K(c0rvA0K), true);
                    }
                    c07390Un = new C07390Un(c07370Ul);
                } else {
                    C07370Ul c07370Ul2 = new C07370Ul(c07390UnA0A);
                    c07370Ul2.A03(this.A0X);
                    c07390Un = new C07390Un(c07370Ul2);
                    this.A0X = null;
                }
                if (!c07390Un.equals(c07390UnA0A)) {
                    C0PS.A03(c07390Un, c0ps);
                    C07370Ul c07370Ul3 = new C07370Ul(c0ps.A0A());
                    C07410Up.A01(c07370Ul3, c07390Un);
                    C0PS.A03(new C07390Un(c07370Ul3), c0ps);
                }
            }
            this.A0l.AMP(z);
            C07350Uj c07350Uj = this.A0F;
            A0G(this, c07350Uj.A00, c07350Uj.A0E);
        }
    }

    @Override // X.C00C
    public final void AMR(C04V c04v) {
        A0E(this);
        if (c04v == null) {
            c04v = C04V.A03;
        }
        if (this.A0V.equals(c04v)) {
            return;
        }
        this.A0V = c04v;
        this.A0l.AMR(c04v);
    }

    @Override // X.C00C
    public final void AMX(boolean z) {
        this.A0Z = z;
        this.A0i.A00 = z;
        InterfaceC07440Us interfaceC07440Us = this.A0m;
        if (interfaceC07440Us instanceof C0WZ) {
            ((C0WZ) interfaceC07440Us).A00.A00 = z;
        }
    }

    @Override // X.C00C
    public final void AMd(InterfaceC07170Tq interfaceC07170Tq) {
        A0E(this);
        this.A0W = interfaceC07170Tq;
        AnonymousClass063 anonymousClass063A08 = A08(this.A0v);
        anonymousClass063A08.A02(7);
        anonymousClass063A08.A03(interfaceC07170Tq);
        anonymousClass063A08.A01();
    }

    @Override // X.C00C
    public final int getAudioSessionId() {
        A0E(this);
        return this.A0f.A00().intValue();
    }

    @Override // X.AnonymousClass024
    public final void stop() {
        A0E(this);
        A0C(null, this);
        AbstractC09850by<C10560dJ> abstractC09850by = C0VF.A02;
        this.A0C = new C0VF(ImmutableList.of());
    }
}
