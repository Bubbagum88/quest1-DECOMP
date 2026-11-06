package X;

import android.graphics.drawable.Drawable;

/* renamed from: X.2A4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2A4 extends C2A5 {
    public final int A00;
    public final int A01;
    public final AnonymousClass208 A02;
    public final C15960nk A03;

    public C2A4(AnonymousClass208 anonymousClass208, C15960nk c15960nk, int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
        this.A02 = anonymousClass208;
        this.A03 = c15960nk;
    }

    @Override // X.InterfaceC44762Bv
    public final void AEU(Drawable drawable, Throwable th, long j) {
        AnonymousClass208 anonymousClass208 = this.A02;
        int i = this.A01;
        int i2 = this.A00;
        if (th == null) {
            th = C2A5.A00;
        }
        anonymousClass208.A42(new C15540mq(th.getMessage(), null, i, i2, 1, 0, 0, 0, 0));
    }

    @Override // X.InterfaceC44762Bv
    public final void AEY(Drawable drawable, C2CZ c2cz, int i, long j) {
        if (c2cz != null) {
            AnonymousClass208 anonymousClass208 = this.A02;
            int i2 = this.A01;
            int i3 = this.A00;
            C15960nk c15960nk = this.A03;
            anonymousClass208.A42(new C15540mq(null, c15960nk != null ? c15960nk.A04 : null, i2, i3, 2, c2cz.getWidth(), c2cz.getHeight(), 0, 0));
            anonymousClass208.A42(new C15540mq(null, null, i2, i3, 3, 0, 0, 0, 0));
        }
    }

    @Override // X.InterfaceC44762Bv
    public final void AHW(Object obj, long j) {
        this.A02.A42(new C15540mq(null, null, this.A01, this.A00, 4, 0, 0, 0, 0));
    }
}
