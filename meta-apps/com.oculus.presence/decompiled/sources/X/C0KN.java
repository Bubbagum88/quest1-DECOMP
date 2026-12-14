package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0KN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KN {
    public C0KN A00;
    public C0KO A01;
    public boolean A02;
    public AtomicInteger A03 = new AtomicInteger(0);

    public final void A02() {
        C0KN c0kn = this.A00;
        if (c0kn != null) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0m(c0kn, "Already added to ").toString());
        }
    }

    public final void A03(C0KO c0ko) {
        String A0S;
        int incrementAndGet = this.A03.incrementAndGet();
        if (incrementAndGet == 1) {
            this.A01 = c0ko;
            if (!this.A02) {
                this.A02 = true;
                return;
            }
            A0S = "Internal bug, expected object to be immutable";
        } else {
            A0S = AnonymousClass003.A0S(AnonymousClass000.A0n("Acquired object with non-zero initial refCount current = "), incrementAndGet);
        }
        throw AnonymousClass000.A0Z(A0S);
    }
}
