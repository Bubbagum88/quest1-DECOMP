package X;

import android.net.Uri;
import java.io.IOException;

/* renamed from: X.0Kv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04960Kv<T> implements InterfaceC04790Ke {
    public final int A00;
    public final long A01 = C0H9.A06.getAndIncrement();
    public final C0CP A02;
    public final C04900Kp A03;
    public final InterfaceC05000Kz<? extends T> A04;
    public volatile T A05;

    /* JADX WARN: Incorrect types in method signature: (LX/0CR;LX/0CP;ILX/0Kz<+TT;>;)V */
    public C04960Kv(C0CR c0cr, C0CP c0cp, InterfaceC05000Kz interfaceC05000Kz, int i) {
        this.A03 = new C04900Kp(c0cr);
        this.A02 = c0cp;
        this.A00 = i;
        this.A04 = interfaceC05000Kz;
    }

    @Override // X.InterfaceC04790Ke
    public final void A2S() {
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() throws IOException {
        C04900Kp c04900Kp = this.A03;
        c04900Kp.A00 = 0L;
        C05110Lk c05110Lk = new C05110Lk(c04900Kp, this.A02);
        try {
            if (!c05110Lk.A00) {
                c05110Lk.A03.AIN(c05110Lk.A04);
                c05110Lk.A00 = true;
            }
            Uri uriAAM = c04900Kp.A03.AAM();
            uriAAM.getClass();
            this.A05 = this.A04.AIV(uriAAM, c05110Lk);
        } finally {
            try {
                c05110Lk.close();
            } catch (IOException unused) {
            }
        }
    }
}
