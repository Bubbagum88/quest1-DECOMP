package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* renamed from: X.008, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass008 {
    public float A00;
    public float A01;
    public long A02;
    public boolean A03;
    public boolean A04;
    public final int A05;
    public final C001100j A06;
    public final C00T A07;
    public final C04R A08;
    public final HeroPlayerSetting A09;

    public AnonymousClass008(C04R c04r, HeroPlayerSetting heroPlayerSetting) {
        C12060fs.A0P(c04r, 1);
        this.A09 = heroPlayerSetting;
        this.A08 = c04r;
        this.A05 = heroPlayerSetting.vodStarvationControllerMode;
        int i = heroPlayerSetting.vodStarvationLowBufferMs;
        int i2 = heroPlayerSetting.vodStarvationHighBufferMs;
        float f = heroPlayerSetting.vodStarvationMinSpeed;
        this.A06 = new C001100j(f, i, i2);
        this.A07 = new C00T(f, heroPlayerSetting.vodStarvationBufferEmaAlpha, i, heroPlayerSetting.vodStarvationTtsLowMs, heroPlayerSetting.vodStarvationTtsHighMs);
        this.A00 = 1.0f;
        this.A02 = -9223372036854775807L;
        this.A01 = -1.0f;
    }

    public static final void A00(AnonymousClass008 anonymousClass008, float f, long j) {
        float fMin = Math.min(1.0f, f);
        StringBuilder sbA0o = AnonymousClass001.A0o("VodStarvationSpeed: speed ", anonymousClass008.A00);
        sbA0o.append(" -> ");
        sbA0o.append(f);
        sbA0o.append(" pitch=");
        sbA0o.append(fMin);
        AbstractC03240Dw.A03("HeroService", AnonymousClass002.A0o(" bufferMs=", sbA0o, j), AnonymousClass000.A1b());
        anonymousClass008.A08.A0W(f, fMin);
        anonymousClass008.A00 = f;
    }
}
