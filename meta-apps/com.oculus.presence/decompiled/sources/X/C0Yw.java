package X;

import java.io.IOException;

/* renamed from: X.0Yw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Yw extends AbstractRunnableC00840pa {
    public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable";
    public final C0p1 A00;
    public final /* synthetic */ C0p2 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Yw(C0p2 c0p2, C0p1 c0p1) {
        super("OkHttp %s", c0p2.A0A);
        this.A01 = c0p2;
        this.A00 = c0p1;
    }

    @Override // X.AbstractRunnableC00840pa
    public final void A00() {
        C0pA c0pA;
        C0pA c0pA2;
        C0p2 c0p2;
        C0p1 c0p1;
        C0pA c0pA3 = C0pA.INTERNAL_ERROR;
        try {
            try {
                try {
                    c0p1 = this.A00;
                } catch (IOException unused) {
                    c0pA = C0pA.PROTOCOL_ERROR;
                    c0pA2 = c0pA;
                    c0p2 = this.A01;
                }
            } catch (IOException unused2) {
            }
            if (!c0p1.A02(this, true)) {
                throw AnonymousClass002.A0e(AnonymousClass002.A0s("Required SETTINGS preface not received", new Object[0]));
            }
            while (c0p1.A02(this, false)) {
            }
            c0pA = C0pA.NO_ERROR;
            c0pA2 = C0pA.CANCEL;
            c0p2 = this.A01;
            c0p2.A03(c0pA, c0pA2);
            C0pY.A05(this.A00);
        } catch (Throwable th) {
            try {
                this.A01.A03(c0pA3, c0pA3);
            } catch (IOException unused3) {
            }
            C0pY.A05(this.A00);
            throw th;
        }
    }
}
