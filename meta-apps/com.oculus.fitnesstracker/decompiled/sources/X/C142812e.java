package X;

import android.util.Pair;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;

/* renamed from: X.12e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C142812e implements InterfaceC147113y {
    public final InterfaceC147113y A01;
    public final Executor A03;
    public final ConcurrentLinkedQueue A02 = new ConcurrentLinkedQueue();
    public int A00 = 0;

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        boolean z;
        C13J c13j = c13l.A05;
        c13j.A5z(c13l, "ThrottlingProducer");
        synchronized (this) {
            int i = this.A00;
            z = true;
            if (i >= 5) {
                this.A02.add(Pair.create(anonymousClass124, c13l));
            } else {
                this.A00 = i + 1;
                z = false;
            }
        }
        if (z) {
            return;
        }
        c13j.A5x(c13l, "ThrottlingProducer", null);
        this.A01.A6l(new C143212i(anonymousClass124, this), c13l);
    }

    public C142812e(InterfaceC147113y interfaceC147113y, Executor executor) {
        this.A03 = executor;
        this.A01 = interfaceC147113y;
    }
}
