package X;

import java.util.Random;
import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.0n0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08720n0 extends C0P2 {
    @Override // X.C0P2
    public final AbstractC02280Ml A00() {
        Integer num = AnonymousClass118.A00;
        return (num == null || num.intValue() >= 34) ? new C08G() { // from class: X.0mz
            @Override // X.C08G
            public final Random A02() {
                ThreadLocalRandom current = ThreadLocalRandom.current();
                C02940Rv.A03(current);
                return current;
            }
        } : new C04C();
    }

    public C08720n0() {
    }

    @Override // X.C0P2
    public final void A01(Throwable th, Throwable th2) {
        C02940Rv.A08(th, th2);
        Integer num = AnonymousClass117.A00;
        if (num == null || num.intValue() >= 19) {
            return;
        }
        super.A01(th, th2);
    }

    public C08720n0(int i) {
    }
}
