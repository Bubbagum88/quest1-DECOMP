package X;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0JJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JJ implements C0DR {
    public C0D4 A00;
    public C0D4 A01;
    public C0D4 A02;
    public C0D4 A03;
    public C0CB A04;
    public C0AF A05;
    public C0AF A06;
    public C020209a A07;
    public C07T A08;
    public C03X A09;
    public InterfaceC04210Hv A0A;
    public AnonymousClass018 A0B;
    public AtomicBoolean A0C;
    public boolean A0D;
    public boolean A0E;
    public final int A0F;
    public final C0D4 A0G;
    public final InterfaceC02550Bd A0H;
    public final C0DK A0I;
    public final C0KQ A0J;
    public final C04120Hm A0K;

    public C0JJ(C0D4 c0d4, C0D4 c0d42, C0D4 c0d43, C0D4 c0d44, C0D4 c0d45, C0CB c0cb, InterfaceC02550Bd interfaceC02550Bd, C0DK c0dk, C0AF c0af, C0AF c0af2, C020209a c020209a, C07T c07t, C0KQ c0kq, C03X c03x, InterfaceC04210Hv interfaceC04210Hv, AnonymousClass018 anonymousClass018, C04120Hm c04120Hm, AtomicBoolean atomicBoolean, int i, boolean z) {
        this.A0E = false;
        this.A0B = null;
        this.A0C = null;
        this.A0A = null;
        this.A09 = null;
        this.A08 = null;
        this.A06 = null;
        this.A05 = null;
        this.A07 = null;
        this.A0H = interfaceC02550Bd;
        this.A0G = c0d4;
        this.A0F = i * 1000;
        this.A0I = c0dk;
        this.A0K = c04120Hm;
        this.A0J = c0kq;
        this.A0C = atomicBoolean;
        this.A0E = true;
        this.A03 = c0d42;
        this.A00 = c0d43;
        this.A02 = c0d44;
        this.A01 = c0d45;
        this.A0D = z;
        this.A0B = anonymousClass018;
        this.A0A = interfaceC04210Hv;
        this.A09 = c03x;
        this.A08 = c07t;
        this.A06 = c0af;
        this.A05 = c0af2;
        this.A07 = c020209a;
        this.A04 = c0cb;
        if (c0kq == null) {
            throw AnonymousClass000.A0a("Use new DebugEventLoggerImpl(null) if you don't need to pass a logger.");
        }
    }
}
