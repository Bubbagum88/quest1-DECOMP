package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.058, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass058 {
    public C02290Ac A00;
    public final AnonymousClass059 A01;
    public final C01M A02;
    public final InterfaceC51692ds A03;
    public final C07T A04;
    public final C07R A05;
    public final AnonymousClass009 A07;
    public final C016707l A08;
    public final HeroPlayerSetting A09;
    public final InterfaceC51782e1 A0A;
    public final AtomicReference<C016207g> A0C;
    public final AtomicReference<InterfaceC04210Hv> A0D;
    public final AtomicReference A0E;
    public final InterfaceC51722dv A0B = InterfaceC51722dv.A01;
    public final C05C A06 = C0LC.A00;

    public AnonymousClass058(AnonymousClass059 anonymousClass059, C01M c01m, C07T c07t, C07R c07r, C016707l c016707l, HeroPlayerSetting heroPlayerSetting, InterfaceC51782e1 interfaceC51782e1, AtomicReference atomicReference, AtomicReference atomicReference2, AtomicReference atomicReference3) {
        this.A09 = heroPlayerSetting;
        this.A0D = atomicReference;
        this.A0A = interfaceC51782e1;
        this.A08 = c016707l;
        this.A04 = c07t;
        this.A01 = anonymousClass059;
        this.A02 = c01m;
        this.A0C = atomicReference2;
        this.A0E = atomicReference3;
        this.A05 = c07r;
        C05N c05n = heroPlayerSetting.gen;
        this.A07 = AnonymousClass009.A00(c05n.dav1d_cross_video_health_mode, c05n.dav1d_cross_video_progressive_fallback_mode) > 0 ? new AnonymousClass009() : null;
        this.A03 = InterfaceC51692ds.A01;
    }
}
