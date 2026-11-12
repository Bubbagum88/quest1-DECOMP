package X;

import android.content.Context;
import android.media.MediaFormat;
import android.os.Handler;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;

/* renamed from: X.0ST, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ST extends C0SF implements C05J {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public long A05;
    public MediaFormat A06;
    public C0SU A07;
    public C0UB A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public long A0D;
    public boolean A0E;
    public final C0T5 A0F;
    public final C07110Tk A0G;
    public final InterfaceC07190Ts A0H;
    public final boolean A0I;
    public final boolean A0J;
    public final Context A0K;

    public C0ST(Context context, Handler handler, C0TS c0ts, C0QL c0ql, C0DU c0du, C06810Sg c06810Sg, HeroExoPlayer2EventListener heroExoPlayer2EventListener, InterfaceC07190Ts interfaceC07190Ts, C09R c09r, int i, boolean z, boolean z2) {
        super(c0ql, c0du, c06810Sg, c09r, 44100.0f, 1, 0, i, C07Q.A03(C07O.A0O), false);
        this.A01 = 0;
        this.A02 = 0;
        this.A05 = 0L;
        this.A0K = context.getApplicationContext();
        this.A0H = interfaceC07190Ts;
        this.A0I = z;
        this.A0J = z2;
        this.A0F = new C0T5(handler, c0ts);
        this.A04 = -9223372036854775807L;
        interfaceC07190Ts.ALv(new InterfaceC09640bX() { // from class: X.0U5
            @Override // X.InterfaceC09640bX
            public final void AFX() {
                C0UB c0ub = this.A00.A08;
                if (c0ub != null) {
                    c0ub.AII();
                }
            }

            @Override // X.InterfaceC09640bX
            public final void AG0(long j) {
                C0T5 c0t5 = this.A00.A0F;
                c0t5.A00.post(new C0U8(c0t5, j));
            }

            @Override // X.InterfaceC09640bX
            public final void AG1() {
                this.A00.A09 = true;
            }

            @Override // X.InterfaceC09640bX
            public final void AHr(int i2, long j, long j2) {
                C0T5 c0t5 = this.A00.A0F;
                c0t5.A00.post(new C0U9(c0t5, i2, j, j2));
            }

            @Override // X.InterfaceC09640bX
            public final void onAudioSinkError(Exception exc) {
                AbstractC06100Pi.A05("MediaCodecAudioRenderer", "Audio sink error", exc);
                C0T5 c0t5 = this.A00.A0F;
                c0t5.A00.post(new C0U7(c0t5, exc));
            }

            @Override // X.InterfaceC09640bX
            public final void onAudioTrackInitialized(C07C c07c) {
                C0T5 c0t5 = this.A00.A0F;
                c0t5.A00.post(new C0U3(c0t5, c07c));
            }

            @Override // X.InterfaceC09640bX
            public final void onAudioTrackReleased(C07C c07c) {
                C0T5 c0t5 = this.A00.A0F;
                c0t5.A00.post(new C0U6(c0t5, c07c));
            }

            @Override // X.InterfaceC09640bX
            public final void onSkipSilenceEnabledChanged(boolean z3) {
                C0T5 c0t5 = this.A00.A0F;
                c0t5.A00.post(new C0UA(c0t5, z3));
            }
        });
        this.A0G = new C07110Tk(handler, heroExoPlayer2EventListener);
    }

    public static void A00(C0ST c0st) {
        long jA6V = c0st.A0H.A6V(c0st.ABY());
        if (jA6V != Long.MIN_VALUE) {
            if (!c0st.A09) {
                jA6V = Math.max(c0st.A0D, jA6V);
            }
            c0st.A0D = jA6V;
            c0st.A09 = false;
        }
    }

    @Override // X.C0SF, X.C0S9
    public final void A0R() {
        try {
            super.A0R();
        } finally {
            this.A0H.reset();
        }
    }

    @Override // X.C0SF, X.C0S9
    public final void A0S() {
        try {
            try {
                this.A0H.flush();
                super.A0S();
                synchronized (((C0SF) this).A0F) {
                }
                this.A0F.A00(((C0SF) this).A0F);
            } catch (Throwable th) {
                super.A0S();
                synchronized (((C0SF) this).A0F) {
                    this.A0F.A00(((C0SF) this).A0F);
                    throw th;
                }
            }
        } catch (Throwable th2) {
            synchronized (((C0SF) this).A0F) {
                this.A0F.A00(((C0SF) this).A0F);
                throw th2;
            }
        }
    }

    @Override // X.C0SF, X.C0S9
    public final void A0T(long j, boolean z) {
        super.A0T(j, z);
        boolean z2 = this.A0A;
        InterfaceC07190Ts interfaceC07190Ts = this.A0H;
        if (z2) {
            interfaceC07190Ts.A4m();
        } else {
            interfaceC07190Ts.flush();
        }
        this.A0D = j;
        this.A0E = true;
        this.A09 = true;
    }

    @Override // X.C0SF, X.C0S9
    public final void A0V(boolean z, boolean z2) {
        super.A0V(z, z2);
        C0T5 c0t5 = this.A0F;
        c0t5.A00.post(new C0TP(((C0SF) this).A0F, c0t5));
        C0PY c0py = ((C0S9) this).A08;
        c0py.getClass();
        boolean z3 = c0py.A00;
        InterfaceC07190Ts interfaceC07190Ts = this.A0H;
        if (z3) {
            interfaceC07190Ts.A4N();
        } else {
            interfaceC07190Ts.A3z();
        }
        C0VL c0vl = ((C0S9) this).A09;
        c0vl.getClass();
        interfaceC07190Ts.AMB(c0vl);
    }

    @Override // X.C0SF
    public final void A0e(C0SU c0su) throws C01T {
        super.A0e(c0su);
        this.A07 = c0su;
        C0T5 c0t5 = this.A0F;
        c0t5.A00.post(new C0TM(c0su, null, c0t5));
    }

    @Override // X.C0SF
    public final void A0f(C06600Rj c06600Rj) {
        if (!this.A0E || AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            return;
        }
        long j = c06600Rj.A00;
        if (AnonymousClass001.A0K(j, this.A0D) > 500000) {
            this.A0D = j;
        }
        this.A0E = false;
    }

    @Override // X.C05J
    public final C05M A8m() {
        return this.A0H.A8m();
    }

    @Override // X.C05J
    public final long A8s() {
        if (((C0S9) this).A01 == 2) {
            A00(this);
        }
        return this.A0D;
    }

    @Override // X.C05J
    public final /* synthetic */ boolean AAr() {
        return false;
    }

    @Override // X.C05P
    public final boolean ABY() {
        return this.A0U && this.A0H.ABY();
    }

    @Override // X.C0SF, X.C05P
    public final boolean ABt() {
        return this.A0H.AAp() || super.ABt();
    }

    @Override // X.C05J
    public final void AM6(C05M c05m) {
        this.A0H.AM6(c05m);
    }

    @Override // X.C05P
    public final String getName() {
        return "MediaCodecAudioRenderer";
    }
}
