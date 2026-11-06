package X;

import android.os.Trace;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* renamed from: X.05A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05A implements C05B {
    public C05B A00;
    public final AnonymousClass004 A02;
    public final HeroPlayerSetting A03;
    public Integer A01 = C1VU.A00;
    public volatile boolean A04 = true;

    public C05A(C05B c05b, AnonymousClass004 anonymousClass004, HeroPlayerSetting heroPlayerSetting) {
        this.A00 = c05b;
        this.A02 = anonymousClass004;
        this.A03 = heroPlayerSetting;
    }

    @Override // X.C05B
    public final C01E A5S() {
        return this.A00.A5S();
    }

    @Override // X.C05B
    public final long A5i(C0VL c0vl) {
        return this.A00.A5i(c0vl);
    }

    @Override // X.C05B
    public final void AG9(C0VL c0vl) {
        this.A04 = false;
        this.A00.AG9(c0vl);
    }

    @Override // X.C05B
    public final void AGY(C0VL c0vl) {
        this.A00.AGY(c0vl);
    }

    @Override // X.C05B
    public final void AHQ(C0VL c0vl) {
        this.A04 = true;
        this.A00.AHQ(c0vl);
        if (this.A03.gen.enable_exo_player_reuse) {
            AnonymousClass004 anonymousClass004 = this.A02;
            Trace.beginSection("HeroServicePlayer.refreshPlayerState");
            try {
                AnonymousClass004.A12(anonymousClass004.A0W.obtainMessage(56), anonymousClass004);
            } finally {
                Trace.endSection();
            }
        }
    }

    @Override // X.C05B
    public final void AHh(C019208o c019208o, C05030Lc c05030Lc, C0JN[] c0jnArr) {
        this.A00.AHh(c019208o, c05030Lc, c0jnArr);
    }

    @Override // X.C05B
    public final boolean AKx(C0VL c0vl) {
        return this.A00.AKx(c0vl);
    }

    @Override // X.C05B
    public final boolean AMj(C019208o c019208o) {
        return this.A00.AMj(c019208o);
    }

    @Override // X.C05B
    public final /* synthetic */ boolean AMk() {
        AbstractC06100Pi.A04("LoadControl", "shouldContinuePreloading needs to be implemented when playlist preloading is enabled");
        return false;
    }

    @Override // X.C05B
    public final boolean AMo(C019208o c019208o) {
        boolean zAMo = this.A00.AMo(c019208o);
        if (!zAMo) {
            this.A01 = C1VU.A0Y;
        }
        return zAMo;
    }
}
