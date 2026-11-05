package kotlin;

import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1k0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1k0 {
    public final /* synthetic */ InterfaceC09391va A00;
    public final /* synthetic */ C1bf A01;
    public final /* synthetic */ C1vX A02;
    public final /* synthetic */ AtomicInteger A03;

    public C1k0(InterfaceC09391va interfaceC09391va, C1bf c1bf, C1vX c1vX, AtomicInteger atomicInteger) {
        this.A02 = c1vX;
        this.A00 = interfaceC09391va;
        this.A03 = atomicInteger;
        this.A01 = c1bf;
    }

    public final void A00() {
        if (this.A03.decrementAndGet() == 0) {
            C1vX c1vX = this.A02;
            C1vY c1vY = c1vX.A04;
            c1vY.A0E = true;
            c1vY.A05.postDelayed(c1vY.A08, 4000);
            Map<C1w3, InterfaceC09391va> map = c1vX.A05;
            Iterator itA0s = C08520qb.A0s(map);
            while (itA0s.hasNext()) {
                itA0s.next();
            }
            Iterator itA0s2 = C08520qb.A0s(map);
            while (itA0s2.hasNext()) {
                ((InterfaceC09391va) itA0s2.next()).A89(new C1k1(c1vX));
            }
        }
    }
}
