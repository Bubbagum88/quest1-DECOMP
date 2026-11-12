package X;

import android.os.SystemClock;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import exoplayer2.av1.src.Dav1dMediaCodecAdapterSetting;

/* renamed from: X.05F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05F extends C05O {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public C06600Rj A05;
    public C01T A06;
    public C06430Qq A07;
    public C05K A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public C010204r A0E;
    public final long A0F;
    public final C05J A0G;
    public final C05P A0H;
    public final C06810Sg A0I;
    public final InterfaceC011405d A0J;
    public final C09T A0K;
    public final AnonymousClass049 A0L;
    public final C05G A0M;
    public final HeroPlayerSetting A0N;
    public final Dav1dMediaCodecAdapterSetting A0O;
    public final boolean A0P;
    public final boolean A0Q;
    public final boolean A0R;
    public final boolean A0S;
    public final C05G A0T;
    public final boolean A0U;
    public final boolean A0V;
    public final boolean A0W;
    public volatile C010204r A0X;

    public C05F(C05P c05p, C06810Sg c06810Sg, InterfaceC011405d interfaceC011405d, C09T c09t, AnonymousClass049 anonymousClass049, C05G c05g, HeroPlayerSetting heroPlayerSetting, Dav1dMediaCodecAdapterSetting dav1dMediaCodecAdapterSetting) {
        super(c05p);
        this.A03 = 0L;
        this.A01 = 1000;
        this.A0M = new C05G();
        this.A0G = new C05J() { // from class: X.05H
            @Override // X.C05J
            public final C05M A8m() {
                C05F c05f = this.A00;
                C05J c05jA8G = ((C05O) c05f).A00.A8G();
                return (!c05f.A0B || c05jA8G == null) ? c05f.A0M.A00 : c05jA8G.A8m();
            }

            @Override // X.C05J
            public final long A8s() {
                C05F c05f = this.A00;
                C05J c05jA8G = ((C05O) c05f).A00.A8G();
                return (!c05f.A0B || c05jA8G == null) ? c05f.A0M.A00() : c05jA8G.A8s();
            }

            @Override // X.C05J
            public final /* synthetic */ boolean AAr() {
                return false;
            }

            @Override // X.C05J
            public final void AM6(C05M c05m) {
                C05F c05f = this.A00;
                c05f.A0M.A04(c05m);
                C05J c05jA8G = ((C05O) c05f).A00.A8G();
                if (c05jA8G != null) {
                    c05jA8G.AM6(c05m);
                }
            }
        };
        this.A04 = -9223372036854775807L;
        this.A0L = anonymousClass049;
        this.A0T = c05g;
        C05N c05n = heroPlayerSetting.gen;
        this.A0W = c05n.enable_stream_error_handling_migration;
        this.A0S = c05n.enable_in_play_stall_negative_testing;
        this.A0R = c05n.enable_dynamic_scheduling_pwr_gate;
        this.A0P = c05n.enable_audio_codec_init_error_containment;
        this.A0Q = c05n.enable_audio_codec_runtime_error_containment;
        long j = c05n.audio_codec_error_containment_timeout_ms;
        this.A0F = j <= 0 ? 500L : j;
        this.A0U = c05n.enable_audio_codec_init_error_audio_restore_retry;
        this.A0V = c05n.enable_audio_codec_runtime_error_audio_restore_retry;
        this.A0H = c05p;
        this.A0K = c09t;
        this.A0N = heroPlayerSetting;
        this.A0J = interfaceC011405d;
        this.A0I = c06810Sg;
        this.A0O = dav1dMediaCodecAdapterSetting;
    }

    private void A00(C010204r c010204r) {
        if (c010204r != this.A0E) {
            this.A0E = c010204r;
            this.A01 = 1000;
            this.A00 = 0;
            this.A0A = false;
            this.A09 = false;
            this.A0D = false;
            this.A08 = null;
            this.A07 = null;
            this.A05 = null;
            this.A04 = -9223372036854775807L;
            this.A0C = false;
            this.A06 = null;
            this.A02 = 0L;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000e A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A01(int r4) {
        /*
            r3 = this;
            r0 = 4001(0xfa1, float:5.607E-42)
            r2 = 1
            r1 = 0
            if (r4 != r0) goto Lf
            boolean r0 = r3.A0P
            if (r0 == 0) goto L1a
            boolean r0 = r3.A0U
        Lc:
            if (r0 == 0) goto L1a
            return r2
        Lf:
            r0 = 4003(0xfa3, float:5.61E-42)
            if (r4 != r0) goto L1a
            boolean r0 = r3.A0Q
            if (r0 == 0) goto L1a
            boolean r0 = r3.A0V
            goto Lc
        L1a:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05F.A01(int):boolean");
    }

    public static boolean A02(C05F c05f) {
        return c05f.A01(c05f.A01) && c05f.A09 && c05f.A0A && !c05f.A0C;
    }

    @Override // X.C05O, X.C05P
    public final void A3x() {
        super.A3x();
        if (this.A0P || this.A0Q) {
            this.A0M.A02();
            this.A0B = false;
            this.A0D = false;
            this.A08 = null;
            this.A07 = null;
            this.A05 = null;
            C010204r c010204r = this.A0E;
            if (this.A06 == null) {
                if (!this.A0A || this.A0C) {
                    return;
                }
                this.A09 = false;
                this.A0A = false;
                this.A04 = -9223372036854775807L;
                return;
            }
            this.A06 = null;
            this.A02 = 0L;
            if (this.A00 == 1 && A01(this.A01) && c010204r != null) {
                this.A09 = true;
                this.A0A = false;
                this.A04 = -9223372036854775807L;
                this.A0C = false;
                AnonymousClass004 anonymousClass004 = (AnonymousClass004) this.A0J;
                AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(72, c010204r), anonymousClass004);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0024  */
    @Override // X.C05O, X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4L(X.C0PY r5, X.C0PM r6, X.C05K r7, X.C0SU[] r8, long r9, long r11, long r13, boolean r15, boolean r16) {
        /*
            r4 = this;
            r4.A03 = r13
            X.04r r3 = r4.A0X
            r4.A00(r3)
            X.05P r0 = r4.A00
            int r0 = r0.AAD()
            r2 = 0
            r1 = 1
            if (r0 != r1) goto L24
            int r0 = r4.A01
            boolean r0 = r4.A01(r0)
            if (r0 == 0) goto L24
            boolean r0 = r4.A09
            if (r0 == 0) goto L24
            boolean r0 = r4.A0A
            if (r0 != 0) goto L24
            r0 = 1
            if (r3 != 0) goto L25
        L24:
            r0 = 0
        L25:
            super.A4L(r5, r6, r7, r8, r9, r11, r13, r15, r16)
            if (r0 == 0) goto L47
            r4.A0A = r1
            r4.A0D = r2
            r0 = 0
            r4.A08 = r0
            r4.A07 = r0
            r4.A05 = r0
            r4.A08 = r7
            r4.A0B = r2
            X.05G r0 = r4.A0M
            r0.A03(r9)
            r0 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r4.A04 = r0
            r4.A0C = r2
        L47:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05F.A4L(X.0PY, X.0PM, X.05K, X.0SU[], long, long, long, boolean, boolean):void");
    }

    @Override // X.C05O, X.C05P
    public final void ACe() throws C0MM {
        if (!this.A0W) {
            super.ACe();
            return;
        }
        AnonymousClass049 anonymousClass049 = this.A0L;
        if (!anonymousClass049.A05) {
            super.ACe();
            return;
        }
        try {
            super.ACe();
            if (anonymousClass049.A03) {
                anonymousClass049.A00 = -9223372036854775807L;
            }
        } catch (C0MM e) {
            if (e.getClass().equals(C0MM.class)) {
                long j = anonymousClass049.A02;
                if (j > 0) {
                    long j2 = anonymousClass049.A00;
                    long jElapsedRealtime = SystemClock.elapsedRealtime();
                    if (j2 == -9223372036854775807L) {
                        anonymousClass049.A00 = jElapsedRealtime;
                        return;
                    } else if (jElapsedRealtime - j2 <= j) {
                        return;
                    }
                }
            }
            throw e;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00a9 A[PHI: r6
  0x00a9: PHI (r6v1 boolean) = (r6v0 boolean), (r6v3 boolean) binds: [B:39:0x00a1, B:41:0x00a7] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.C05O, X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AKX(long r12, long r14) throws X.C01T {
        /*
            Method dump skipped, instructions count: 412
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05F.AKX(long, long):void");
    }

    @Override // X.C05O, X.C05P
    public final void AKq(long j) {
        super.AKq(j);
        if (A02(this)) {
            this.A0M.A03(j);
        }
    }

    @Override // X.C05O, X.C05P
    public final void start() {
        C05G c05g = this.A0T;
        if (c05g != null) {
            c05g.A01();
        }
        if (A02(this)) {
            this.A0M.A01();
        }
        super.start();
    }

    @Override // X.C05O, X.C05P
    public final void stop() {
        C05G c05g = this.A0T;
        if (c05g != null) {
            c05g.A02();
        }
        this.A0M.A02();
        super.stop();
    }
}
