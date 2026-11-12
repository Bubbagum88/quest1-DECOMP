package X;

import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.util.Log;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.UUID;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0UU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UU extends AnonymousClass026 implements C00C {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public long A05;
    public C05M A06;
    public C01T A07;
    public C0UV A08;
    public InterfaceC07440Us A09 = new InterfaceC07440Us() { // from class: X.04u
        @Override // X.InterfaceC07440Us
        public final void A1i(InterfaceC07960Wt interfaceC07960Wt) {
        }

        @Override // X.InterfaceC07440Us
        public final void AD0() {
        }

        @Override // X.InterfaceC07440Us
        public final void ADN() {
        }

        @Override // X.InterfaceC07440Us
        public final void ADO() {
        }

        @Override // X.InterfaceC07440Us
        public final void ADQ() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void ADR() {
        }

        @Override // X.InterfaceC07440Us
        public final void ADS() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void ADT(C07660Vp c07660Vp) {
        }

        @Override // X.InterfaceC10270ck
        public final void ADW(int i, long j) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void ADq(C0VF c0vf) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void ADr(List list) {
        }

        @Override // X.C0O7
        public final /* synthetic */ void AE2(C0PM c0pm, int i) {
        }

        @Override // X.C0O7
        public final /* synthetic */ void AE3(C0PM c0pm, int i) {
        }

        @Override // X.C0O7
        public final /* synthetic */ void AE4(C0PM c0pm, int i, int i2) {
        }

        @Override // X.C0O7
        public final /* synthetic */ void AE5(C0PM c0pm, Exception exc, int i) {
        }

        @Override // X.C0O7
        public final /* synthetic */ void AE7(C0PM c0pm, int i) {
        }

        @Override // X.InterfaceC07440Us
        public final void AE8(int i) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AEJ() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AEy() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AEz(boolean z) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFK(C0LI c0li, int i) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFL(C2UC c2uc) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFN(C0SA c0sa) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFi(int i, boolean z) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFl(C05M c05m) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFq() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFr() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFs(C01V c01v) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFu(C01V c01v) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AFv(int i, boolean z) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AG2(int i) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AG3(C02u c02u, C02u c02u2, int i) {
        }

        @Override // X.InterfaceC07440Us
        public final void AGa(Object obj) {
        }

        @Override // X.InterfaceC07440Us
        public final void AGc(int i, boolean z) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AGd() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AHA() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AHZ() {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AHb(Timeline timeline) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void AHg(C0L4 c0l4) {
        }

        @Override // X.InterfaceC07440Us
        public final void AI0() {
        }

        @Override // X.InterfaceC07440Us
        public final void AI1() {
        }

        @Override // X.InterfaceC07440Us
        public final void AI5() {
        }

        @Override // X.InterfaceC07440Us
        public final void AJx() {
        }

        @Override // X.InterfaceC07440Us
        public final void AMA(Looper looper, AnonymousClass024 anonymousClass024) {
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0PM;>;LX/0PM;)V */
        @Override // X.InterfaceC07440Us
        public final void ANu(C0PM c0pm, List list) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioCodecError(Exception exc) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioDisabled(C012605r c012605r) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioEnabled(C012605r c012605r) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioInputFormatChanged(C0SU c0su, C06Q c06q) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioSinkError(Exception exc) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioTrackInitialized(C07C c07c) {
        }

        @Override // X.InterfaceC07440Us
        public final void onAudioTrackReleased(C07C c07c) {
        }

        @Override // X.C0O0
        public final /* synthetic */ void onDownstreamFormatChanged(int i, C0PM c0pm, C05740Ny c05740Ny) {
        }

        @Override // X.C0O0
        public final /* synthetic */ void onLoadCanceled(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
        }

        @Override // X.C0O0
        public final /* synthetic */ void onLoadCompleted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
        }

        @Override // X.C0O0
        public final /* synthetic */ void onLoadError(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException, boolean z) {
        }

        @Override // X.C0O0
        public final /* synthetic */ void onLoadStarted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, int i2) {
        }

        @Override // X.C0O0
        public final /* synthetic */ void onUpstreamDiscarded(int i, C0PM c0pm, C05740Ny c05740Ny) {
        }

        @Override // X.InterfaceC07440Us
        public final void onVideoCodecError(Exception exc) {
        }

        @Override // X.InterfaceC07440Us
        public final void onVideoDisabled(C012605r c012605r) {
        }

        @Override // X.InterfaceC07440Us
        public final void onVideoEnabled(C012605r c012605r) {
        }

        @Override // X.InterfaceC07440Us
        public final void onVideoInputFormatChanged(C0SU c0su, C06Q c06q) {
        }

        @Override // X.InterfaceC07670Vq
        public final /* synthetic */ void onVideoSizeChanged(C012305n c012305n) {
        }
    };
    public InterfaceC05550Ne A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public int A0E;
    public int A0F;
    public AnonymousClass050 A0G;
    public C2UC A0H;
    public C2UC A0I;
    public C2UC A0J;
    public C07660Vp A0K;
    public C012305n A0L;
    public C0VF A0M;
    public C0TF A0N;
    public C04V A0O;
    public InterfaceC07170Tq A0P;
    public boolean A0Q;
    public boolean A0R;
    public final Handler A0S;
    public final Looper A0T;
    public final C07660Vp A0U;
    public final C0V3 A0V;
    public final C0UW A0W;
    public final CopyOnWriteArraySet<InterfaceC07670Vq> A0X;
    public final Handler A0Y;
    public final AnonymousClass024 A0Z;
    public final C0W8 A0a;
    public final C013205x A0b;
    public final C0WA A0c;
    public final InterfaceC07440Us A0d;
    public final AbstractC06030Pb A0e;
    public final C0VM A0f;
    public final CopyOnWriteArraySet<C0X0> A0g;
    public final C05P[] A0h;

    public C0UU(C0W8 c0w8, C05B c05b, AbstractC06030Pb abstractC06030Pb, InterfaceC03180Dq interfaceC03180Dq, C05P[] c05pArr, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9) {
        C013205x c013205x = new C013205x();
        this.A0b = c013205x;
        try {
            this.A0Q = z9;
            int length = c05pArr.length;
            C0PR.A04(AnonymousClass002.A1L(length));
            this.A0h = c05pArr;
            abstractC06030Pb.getClass();
            this.A0e = abstractC06030Pb;
            this.A0C = false;
            this.A0F = 0;
            C2UC c2uc = C2UC.A0Y;
            this.A0H = c2uc;
            this.A0I = c2uc;
            this.A0J = c2uc;
            this.A0G = AnonymousClass050.A02;
            this.A0X = new CopyOnWriteArraySet<>();
            this.A0d = this.A09;
            this.A0O = C04V.A03;
            this.A0c = new C0WA();
            C0VM c0vm = new C0VM(C0L4.A01, null, new C0PY[length], new C0JN[length]);
            this.A0f = c0vm;
            this.A0V = new C0V3();
            C0VI c0vi = new C0VI();
            int[] iArr = {1, 2, 3, 13, 14, 15, 16, 17, 18, 19, 31, 20, 30, 21, 22, 23, 24, 25, 26, 27, 28};
            int i = 0;
            do {
                c0vi.A01(iArr[i]);
                i++;
            } while (i < 21);
            c0vi.A01(29);
            C07660Vp c07660Vp = C07660Vp.A01;
            C07660Vp c07660Vp2 = new C07660Vp(c0vi.A00());
            this.A0U = c07660Vp2;
            C0VI c0vi2 = new C0VI();
            c0vi2.A02(c07660Vp2.A00);
            c0vi2.A01(4);
            c0vi2.A01(10);
            this.A0K = new C07660Vp(c0vi2.A00());
            this.A0M = C0VF.A01;
            this.A06 = C05M.A03;
            this.A0T = Looper.myLooper();
            HandlerC52112fG handlerC52112fG = new HandlerC52112fG(Looper.myLooper() != null ? Looper.myLooper() : Looper.getMainLooper(), this, 0);
            this.A0S = handlerC52112fG;
            this.A0a = c0w8;
            this.A0Z = this;
            this.A08 = new C0UV(Timeline.A00, C05030Lc.A03, c0vm, 0L);
            C0UW c0uw = new C0UW(handlerC52112fG, c0w8, c05b, C0VL.A03, abstractC06030Pb, c0vm, interfaceC03180Dq, c05pArr, this.A0F, j, this.A0C, z, z2, z3, z4, z5, z6, z7, z8);
            this.A0W = c0uw;
            this.A0L = C012305n.A03;
            this.A0N = C0TF.A02;
            this.A0Y = new Handler(c0uw.A0S.getLooper());
            this.A0g = new CopyOnWriteArraySet<>();
            c013205x.A02();
        } catch (Throwable th) {
            this.A0b.A02();
            throw th;
        }
    }

    private C0UV A00(int i, boolean z, boolean z2) {
        long jA0E;
        C05030Lc c05030Lc;
        C0VM c0vm;
        if (z) {
            this.A01 = 0;
            this.A00 = 0;
            jA0E = 0;
            this.A05 = 0L;
        } else {
            this.A01 = A6S();
            this.A00 = A6T();
            this.A05 = A6U();
            if (A05()) {
                jA0E = this.A04;
            } else {
                long j = this.A08.A0C;
                UUID uuid = AbstractC06540Rb.A04;
                jA0E = Util.A0E(j);
            }
        }
        this.A04 = jA0E;
        Timeline timeline = z2 ? Timeline.A00 : this.A08.A03;
        C0UV c0uv = this.A08;
        C0PM c0pm = c0uv.A05;
        long j2 = c0uv.A02;
        long j3 = c0uv.A01;
        if (z2) {
            c05030Lc = C05030Lc.A03;
            c0vm = this.A0f;
        } else {
            c05030Lc = c0uv.A06;
            c0vm = c0uv.A07;
        }
        return new C0UV(timeline, c0pm, c0pm, c05030Lc, c0vm, C1VU.A00, i, j2, j3, j2, 0L, j2, false, false);
    }

    private AnonymousClass063 A01(C04Q c04q) {
        int iA6S = A6S();
        C0UW c0uw = this.A0W;
        Timeline timeline = this.A08.A03;
        if (iA6S == -1) {
            iA6S = 0;
        }
        return new AnonymousClass063(c0uw.A0S.getLooper(), timeline, this.A0a, c0uw, c04q, iA6S);
    }

    private void A02() {
        if (this.A0Q) {
            this.A0b.A00();
            Thread threadCurrentThread = Thread.currentThread();
            Looper looper = this.A0T;
            if (threadCurrentThread != looper.getThread()) {
                Log.w("ExoPlayerImplV101", String.format(Locale.US, "Player is accessed on the wrong thread.\nCurrent thread: '%s'\nExpected thread: '%s'\nSee https://exoplayer.dev/issues/player-accessed-on-wrong-thread", threadCurrentThread.getName(), looper.getThread().getName()), this.A0R ? null : AnonymousClass000.A0X());
                this.A0R = true;
            }
        }
    }

    public static void A03(C0UU c0uu, C0UV c0uv, int i, int i2, boolean z) {
        C0UV c0uv2 = c0uu.A08;
        boolean zA1V = AnonymousClass002.A1V(c0uv2.A03, c0uv.A03);
        boolean zA1N = AnonymousClass002.A1N(c0uv2.A00, c0uv.A00);
        boolean zA1N2 = AnonymousClass002.A1N(c0uv2.A0A ? 1 : 0, c0uv.A0A ? 1 : 0);
        boolean z2 = c0uv2.A07 != c0uv.A07;
        c0uu.A08 = c0uv;
        if (zA1V || i2 == 0) {
            Iterator<InterfaceC07670Vq> it = c0uu.A0X.iterator();
            while (it.hasNext()) {
                it.next().AHb(c0uu.A08.A03);
            }
        }
        if (z) {
            Iterator<InterfaceC07670Vq> it2 = c0uu.A0X.iterator();
            while (it2.hasNext()) {
                it2.next().AG2(i);
            }
        }
        if (z2) {
            ((C0L5) c0uu.A0e).A00 = (AnonymousClass027) c0uu.A08.A07.A02;
            Iterator<InterfaceC07670Vq> it3 = c0uu.A0X.iterator();
            while (it3.hasNext()) {
                it3.next().AHg(c0uu.A08.A07.A01);
            }
        }
        if (zA1N2) {
            Iterator<InterfaceC07670Vq> it4 = c0uu.A0X.iterator();
            while (it4.hasNext()) {
                it4.next();
            }
        }
        if (zA1N) {
            Iterator<InterfaceC07670Vq> it5 = c0uu.A0X.iterator();
            while (it5.hasNext()) {
                it5.next().AFv(c0uu.A08.A00, c0uu.A0D);
            }
        }
    }

    private void A04(Object obj, int i, int i2) {
        for (C05P c05p : this.A0h) {
            if (c05p.AAD() == i) {
                AnonymousClass063.A00(A01(c05p), obj, i2);
            }
        }
    }

    private boolean A05() {
        return AnonymousClass000.A1U(this.A08.A03.A03()) || this.A02 > 0;
    }

    public final void A0M(boolean z) {
        if (z) {
            this.A07 = null;
            this.A0A = null;
        }
        C0UV c0uvA00 = A00(1, z, z);
        this.A02++;
        this.A0W.A0W.AD6(6, z ? 1 : 0, 0).A02();
        A03(this, c0uvA00, 4, 1, false);
        this.A0M = new C0VF(C12890hc.A00);
    }

    @Override // X.C00C
    public final void A1X(InterfaceC07960Wt interfaceC07960Wt) {
        InterfaceC07440Us interfaceC07440Us = this.A0d;
        interfaceC07960Wt.getClass();
        interfaceC07440Us.A1i(interfaceC07960Wt);
    }

    @Override // X.AnonymousClass024
    public final void A1h(InterfaceC07670Vq interfaceC07670Vq) {
        this.A0X.add(interfaceC07670Vq);
    }

    @Override // X.C00C
    public final void A1n(InterfaceC05550Ne interfaceC05550Ne) {
    }

    @Override // X.C00C
    public final AnonymousClass063 A3O(C04Q c04q) {
        A02();
        return A01(c04q);
    }

    @Override // X.AnonymousClass024
    public final Looper A5Y() {
        return this.A0T;
    }

    @Override // X.AnonymousClass024
    public final long A5t() {
        long j;
        if (ABq()) {
            C0UV c0uv = this.A08;
            if (!c0uv.A04.equals(c0uv.A05)) {
                return A6m();
            }
            j = this.A08.A0B;
            UUID uuid = AbstractC06540Rb.A04;
        } else {
            if (A05()) {
                return this.A05;
            }
            C0UV c0uv2 = this.A08;
            if (c0uv2.A04.A03 != c0uv2.A05.A03) {
                return Util.A0E(AnonymousClass002.A0b(super.A00, c0uv2.A03, A6S()).A03);
            }
            long j2 = c0uv2.A0B;
            C0UV c0uv3 = this.A08;
            C0PM c0pm = c0uv3.A04;
            if (AnonymousClass002.A1N(c0pm.A00, -1)) {
                c0uv3.A03.A0C(this.A0V, c0pm.A04);
                c0uv3 = this.A08;
                c0pm = c0uv3.A04;
                j2 = 0;
            }
            Timeline timeline = c0uv3.A03;
            Object obj = c0pm.A04;
            C0V3 c0v3 = this.A0V;
            timeline.A0C(c0v3, obj);
            j = j2 + c0v3.A02;
        }
        return Util.A0E(j);
    }

    @Override // X.AnonymousClass024
    public final long A6F() {
        if (!ABq()) {
            return A6U();
        }
        C0UV c0uv = this.A08;
        Timeline timeline = c0uv.A03;
        Object obj = c0uv.A05.A04;
        C0V3 c0v3 = this.A0V;
        timeline.A0C(c0v3, obj);
        long jA0E = Util.A0E(c0v3.A02);
        long j = this.A08.A01;
        UUID uuid = AbstractC06540Rb.A04;
        return jA0E + Util.A0E(j);
    }

    @Override // X.AnonymousClass024
    public final int A6Q() {
        if (ABq()) {
            return this.A08.A05.A00;
        }
        return -1;
    }

    @Override // X.AnonymousClass024
    public final int A6R() {
        if (ABq()) {
            return this.A08.A05.A01;
        }
        return -1;
    }

    @Override // X.AnonymousClass024
    public final int A6S() {
        int iA01;
        A02();
        if (A05()) {
            iA01 = this.A01;
        } else {
            C0UV c0uv = this.A08;
            iA01 = C0V3.A01(this.A0V, c0uv.A03, c0uv.A05.A04);
        }
        if (iA01 == -1) {
            return 0;
        }
        return iA01;
    }

    @Override // X.AnonymousClass024
    public final int A6T() {
        if (A05()) {
            return this.A00;
        }
        C0UV c0uv = this.A08;
        return c0uv.A03.A07(c0uv.A05.A04);
    }

    @Override // X.AnonymousClass024
    public final long A6U() {
        if (A05()) {
            return this.A05;
        }
        C0UV c0uv = this.A08;
        boolean zA1N = AnonymousClass002.A1N(c0uv.A05.A00, -1);
        long j = c0uv.A0C;
        UUID uuid = AbstractC06540Rb.A04;
        if (zA1N) {
            return Util.A0E(j);
        }
        long jA0E = Util.A0E(j);
        C0UV c0uv2 = this.A08;
        C0PM c0pm = c0uv2.A05;
        if (AnonymousClass002.A1N(c0pm.A00, -1)) {
            return jA0E;
        }
        Timeline timeline = c0uv2.A03;
        Object obj = c0pm.A04;
        C0V3 c0v3 = this.A0V;
        timeline.A0C(c0v3, obj);
        return jA0E + Util.A0E(c0v3.A02);
    }

    @Override // X.AnonymousClass024
    public final Timeline A6W() {
        return this.A08.A03;
    }

    @Override // X.C00C
    public final C05030Lc A6X() {
        return this.A08.A06;
    }

    @Override // X.C00C
    public final C003801n A6Y() {
        return new C003801n(this.A08.A07.A04);
    }

    @Override // X.AnonymousClass024
    public final C0L4 A6Z() {
        A02();
        return this.A08.A07.A01;
    }

    @Override // X.AnonymousClass024
    public final long A6m() {
        long jA04;
        C0UV c0uv = this.A08;
        Timeline timeline = c0uv.A03;
        if (AnonymousClass000.A1U(timeline.A03())) {
            return -9223372036854775807L;
        }
        if (ABq()) {
            C0PM c0pm = c0uv.A05;
            Object obj = c0pm.A04;
            C0V3 c0v3 = this.A0V;
            timeline.A0C(c0v3, obj);
            jA04 = c0v3.A04(c0pm.A00, c0pm.A01);
            UUID uuid = AbstractC06540Rb.A04;
        } else {
            jA04 = AnonymousClass002.A0b(super.A00, timeline, A6S()).A03;
        }
        return Util.A0E(jA04);
    }

    @Override // X.C00C
    public final HandlerThread A7n() {
        return this.A0W.A0S;
    }

    @Override // X.AnonymousClass024
    public final boolean A8k() {
        return this.A0C;
    }

    @Override // X.C00C
    public final Looper A8l() {
        return this.A0W.A0S.getLooper();
    }

    @Override // X.AnonymousClass024
    public final C05M A8m() {
        return this.A06;
    }

    @Override // X.AnonymousClass024
    public final int A8n() {
        return this.A08.A00;
    }

    @Override // X.AnonymousClass024
    public final int A8o() {
        return 0;
    }

    @Override // X.AnonymousClass024
    public final /* bridge */ /* synthetic */ C01T A8p() {
        return this.A07;
    }

    @Override // X.AnonymousClass024
    public final int A9C() {
        return this.A0F;
    }

    @Override // X.C00C
    public final long A9K() {
        return AA8();
    }

    @Override // X.AnonymousClass024
    public final boolean A9l() {
        return false;
    }

    @Override // X.AnonymousClass024
    public final long AA8() {
        long j = this.A08.A0D;
        UUID uuid = AbstractC06540Rb.A04;
        return AnonymousClass002.A0P(Util.A0E(j));
    }

    @Override // X.AnonymousClass024
    public final boolean ABg() {
        return this.A08.A0A;
    }

    @Override // X.AnonymousClass024
    public final boolean ABq() {
        return !A05() && AnonymousClass002.A1N(this.A08.A05.A00, -1);
    }

    @Override // X.C00C
    public final boolean ABw() {
        return false;
    }

    @Override // X.C00C
    public final boolean AC5() {
        A02();
        for (C0PY c0py : this.A08.A07.A03) {
            if (c0py != null && c0py.A00) {
                return true;
            }
        }
        return false;
    }

    @Override // X.AnonymousClass024
    public final void AIn() {
        throw new C03200Ds();
    }

    @Override // X.C00C
    public final void AIp(InterfaceC05550Ne interfaceC05550Ne, boolean z, boolean z2) {
        this.A07 = null;
        this.A0A = interfaceC05550Ne;
        C0UV c0uvA00 = A00(2, z, z2);
        this.A0B = true;
        this.A02++;
        this.A0W.A0W.AD7(interfaceC05550Ne, 0, z ? 1 : 0, z2 ? 1 : 0).A02();
        A03(this, c0uvA00, 4, 1, false);
    }

    @Override // X.C00C
    public final void AJx() {
        synchronized (C0CS.class) {
        }
        this.A0A = null;
        C0UW c0uw = this.A0W;
        synchronized (c0uw) {
            if (!c0uw.A0J) {
                AnonymousClass001.A1A(c0uw.A0W, 7);
                boolean z = false;
                while (!c0uw.A0J) {
                    try {
                        c0uw.wait();
                    } catch (InterruptedException unused) {
                        z = true;
                    }
                }
                if (z) {
                    AnonymousClass000.A14();
                }
            }
        }
        this.A0S.removeCallbacksAndMessages(null);
        this.A08 = A00(1, false, false);
        this.A0M = C0VF.A01;
    }

    @Override // X.AnonymousClass024
    public final void AKK(InterfaceC07670Vq interfaceC07670Vq) {
        this.A0X.remove(interfaceC07670Vq);
    }

    @Override // X.AnonymousClass024
    public final void AKN(int i, int i2) {
    }

    @Override // X.C00C
    public final void ALU(int i) {
        A02();
        if (this.A0E != i) {
            this.A0E = i;
            Integer numValueOf = Integer.valueOf(i);
            A04(numValueOf, 1, 10);
            A04(numValueOf, 2, 10);
        }
    }

    @Override // X.C00C
    public final void ALj(boolean z) {
    }

    @Override // X.C00C
    public final void ALn(C0UL c0ul) {
        A02();
        A04(c0ul, 4, 15);
    }

    @Override // X.AnonymousClass024
    public final void AM4(boolean z) {
        C04R c04r;
        C010204r c010204r;
        if (this.A0C != z) {
            this.A0C = z;
            this.A03++;
            this.A0W.A0W.AD6(1, z ? 1 : 0, 0).A02();
            C0UV c0uv = this.A08;
            if (z) {
                return;
            }
            this.A0D = z;
            Iterator<InterfaceC07670Vq> it = this.A0X.iterator();
            while (it.hasNext()) {
                InterfaceC07670Vq next = it.next();
                if (next instanceof AnonymousClass025) {
                    AnonymousClass025 anonymousClass025 = (AnonymousClass025) next;
                    int i = c0uv.A00;
                    if (i == 3 && (c010204r = (c04r = anonymousClass025.A07).A0C) != null && c010204r.A03 != null) {
                        C04R.A0H(c04r);
                    }
                    C04R c04r2 = anonymousClass025.A07;
                    Iterator it2 = c04r2.A0h.iterator();
                    while (it2.hasNext()) {
                        ((C01X) it2.next()).A00(i, false, c04r2.A10);
                    }
                } else {
                    next.AFv(c0uv.A00, z);
                }
            }
        }
    }

    @Override // X.AnonymousClass024
    public final void AM6(C05M c05m) {
        if (c05m == null) {
            c05m = C05M.A03;
        }
        C0VP.A00(this.A0W.A0W, c05m, 4);
    }

    @Override // X.AnonymousClass024
    public final void AMN(int i) {
        if (this.A0F != i) {
            this.A0F = i;
            this.A0W.A0W.AD6(12, i, 0).A02();
            Iterator<InterfaceC07670Vq> it = this.A0X.iterator();
            while (it.hasNext()) {
                it.next().AGd();
            }
        }
    }

    @Override // X.C00C
    public final void AMP(boolean z) {
    }

    @Override // X.C00C
    public final void AMR(C04V c04v) {
        if (c04v == null) {
            c04v = C04V.A03;
        }
        C0VP.A00(this.A0W.A0W, c04v, 5);
        this.A0O = c04v;
    }

    @Override // X.C00C
    public final void AMX(boolean z) {
    }

    @Override // X.C00C
    public final void AMd(InterfaceC07170Tq interfaceC07170Tq) {
        A02();
        this.A0P = interfaceC07170Tq;
        AnonymousClass063.A00(A01(this.A0c), interfaceC07170Tq, 7);
    }

    @Override // X.C00C
    public final int getAudioSessionId() {
        A02();
        return this.A0E;
    }

    @Override // X.AnonymousClass024
    public final void stop() {
        A0M(false);
    }
}
