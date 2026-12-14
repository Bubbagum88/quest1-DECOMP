package X;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Gt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01700Gt {
    public AbstractC01700Gt A00;
    public C01710Gu A01;
    public boolean A02;
    public AtomicInteger A03 = new AtomicInteger(0);

    public final void A01() {
        AbstractC01700Gt abstractC01700Gt = this.A00;
        if (abstractC01700Gt != null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0O("Already added to ", abstractC01700Gt));
        }
    }

    public final void A02(C01710Gu c01710Gu) {
        String A0C;
        int incrementAndGet = this.A03.incrementAndGet();
        if (incrementAndGet == 1) {
            this.A01 = c01710Gu;
            if (!this.A02) {
                this.A02 = true;
                return;
            }
            A0C = "Internal bug, expected object to be immutable";
        } else {
            A0C = C000200j.A0C("Acquired object with non-zero initial refCount current = ", incrementAndGet);
        }
        throw AnonymousClass000.A0G(A0C);
    }
}
