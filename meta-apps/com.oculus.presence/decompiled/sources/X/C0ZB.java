package X;

import okio.ForwardingTimeout;
import okio.Source;
import okio.Timeout;

/* renamed from: X.0ZB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ZB implements Source {
    public boolean A00;
    public final ForwardingTimeout A01;
    public final /* synthetic */ C0Z8 A02;

    public C0ZB(C0Z8 c0z8) {
        this.A02 = c0z8;
        this.A01 = new ForwardingTimeout(c0z8.A04.timeout());
    }

    public final void A00(boolean z) {
        C0Z8 c0z8 = this.A02;
        int i = c0z8.A00;
        if (i != 6) {
            if (i != 5) {
                throw AnonymousClass000.A0Z(AnonymousClass003.A0S(AnonymousClass000.A0n("state: "), i));
            }
            ForwardingTimeout forwardingTimeout = this.A01;
            Timeout timeout = forwardingTimeout.delegate;
            forwardingTimeout.setDelegate(Timeout.NONE);
            timeout.clearDeadline();
            timeout.clearTimeout();
            c0z8.A00 = 6;
            C00810pK c00810pK = c0z8.A03;
            if (c00810pK != null) {
                c00810pK.A05(c0z8, !z);
            }
        }
    }

    @Override // okio.Source
    public final Timeout timeout() {
        return this.A01;
    }
}
