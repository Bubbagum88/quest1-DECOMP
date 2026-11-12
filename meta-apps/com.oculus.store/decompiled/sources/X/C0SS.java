package X;

import android.content.Context;
import android.media.MediaCryptoException;
import android.os.Handler;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0SS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SS extends C0SG implements C05J {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public C0SU A05;
    public C0SU A06;
    public C0UB A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public long A0B;
    public boolean A0C;
    public boolean A0D;
    public final C0T5 A0E;
    public final C07110Tk A0F;
    public final InterfaceC07190Ts A0G;
    public final boolean A0H;
    public final boolean A0I;
    public final Context A0J;

    public C0SS(Context context, Handler handler, C0TS c0ts, C0DU c0du, C06810Sg c06810Sg, InterfaceC07190Ts interfaceC07190Ts, C0SM c0sm, C09R c09r, int i, boolean z, boolean z2, boolean z3) {
        super(c0du, c06810Sg, null, c0sm, c09r, 44100.0f, 1, 0, i, false, z3);
        this.A01 = 0;
        this.A02 = 0;
        this.A04 = 0L;
        this.A0J = context.getApplicationContext();
        this.A0G = interfaceC07190Ts;
        this.A0H = z;
        this.A0I = z2;
        this.A0A = C07Q.A03(C07O.A2O);
        this.A0E = new C0T5(handler, c0ts);
        interfaceC07190Ts.ALv(new InterfaceC09640bX() { // from class: X.0U4
            @Override // X.InterfaceC09640bX
            public final void AFX() {
                C0UB c0ub = this.A00.A07;
                if (c0ub != null) {
                    c0ub.AII();
                }
            }

            @Override // X.InterfaceC09640bX
            public final void AG0(long j) {
                C0T5 c0t5 = this.A00.A0E;
                c0t5.A00.post(new C0U8(c0t5, j));
            }

            @Override // X.InterfaceC09640bX
            public final void AG1() {
                this.A00.A08 = true;
            }

            @Override // X.InterfaceC09640bX
            public final void AHr(int i2, long j, long j2) {
                C0T5 c0t5 = this.A00.A0E;
                c0t5.A00.post(new C0U9(c0t5, i2, j, j2));
            }

            @Override // X.InterfaceC09640bX
            public final void onAudioSinkError(Exception exc) {
                AbstractC06100Pi.A05("MediaCodecAudioRenderer2", "Audio sink error", exc);
                C0T5 c0t5 = this.A00.A0E;
                c0t5.A00.post(new C0U7(c0t5, exc));
            }

            @Override // X.InterfaceC09640bX
            public final void onAudioTrackInitialized(C07C c07c) {
                C0T5 c0t5 = this.A00.A0E;
                c0t5.A00.post(new C0U3(c0t5, c07c));
            }

            @Override // X.InterfaceC09640bX
            public final void onAudioTrackReleased(C07C c07c) {
                C0T5 c0t5 = this.A00.A0E;
                c0t5.A00.post(new C0U6(c0t5, c07c));
            }

            @Override // X.InterfaceC09640bX
            public final void onSkipSilenceEnabledChanged(boolean z4) {
                C0T5 c0t5 = this.A00.A0E;
                c0t5.A00.post(new C0UA(c0t5, z4));
            }
        });
        this.A0F = new C07110Tk(handler, null);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/09R;LX/0SU;ZLX/0Si;)Ljava/util/List<LX/0SZ;>; */
    public static ImmutableList A00(C0SU c0su, InterfaceC06830Si interfaceC06830Si, C09R c09r, boolean z) {
        C0SZ c0szA05;
        String str = c0su.A0b;
        if (str == null) {
            return ImmutableList.of();
        }
        if (interfaceC06830Si.ANG(c0su) && (c0szA05 = C0SV.A05("audio/raw")) != null) {
            return ImmutableList.A04(c0szA05);
        }
        List<C0SZ> listA6d = c09r.A6d(str, z, false);
        String strA03 = C0SV.A03(c0su);
        if (strA03 == null) {
            return ImmutableList.A08(listA6d);
        }
        List<C0SZ> listA6d2 = c09r.A6d(strA03, z, false);
        ImmutableList.Builder builderA00 = ImmutableList.A00();
        builderA00.A00(listA6d);
        builderA00.A00(listA6d2);
        return builderA00.build();
    }

    public static void A01(C0SS c0ss) {
        long jA6V = c0ss.A0G.A6V(c0ss.ABY());
        if (jA6V != Long.MIN_VALUE) {
            if (!c0ss.A08) {
                jA6V = Math.max(c0ss.A0B, jA6V);
            }
            c0ss.A0B = jA6V;
            c0ss.A08 = false;
        }
    }

    @Override // X.C0SG, X.C0S9
    public final void A0R() {
        try {
            super.A0R();
        } finally {
            if (this.A0D) {
                this.A0D = false;
                this.A0G.reset();
            }
        }
    }

    @Override // X.C0SG, X.C0S9
    public final void A0S() {
        this.A0D = true;
        this.A06 = null;
        try {
            this.A0G.flush();
            super.A0S();
        } catch (Throwable th) {
            super.A0S();
            throw th;
        } finally {
            this.A0E.A00(((C0SG) this).A0E);
        }
    }

    @Override // X.C0SG, X.C0S9
    public final void A0T(long j, boolean z) {
        super.A0T(j, z);
        boolean z2 = this.A09;
        InterfaceC07190Ts interfaceC07190Ts = this.A0G;
        if (z2) {
            interfaceC07190Ts.A4m();
        } else {
            interfaceC07190Ts.flush();
        }
        this.A0B = j;
        this.A0C = true;
        this.A08 = true;
    }

    @Override // X.C0SG, X.C0S9
    public final void A0V(boolean z, boolean z2) {
        super.A0V(z, z2);
        C0T5 c0t5 = this.A0E;
        c0t5.A00.post(new C0TP(((C0SG) this).A0E, c0t5));
        C0PY c0py = ((C0S9) this).A08;
        c0py.getClass();
        boolean z3 = c0py.A00;
        InterfaceC07190Ts interfaceC07190Ts = this.A0G;
        if (z3) {
            interfaceC07190Ts.A4N();
        } else {
            interfaceC07190Ts.A3z();
        }
        C0VL c0vl = ((C0S9) this).A09;
        c0vl.getClass();
        interfaceC07190Ts.AMB(c0vl);
    }

    @Override // X.C0SG
    public final C06Q A0X(C06430Qq c06430Qq) throws C01T, MediaCryptoException {
        C0SU c0su = c06430Qq.A00;
        c0su.getClass();
        this.A06 = c0su;
        C06Q c06qA0X = super.A0X(c06430Qq);
        C0T5 c0t5 = this.A0E;
        c0t5.A00.post(new C0TM(this.A06, c06qA0X, c0t5));
        return c06qA0X;
    }

    @Override // X.C0SG
    public final void A0h(C06600Rj c06600Rj) {
        if (!this.A0C || AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
            return;
        }
        long j = c06600Rj.A00;
        if (AnonymousClass001.A0K(j, this.A0B) > 500000) {
            this.A0B = j;
        }
        this.A0C = false;
    }

    @Override // X.C05J
    public final C05M A8m() {
        return this.A0G.A8m();
    }

    @Override // X.C05J
    public final long A8s() {
        if (((C0S9) this).A01 == 2) {
            A01(this);
        }
        return this.A0B;
    }

    @Override // X.C05J
    public final /* synthetic */ boolean AAr() {
        return false;
    }

    @Override // X.C05P
    public final boolean ABY() {
        return this.A0b && this.A0G.ABY();
    }

    @Override // X.C0SG, X.C05P
    public final boolean ABt() {
        return this.A0G.AAp() || super.ABt();
    }

    @Override // X.C05J
    public final void AM6(C05M c05m) {
        this.A0G.AM6(c05m);
    }

    @Override // X.C05P
    public final String getName() {
        return "MediaCodecAudioRenderer2";
    }
}
