package X;

import android.hardware.display.DisplayManager;
import android.os.SystemClock;
import android.text.TextUtils;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;

/* renamed from: X.0S9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0S9 implements C05P, C0L6 {
    public int A00;
    public int A01;
    public long A02;
    public long A04;
    public C0W8 A06;
    public InterfaceC06020Pa A07;
    public C0PY A08;
    public C0VL A09;
    public C05K A0A;
    public boolean A0B;
    public C0SU[] A0C;
    public C0PM A0D;
    public boolean A0E;
    public final int A0F;
    public final Object A0H = new Object();
    public final C06430Qq A0G = new C06430Qq();
    public long A03 = Long.MIN_VALUE;
    public Timeline A05 = Timeline.A00;
    public final boolean A0I = C07Q.A03(C07O.A0Y);

    public C0S9(int i) {
        this.A0F = i;
    }

    public final int A0O(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) {
        C05K c05k = this.A0A;
        c05k.getClass();
        int iAJb = c05k.AJb(c06600Rj, c06430Qq, i);
        if (iAJb == -4) {
            if (AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 4, 4)) {
                this.A03 = Long.MIN_VALUE;
                return this.A0B ? -4 : -3;
            }
            long j = c06600Rj.A00 + this.A04;
            c06600Rj.A00 = j;
            this.A03 = Math.max(this.A03, j);
        } else if (iAJb == -5) {
            C0SU c0su = c06430Qq.A00;
            c0su.getClass();
            long j2 = c0su.A0R;
            if (j2 != Long.MAX_VALUE) {
                C06750Sa c06750Sa = new C06750Sa(c0su);
                c06750Sa.A0P = j2 + this.A04;
                c06430Qq.A00 = new C0SU(c06750Sa);
                return iAJb;
            }
        }
        return iAJb;
    }

    public final C01T A0P(C0SU c0su, Throwable th, int i, boolean z) {
        int iANF;
        if (c0su == null || this.A0E) {
            iANF = 4;
        } else {
            this.A0E = true;
            try {
                iANF = ANF(c0su) & 7;
            } catch (C01T unused) {
            } finally {
                this.A0E = false;
            }
        }
        String name = getName();
        int i2 = this.A00;
        C0PM c0pm = this.A0D;
        if (c0su == null) {
            iANF = 4;
        }
        StringBuilder sb = new StringBuilder();
        sb.append(name);
        sb.append(" error, index=");
        sb.append(i2);
        sb.append(", format=");
        sb.append(c0su);
        sb.append(", format_supported=");
        sb.append(Util.A0K(iANF));
        String string = sb.toString();
        if (!TextUtils.isEmpty(null)) {
            string = AbstractC10410d4.A0O(string, ": ", null);
        }
        return new C01T(c0su, c0pm, string, name, th, i, 1, i2, iANF, SystemClock.elapsedRealtime(), z);
    }

    public final boolean A0Q() {
        if (AAq()) {
            return this.A0B;
        }
        C05K c05k = this.A0A;
        c05k.getClass();
        return c05k.ABt();
    }

    public void A0R() {
    }

    public abstract void A0S();

    public abstract void A0T(long j, boolean z);

    public abstract void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2);

    public void A0V(boolean z, boolean z2) {
    }

    @Override // X.C05P
    public final void A3x() {
        C0PR.A04(this.A01 == 1);
        C06430Qq c06430Qq = this.A0G;
        c06430Qq.A01 = null;
        c06430Qq.A00 = null;
        this.A01 = 0;
        this.A0A = null;
        this.A0C = null;
        this.A0B = false;
        A0S();
        this.A0D = null;
    }

    @Override // X.C05P
    public final void A4L(C0PY c0py, C0PM c0pm, C05K c05k, C0SU[] c0suArr, long j, long j2, long j3, boolean z, boolean z2) {
        C0PR.A04(this.A01 == 0);
        this.A08 = c0py;
        this.A0D = c0pm;
        this.A01 = 1;
        A0V(z, z2);
        AKZ(c0pm, c05k, c0suArr, j2, j3);
        boolean z3 = this.A0I;
        this.A0B = false;
        if (z3) {
            this.A02 = j2;
            this.A03 = j2;
            A0T(j2, z);
        } else {
            this.A02 = j;
            this.A03 = j;
            A0T(j, z);
        }
    }

    @Override // X.C05P
    public final C0L6 A63() {
        return this;
    }

    @Override // X.C05P
    public final /* synthetic */ long A6n(long j, long j2) {
        boolean zABY;
        if (this instanceof C0ST) {
            C0ST c0st = (C0ST) this;
            boolean zA1I = AnonymousClass002.A1I((c0st.A04 > (-9223372036854775807L) ? 1 : (c0st.A04 == (-9223372036854775807L) ? 0 : -1)));
            if (c0st.A0B) {
                InterfaceC07190Ts interfaceC07190Ts = c0st.A0H;
                long jA5e = interfaceC07190Ts.A5e();
                if (!zA1I || jA5e == -9223372036854775807L) {
                    return 10000L;
                }
                long jMin = (long) ((Math.min(jA5e, c0st.A04 - j) / (interfaceC07190Ts.A8m() != null ? interfaceC07190Ts.A8m().A01 : 1.0f)) / 2.0f);
                ((C0S9) c0st).A06.getClass();
                return Math.max(10000L, jMin - (Util.A0D(SystemClock.elapsedRealtime()) - j2));
            }
            if (zA1I) {
                return 1000000L;
            }
            zABY = c0st.ABY();
        } else {
            if (this.A01 != 1) {
                return 10000L;
            }
            if (ABt()) {
                return 1000000L;
            }
            zABY = ABY();
        }
        return zABY ? 1000000L : 10000L;
    }

    @Override // X.C05P
    public final C05J A8G() {
        if (this instanceof C0ST) {
            return (C0ST) this;
        }
        if (this instanceof C0SS) {
            return (C0SS) this;
        }
        return null;
    }

    @Override // X.C05P
    public final long A9A() {
        return this.A03;
    }

    @Override // X.C05P
    public final int A9t() {
        return this.A01;
    }

    @Override // X.C05P
    public final C05K A9x() {
        return this.A0A;
    }

    @Override // X.C05P
    public final int AAD() {
        return this.A0F;
    }

    /* JADX WARN: Code restructure failed: missing block: B:290:0x03af, code lost:
    
        if (r5 == 2) goto L291;
     */
    /* JADX WARN: Removed duplicated region for block: B:105:0x0174  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x003d  */
    /* JADX WARN: Removed duplicated region for block: B:222:0x02d3  */
    /* JADX WARN: Removed duplicated region for block: B:241:0x0315  */
    /* JADX WARN: Removed duplicated region for block: B:248:0x0325  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:302:0x03df A[PHI: r4
  0x03df: PHI (r4v12 android.view.Surface) = (r4v10 android.view.Surface), (r4v8 android.view.Surface), (r4v8 android.view.Surface), (r4v8 android.view.Surface) binds: [B:301:0x03dd, B:285:0x0399, B:273:0x0373, B:286:0x03a5] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:304:0x03e3  */
    /* JADX WARN: Removed duplicated region for block: B:320:0x040b  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:376:0x04ae A[PHI: r4
  0x04ae: PHI (r4v49 android.view.Surface) = (r4v44 android.view.Surface), (r4v44 android.view.Surface), (r4v44 android.view.Surface), (r4v51 android.view.Surface) binds: [B:72:0x0103, B:51:0x00a1, B:375:0x04ab, B:403:0x050a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:378:0x04b2  */
    /* JADX WARN: Removed duplicated region for block: B:429:? A[RETURN, SYNTHETIC] */
    @Override // X.C04Q
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AAi(int r16, java.lang.Object r17) throws X.C01T {
        /*
            Method dump skipped, instructions count: 1318
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S9.AAi(int, java.lang.Object):void");
    }

    @Override // X.C05P
    public final boolean AAq() {
        return this.A03 == Long.MIN_VALUE;
    }

    @Override // X.C05P
    public final void AB8(C0W8 c0w8, C0VL c0vl, int i) {
        this.A00 = i;
        this.A09 = c0vl;
        this.A06 = c0w8;
    }

    @Override // X.C05P
    public final boolean ABX() {
        return this.A0B;
    }

    @Override // X.C05P
    public final void ACe() {
        C05K c05k = this.A0A;
        c05k.getClass();
        c05k.ACb();
    }

    @Override // X.C05P
    public final void AJx() {
        C0PR.A04(this.A01 == 0);
    }

    @Override // X.C05P
    public final void AKZ(C0PM c0pm, C05K c05k, C0SU[] c0suArr, long j, long j2) {
        C0PR.A04(!this.A0B);
        this.A0A = c05k;
        this.A0D = c0pm;
        if (this.A03 == Long.MIN_VALUE) {
            this.A03 = j;
        }
        this.A0C = c0suArr;
        this.A04 = j2;
        A0U(c0pm, c0suArr, j, j2);
    }

    @Override // X.C05P
    public final void AKq(long j) {
        this.A0B = false;
        this.A02 = j;
        this.A03 = j;
        A0T(j, false);
    }

    @Override // X.C05P
    public final void ALd() {
        this.A0B = true;
    }

    @Override // X.C05P
    public /* synthetic */ void AM7(float f, float f2) {
    }

    @Override // X.C05P
    public final void AMY(Timeline timeline) {
        if (AbstractC006402v.A00(this.A05, timeline)) {
            return;
        }
        this.A05 = timeline;
    }

    @Override // X.C05P
    public final void reset() {
        C0PR.A04(this.A01 == 0);
        C06430Qq c06430Qq = this.A0G;
        c06430Qq.A01 = null;
        c06430Qq.A00 = null;
        A0R();
    }

    @Override // X.C05P
    public final void start() {
        C0PR.A04(this.A01 == 1);
        this.A01 = 2;
        if (!(this instanceof C0SR)) {
            if (this instanceof C0ST) {
                C0ST c0st = (C0ST) this;
                c0st.A0H.AIb();
                c0st.A0B = true;
                return;
            }
            if (!(this instanceof C0SQ)) {
                if (this instanceof C0SS) {
                    ((C0SS) this).A0G.AIb();
                    return;
                }
                return;
            }
            C0SQ c0sq = (C0SQ) this;
            c0sq.A01 = 0;
            c0sq.A02 = 0;
            c0sq.A03 = 0;
            c0sq.A07 = SystemClock.elapsedRealtime();
            c0sq.A0D = SystemClock.elapsedRealtime() * 1000;
            c0sq.A0F = 0L;
            c0sq.A06 = 0;
            if (c0sq.A0r || c0sq.A0q) {
                c0sq.A0o.A04();
                return;
            }
            return;
        }
        C0SR c0sr = (C0SR) this;
        c0sr.A07 = 0;
        c0sr.A08 = 0;
        c0sr.A09 = 0;
        c0sr.A0G = SystemClock.elapsedRealtime();
        c0sr.A0K = SystemClock.elapsedRealtime() * 1000;
        if (c0sr.A1C || c0sr.A1B) {
            c0sr.A14.A04();
        }
        C06870Sm c06870Sm = c0sr.A0z;
        if (c06870Sm != null) {
            c06870Sm.A08 = true;
            c06870Sm.A05 = Util.A0D(SystemClock.elapsedRealtime());
            C06800Sf c06800Sf = c06870Sm.A0C;
            c06800Sf.A0B = true;
            c06800Sf.A03 = 0L;
            c06800Sf.A04 = -1L;
            c06800Sf.A06 = -1L;
            C0T0 c0t0 = c06800Sf.A0E;
            if (c0t0 != null) {
                ChoreographerFrameCallbackC11100eB choreographerFrameCallbackC11100eB = c06800Sf.A0F;
                choreographerFrameCallbackC11100eB.getClass();
                choreographerFrameCallbackC11100eB.A02.sendEmptyMessage(2);
                DisplayManager displayManager = c0t0.A00;
                displayManager.registerDisplayListener(c0t0, Util.A0J(null));
                C06800Sf.A00(displayManager.getDisplay(0), c0t0.A01);
            }
            C06800Sf.A02(c06800Sf, false);
        }
    }

    @Override // X.C05P
    public final void stop() {
        InterfaceC07190Ts interfaceC07190Ts;
        C0PR.A04(this.A01 == 2);
        this.A01 = 1;
        if (this instanceof C0SR) {
            C0SR c0sr = (C0SR) this;
            c0sr.A0J = -9223372036854775807L;
            C0SR.A0G(c0sr);
            C0SR.A0F(c0sr);
            if (c0sr.A1C || c0sr.A1B) {
                C06820Sh c06820Sh = c0sr.A14;
                c06820Sh.A09 = false;
                InterfaceC07180Tr interfaceC07180Tr = c06820Sh.A0F;
                if (interfaceC07180Tr != null) {
                    interfaceC07180Tr.ANh();
                    ChoreographerFrameCallbackC11110eC choreographerFrameCallbackC11110eC = c06820Sh.A0G;
                    choreographerFrameCallbackC11110eC.getClass();
                    choreographerFrameCallbackC11110eC.A02.sendEmptyMessage(2);
                }
                C06820Sh.A02(c06820Sh);
            }
            C06870Sm c06870Sm = c0sr.A0z;
            if (c06870Sm != null) {
                c06870Sm.A08 = false;
                c06870Sm.A03 = -9223372036854775807L;
                c06870Sm.A0C.A03();
                return;
            }
            return;
        }
        if (this instanceof C0ST) {
            C0ST c0st = (C0ST) this;
            C0ST.A00(c0st);
            c0st.A0B = false;
            interfaceC07190Ts = c0st.A0H;
        } else {
            if (this instanceof C0SQ) {
                C0SQ c0sq = (C0SQ) this;
                c0sq.A0A = -9223372036854775807L;
                C0SQ.A0A(c0sq);
                C0SQ.A09(c0sq);
                final int i = c0sq.A06;
                if (i != 0) {
                    final C06900Sp c06900Sp = c0sq.A0m;
                    final long j = c0sq.A0F;
                    c06900Sp.A00.post(new Runnable() { // from class: X.0Td
                        public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda4";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C06900Sp c06900Sp2 = c06900Sp;
                            c06900Sp2.A01.onVideoFrameProcessingOffset(j, i);
                        }
                    });
                    c0sq.A0F = 0L;
                    c0sq.A06 = 0;
                }
                if (c0sq.A0r || c0sq.A0q) {
                    C06820Sh c06820Sh2 = c0sq.A0o;
                    c06820Sh2.A09 = false;
                    InterfaceC07180Tr interfaceC07180Tr2 = c06820Sh2.A0F;
                    if (interfaceC07180Tr2 != null) {
                        interfaceC07180Tr2.ANh();
                        ChoreographerFrameCallbackC11110eC choreographerFrameCallbackC11110eC2 = c06820Sh2.A0G;
                        choreographerFrameCallbackC11110eC2.getClass();
                        choreographerFrameCallbackC11110eC2.A02.sendEmptyMessage(2);
                    }
                    C06820Sh.A02(c06820Sh2);
                    return;
                }
                return;
            }
            if (!(this instanceof C0SS)) {
                return;
            }
            C0SS c0ss = (C0SS) this;
            C0SS.A01(c0ss);
            interfaceC07190Ts = c0ss.A0G;
        }
        interfaceC07190Ts.pause();
    }
}
