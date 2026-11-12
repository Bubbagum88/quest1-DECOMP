package X;

import android.util.Pair;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;

/* renamed from: X.1uQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39851uQ<T> implements InterfaceC39771uH<T> {
    public long A00;
    public final InterfaceC39771uH<T> A01;
    public final ConcurrentLinkedQueue<Pair<InterfaceC40921wI<T>, InterfaceC40391vP>> A02 = new ConcurrentLinkedQueue<>();
    public final Executor A03;

    public C39851uQ(InterfaceC39771uH interfaceC39771uH, Executor executor) {
        this.A01 = interfaceC39771uH;
        this.A03 = executor;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<T> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        boolean z;
        C12060fs.A0P(interfaceC40921wI, 0);
        C12060fs.A0P(interfaceC40391vP, 1);
        C1vE c1vE = ((C437827v) interfaceC40391vP).A05;
        c1vE.AGN(interfaceC40391vP, "ThrottlingProducer");
        synchronized (this) {
            long j = this.A00;
            if (j >= 5) {
                this.A02.add(Pair.create(interfaceC40921wI, interfaceC40391vP));
                z = true;
            } else {
                this.A00 = j + 1;
                z = false;
            }
        }
        if (z) {
            return;
        }
        c1vE.AGL(interfaceC40391vP, "ThrottlingProducer", null);
        this.A01.AIw(new C39841uP(interfaceC40921wI, this), interfaceC40391vP);
    }
}
