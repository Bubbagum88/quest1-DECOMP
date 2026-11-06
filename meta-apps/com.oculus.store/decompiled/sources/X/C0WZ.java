package X;

import android.os.Looper;
import android.util.SparseArray;
import androidx.media3.common.Timeline;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0WZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WZ implements InterfaceC07440Us {
    public C07320Ug<InterfaceC07960Wt> A00;
    public AnonymousClass024 A01;
    public InterfaceC07620Vl A02;
    public boolean A03;
    public final SparseArray<C0P5> A04;
    public final C0UR A05;
    public final C0V3 A06;
    public final C0NS A07;
    public final C0W8 A08;

    public C0WZ(C0W8 c0w8) {
        this.A08 = c0w8;
        Looper looperMyLooper = Looper.myLooper();
        this.A00 = new C07320Ug<>(looperMyLooper == null ? Looper.getMainLooper() : looperMyLooper, c0w8, new C2XM(0), new CopyOnWriteArraySet(), true);
        C0V3 c0v3 = new C0V3();
        this.A06 = c0v3;
        this.A07 = new C0NS();
        this.A05 = new C0UR(c0v3);
        this.A04 = new SparseArray<>();
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C0P5 A00(androidx.media3.common.Timeline r20, X.C0PM r21, int r22) {
        /*
            r19 = this;
            r5 = r20
            r7 = r21
            int r0 = r5.A03()
            boolean r4 = X.AnonymousClass000.A1U(r0)
            if (r4 == 0) goto Lf
            r7 = 0
        Lf:
            long r11 = android.os.SystemClock.elapsedRealtime()
            r2 = r19
            X.024 r0 = r2.A01
            androidx.media3.common.Timeline r0 = r0.A6W()
            boolean r0 = r5.equals(r0)
            r9 = r22
            if (r0 == 0) goto L2c
            X.024 r0 = r2.A01
            int r0 = r0.A6S()
            r3 = 1
            if (r9 == r0) goto L2d
        L2c:
            r3 = 0
        L2d:
            r13 = 0
            if (r7 == 0) goto L76
            int r1 = r7.A00
            r0 = -1
            boolean r0 = X.AnonymousClass002.A1N(r1, r0)
            if (r0 == 0) goto L76
            if (r3 == 0) goto L54
            X.024 r0 = r2.A01
            int r0 = r0.A6Q()
            if (r0 != r1) goto L54
            X.024 r0 = r2.A01
            int r1 = r0.A6R()
            int r0 = r7.A01
            if (r1 != r0) goto L54
            X.024 r0 = r2.A01
            long r13 = r0.A6U()
        L54:
            X.0UR r0 = r2.A05
            X.0PM r8 = r0.A00
            X.024 r0 = r2.A01
            androidx.media3.common.Timeline r6 = r0.A6W()
            X.024 r0 = r2.A01
            int r10 = r0.A6S()
            X.024 r0 = r2.A01
            long r15 = r0.A6U()
            X.024 r0 = r2.A01
            long r17 = r0.AA8()
            X.0P5 r4 = new X.0P5
            r4.<init>(r5, r6, r7, r8, r9, r10, r11, r13, r15, r17)
            return r4
        L76:
            if (r3 == 0) goto L7f
            X.024 r0 = r2.A01
            long r13 = r0.A6F()
            goto L54
        L7f:
            if (r4 != 0) goto L54
            X.0NS r0 = r2.A07
            X.0NS r0 = r5.A0F(r0, r9, r13)
            long r0 = r0.A02
            long r13 = androidx.media3.common.util.Util.A0E(r0)
            goto L54
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0WZ.A00(androidx.media3.common.Timeline, X.0PM, int):X.0P5");
    }

    public static C0P5 A01(C0WZ c0wz) {
        return A02(c0wz, c0wz.A05.A02);
    }

    public static C0P5 A02(C0WZ c0wz, C0PM c0pm) {
        Timeline timeline;
        c0wz.A01.getClass();
        if (c0pm != null && (timeline = c0wz.A05.A04.get(c0pm)) != null) {
            return c0wz.A00(timeline, c0pm, timeline.A0C(c0wz.A06, c0pm.A04).A00);
        }
        int iA6S = c0wz.A01.A6S();
        Timeline timelineA6W = c0wz.A01.A6W();
        if (iA6S >= timelineA6W.A03()) {
            timelineA6W = Timeline.A00;
        }
        return c0wz.A00(timelineA6W, null, iA6S);
    }

    private C0P5 A03(C0PM c0pm, int i) {
        this.A01.getClass();
        if (c0pm != null) {
            return this.A05.A04.get(c0pm) != null ? A02(this, c0pm) : A00(Timeline.A00, c0pm, i);
        }
        Timeline timelineA6W = this.A01.A6W();
        if (i >= timelineA6W.A03()) {
            timelineA6W = Timeline.A00;
        }
        return A00(timelineA6W, null, i);
    }

    public static final void A04(C0WK c0wk, C0P5 c0p5, C0WZ c0wz, int i) {
        c0wz.A04.put(i, c0p5);
        C07320Ug<InterfaceC07960Wt> c07320Ug = c0wz.A00;
        c07320Ug.A03(c0wk, i);
        c07320Ug.A01();
    }

    @Override // X.InterfaceC07440Us
    public final void A1i(InterfaceC07960Wt interfaceC07960Wt) {
        interfaceC07960Wt.getClass();
        this.A00.A04(interfaceC07960Wt);
    }

    @Override // X.InterfaceC07440Us
    public final void AD0() {
        if (this.A03) {
            return;
        }
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        this.A03 = true;
        A04(new C2g8(c0p5A02, 36), c0p5A02, this, -1);
    }

    @Override // X.InterfaceC07440Us
    public final void ADN() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 27), c0p5A01, this, 1008);
    }

    @Override // X.InterfaceC07440Us
    public final void ADO() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 20), c0p5A01, this, 1012);
    }

    @Override // X.InterfaceC07440Us
    public final void ADQ() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 25), c0p5A01, this, 1010);
    }

    @Override // X.InterfaceC07670Vq
    public final void ADR() {
        C0P5 c0p5A02 = A02(this, this.A05.A02);
        A04(new C2g8(c0p5A02, 35), c0p5A02, this, 21);
    }

    @Override // X.InterfaceC07440Us
    public final void ADS() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 23), c0p5A01, this, 1011);
    }

    @Override // X.InterfaceC07670Vq
    public final void ADT(C07660Vp c07660Vp) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c07660Vp, 2, c0p5A02), c0p5A02, this, 13);
    }

    @Override // X.InterfaceC10270ck
    public final void ADW(final int i, final long j) {
        C0UR c0ur = this.A05;
        final C0P5 c0p5A02 = A02(this, c0ur.A03.isEmpty() ? null : (C0PM) AbstractC05420Mr.A00(c0ur.A03));
        A04(new C0WK() { // from class: X.0Wv
            @Override // X.C0WK
            public final void ABI(Object obj) {
                ((InterfaceC07960Wt) obj).ADV(c0p5A02, i, j);
            }
        }, c0p5A02, this, 1006);
    }

    @Override // X.InterfaceC07670Vq
    public final void ADq(C0VF c0vf) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c0vf, 17, c0p5A02), c0p5A02, this, 27);
    }

    @Override // X.InterfaceC07670Vq
    public final void ADr(List<C10560dJ> list) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(list, 8, c0p5A02), c0p5A02, this, 27);
    }

    @Override // X.C0O7
    public final void AE2(C0PM c0pm, int i) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2g8(c0p5A03, 39), c0p5A03, this, 1023);
    }

    @Override // X.C0O7
    public final void AE3(C0PM c0pm, int i) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2g8(c0p5A03, 34), c0p5A03, this, 1025);
    }

    @Override // X.C0O7
    public final void AE4(C0PM c0pm, int i, int i2) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2g8(c0p5A03, 33), c0p5A03, this, 1022);
    }

    @Override // X.C0O7
    public final void AE5(C0PM c0pm, Exception exc, int i) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2gA(exc, 12, c0p5A03), c0p5A03, this, 1024);
    }

    @Override // X.C0O7
    public final void AE7(C0PM c0pm, int i) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2g8(c0p5A03, 40), c0p5A03, this, 1027);
    }

    @Override // X.InterfaceC07440Us
    public final void AE8(int i) {
        C0P5 c0p5A02 = A02(this, this.A05.A01);
        A04(new C52582g9(c0p5A02, i), c0p5A02, this, 1018);
    }

    @Override // X.InterfaceC07670Vq
    public final void AEJ() {
    }

    @Override // X.InterfaceC07670Vq
    public final void AEy() {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 19), c0p5A02, this, 3);
    }

    @Override // X.InterfaceC07670Vq
    public final void AEz(boolean z) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 26), c0p5A02, this, 7);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFK(C0LI c0li, int i) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c0li, 3, c0p5A02), c0p5A02, this, 1);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFL(C2UC c2uc) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c2uc, 23, c0p5A02), c0p5A02, this, 14);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFN(C0SA c0sa) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c0sa, 5, c0p5A02), c0p5A02, this, 28);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFi(int i, boolean z) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 30), c0p5A02, this, 5);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFl(C05M c05m) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c05m, 0, c0p5A02), c0p5A02, this, 12);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFq() {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 32), c0p5A02, this, 4);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFr() {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 28), c0p5A02, this, 6);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFs(C01V c01v) {
        C0PM c0pm;
        if (!(c01v instanceof C01T) || (c0pm = ((C01T) c01v).mediaPeriodId) == null) {
            c0pm = this.A05.A00;
        }
        C0P5 c0p5A02 = A02(this, c0pm);
        A04(new C2gA(c01v, 10, c0p5A02), c0p5A02, this, 10);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFu(C01V c01v) {
        C0PM c0pm;
        if (!(c01v instanceof C01T) || (c0pm = ((C01T) c01v).mediaPeriodId) == null) {
            c0pm = this.A05.A00;
        }
        C0P5 c0p5A02 = A02(this, c0pm);
        A04(new C2gA(c01v, 7, c0p5A02), c0p5A02, this, 10);
    }

    @Override // X.InterfaceC07670Vq
    public final void AFv(int i, boolean z) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 24), c0p5A02, this, -1);
    }

    @Override // X.InterfaceC07670Vq
    public final void AG2(int i) {
    }

    @Override // X.InterfaceC07670Vq
    public final void AG3(final C02u c02u, final C02u c02u2, final int i) {
        if (i == 1) {
            this.A03 = false;
        }
        C0UR c0ur = this.A05;
        AnonymousClass024 anonymousClass024 = this.A01;
        anonymousClass024.getClass();
        ImmutableList<C0PM> immutableList = c0ur.A03;
        C0PM c0pmA00 = C0UR.A00(anonymousClass024, c0ur.A05, c0ur.A01, immutableList);
        c0ur.A00 = c0pmA00;
        final C0P5 c0p5A02 = A02(this, c0pmA00);
        A04(new C0WK() { // from class: X.0Wu
            @Override // X.C0WK
            public final void ABI(Object obj) {
                InterfaceC07960Wt interfaceC07960Wt = (InterfaceC07960Wt) obj;
                interfaceC07960Wt.AG4(c02u, i);
            }
        }, c0p5A02, this, 11);
    }

    @Override // X.InterfaceC07440Us
    public final void AGa(Object obj) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(obj, 18, c0p5A01), c0p5A01, this, 26);
    }

    @Override // X.InterfaceC07440Us
    public final void AGc(final int i, final boolean z) {
        final C0P5 c0p5A02 = A02(this, this.A05.A02);
        A04(new C0WK() { // from class: X.0Ww
            @Override // X.C0WK
            public final void ABI(Object obj) {
                ((InterfaceC07960Wt) obj).AGb(i, z);
            }
        }, c0p5A02, this, 1033);
    }

    @Override // X.InterfaceC07670Vq
    public final void AGd() {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2g8(c0p5A02, 37), c0p5A02, this, 8);
    }

    @Override // X.InterfaceC07670Vq
    public final void AHA() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 22), c0p5A01, this, 23);
    }

    @Override // X.InterfaceC07670Vq
    public final void AHZ() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 41), c0p5A01, this, 24);
    }

    @Override // X.InterfaceC07670Vq
    public final void AHb(Timeline timeline) {
        C0UR c0ur = this.A05;
        AnonymousClass024 anonymousClass024 = this.A01;
        anonymousClass024.getClass();
        ImmutableList<C0PM> immutableList = c0ur.A03;
        c0ur.A00 = C0UR.A00(anonymousClass024, c0ur.A05, c0ur.A01, immutableList);
        C0UR.A01(anonymousClass024.A6W(), c0ur);
        C0P5 c0p5A02 = A02(this, c0ur.A00);
        A04(new C2g8(c0p5A02, 21), c0p5A02, this, 0);
    }

    @Override // X.InterfaceC07670Vq
    public final void AHg(C0L4 c0l4) {
        C0P5 c0p5A02 = A02(this, this.A05.A00);
        A04(new C2gA(c0l4, 6, c0p5A02), c0p5A02, this, 2);
    }

    @Override // X.InterfaceC07440Us
    public final void AI0() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 38), c0p5A01, this, 1016);
    }

    @Override // X.InterfaceC07440Us
    public final void AI1() {
        C0P5 c0p5A01 = A01(this);
        A04(new C2g8(c0p5A01, 29), c0p5A01, this, 1019);
    }

    @Override // X.InterfaceC07440Us
    public final void AI5() {
        C0P5 c0p5A02 = A02(this, this.A05.A01);
        A04(new C2g8(c0p5A02, 31), c0p5A02, this, 1021);
    }

    @Override // X.InterfaceC07440Us
    public final void AJx() {
        InterfaceC07620Vl interfaceC07620Vl = this.A02;
        C0PR.A01(interfaceC07620Vl);
        ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wa
            public static final String __redex_internal_original_name = "DefaultAnalyticsCollector$$ExternalSyntheticLambda60";

            @Override // java.lang.Runnable
            public final void run() {
                C0WZ c0wz = this.A00;
                C0P5 c0p5A02 = C0WZ.A02(c0wz, c0wz.A05.A00);
                C0WZ.A04(new C2g8(c0p5A02, 18), c0p5A02, c0wz, 1028);
                c0wz.A00.A02();
            }
        });
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    @Override // X.InterfaceC07440Us
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AMA(android.os.Looper r8, final X.AnonymousClass024 r9) {
        /*
            r7 = this;
            X.024 r0 = r7.A01
            if (r0 == 0) goto Lf
            X.0UR r0 = r7.A05
            com.google.common.collect.ImmutableList<X.0PM> r0 = r0.A03
            boolean r1 = r0.isEmpty()
            r0 = 0
            if (r1 == 0) goto L10
        Lf:
            r0 = 1
        L10:
            X.C0PR.A04(r0)
            r9.getClass()
            r7.A01 = r9
            X.0W8 r1 = r7.A08
            r0 = 0
            r2 = r8
            X.0V8 r0 = r1.A3N(r0, r8)
            r7.A02 = r0
            X.0Ug<X.0Wt> r0 = r7.A00
            X.0PO r4 = new X.0PO
            r4.<init>()
            X.0W8 r3 = r0.A02
            java.util.concurrent.CopyOnWriteArraySet<X.0VN<T>> r5 = r0.A05
            boolean r6 = r0.A00
            X.0Ug r1 = new X.0Ug
            r1.<init>(r2, r3, r4, r5, r6)
            r7.A00 = r1
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0WZ.AMA(android.os.Looper, X.024):void");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0PM;>;LX/0PM;)V */
    @Override // X.InterfaceC07440Us
    public final void ANu(C0PM c0pm, List list) {
        C0UR c0ur = this.A05;
        AnonymousClass024 anonymousClass024 = this.A01;
        anonymousClass024.getClass();
        c0ur.A03 = ImmutableList.A08(list);
        if (!list.isEmpty()) {
            c0ur.A01 = (C0PM) list.get(0);
            c0pm.getClass();
            c0ur.A02 = c0pm;
        }
        if (c0ur.A00 == null) {
            ImmutableList<C0PM> immutableList = c0ur.A03;
            c0ur.A00 = C0UR.A00(anonymousClass024, c0ur.A05, c0ur.A01, immutableList);
        }
        C0UR.A01(anonymousClass024.A6W(), c0ur);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioCodecError(Exception exc) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(exc, 20, c0p5A01), c0p5A01, this, 1029);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioDisabled(C012605r c012605r) {
        C0P5 c0p5A02 = A02(this, this.A05.A01);
        A04(new C2gA(c012605r, 11, c0p5A02), c0p5A02, this, 1013);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioEnabled(C012605r c012605r) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(c012605r, 1, c0p5A01), c0p5A01, this, 1007);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioInputFormatChanged(C0SU c0su, C06Q c06q) {
        C0P5 c0p5A01 = A01(this);
        A04(new C52592gB(c0su, c06q, c0p5A01, 3), c0p5A01, this, 1009);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioSinkError(Exception exc) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(exc, 22, c0p5A01), c0p5A01, this, 1014);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioTrackInitialized(C07C c07c) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(c07c, 14, c0p5A01), c0p5A01, this, 1031);
    }

    @Override // X.InterfaceC07440Us
    public final void onAudioTrackReleased(C07C c07c) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(c07c, 21, c0p5A01), c0p5A01, this, 1032);
    }

    @Override // X.C0O0
    public final void onDownstreamFormatChanged(int i, C0PM c0pm, C05740Ny c05740Ny) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2gA(c05740Ny, 9, c0p5A03), c0p5A03, this, 1004);
    }

    @Override // X.C0O0
    public final void onLoadCanceled(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C52592gB(c0p5A03, c0h9, c05740Ny, 0), c0p5A03, this, 1002);
    }

    @Override // X.C0O0
    public final void onLoadCompleted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C52592gB(c0p5A03, c0h9, c05740Ny, 1), c0p5A03, this, 1001);
    }

    @Override // X.C0O0
    public final void onLoadError(int i, C0PM c0pm, final C0H9 c0h9, final C05740Ny c05740Ny, final IOException iOException, boolean z) {
        final C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C0WK() { // from class: X.0Ws
            @Override // X.C0WK
            public final void ABI(Object obj) {
                ((InterfaceC07960Wt) obj).AFA(c05740Ny, iOException);
            }
        }, c0p5A03, this, 1003);
    }

    @Override // X.C0O0
    public final void onLoadStarted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, int i2) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C52592gB(c0p5A03, c0h9, c05740Ny, 4), c0p5A03, this, 1000);
    }

    @Override // X.C0O0
    public final void onUpstreamDiscarded(int i, C0PM c0pm, C05740Ny c05740Ny) {
        C0P5 c0p5A03 = A03(c0pm, i);
        A04(new C2gA(c05740Ny, 19, c0p5A03), c0p5A03, this, 1005);
    }

    @Override // X.InterfaceC07440Us
    public final void onVideoCodecError(Exception exc) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(exc, 4, c0p5A01), c0p5A01, this, 1030);
    }

    @Override // X.InterfaceC07440Us
    public final void onVideoDisabled(C012605r c012605r) {
        C0P5 c0p5A02 = A02(this, this.A05.A01);
        A04(new C2gA(c012605r, 13, c0p5A02), c0p5A02, this, 1020);
    }

    @Override // X.InterfaceC07440Us
    public final void onVideoEnabled(C012605r c012605r) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(c012605r, 16, c0p5A01), c0p5A01, this, 1015);
    }

    @Override // X.InterfaceC07440Us
    public final void onVideoInputFormatChanged(C0SU c0su, C06Q c06q) {
        C0P5 c0p5A01 = A01(this);
        A04(new C52592gB(c0su, c06q, c0p5A01, 2), c0p5A01, this, 1017);
    }

    @Override // X.InterfaceC07670Vq
    public final void onVideoSizeChanged(C012305n c012305n) {
        C0P5 c0p5A01 = A01(this);
        A04(new C2gA(c012305n, 15, c0p5A01), c0p5A01, this, 25);
    }
}
