package X;

import java.util.Map;

/* renamed from: X.12s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C144212s {
    public Map A00 = AnonymousClass000.A0j();

    public final synchronized C11Z A00(InterfaceC146613t interfaceC146613t) {
        Map map = this.A00;
        C11Z c11z = (C11Z) map.get(interfaceC146613t);
        if (c11z != null) {
            synchronized (c11z) {
                if (!C11Z.A05(c11z)) {
                    InterfaceC146613t.A00(interfaceC146613t, c11z, map);
                    return null;
                }
                c11z = C11Z.A03(c11z);
            }
        }
        return c11z;
    }

    public final synchronized void A01(InterfaceC146613t interfaceC146613t, C11Z c11z) {
        C06910gm.A1T(C11Z.A05(c11z));
        Map map = this.A00;
        C11Z c11z2 = (C11Z) map.get(interfaceC146613t);
        if (c11z2 != null) {
            AbstractC11280sE A00 = AbstractC11280sE.A00(c11z2.A0B);
            AbstractC11280sE A002 = AbstractC11280sE.A00(c11z.A0B);
            if (A00 != null && A002 != null) {
                try {
                    if (A00.A05() == A002.A05()) {
                        map.remove(interfaceC146613t);
                        A002.close();
                        A00.close();
                        c11z2.close();
                        try {
                            map.size();
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                } catch (Throwable th2) {
                    A002.close();
                    A00.close();
                    c11z2.close();
                    throw th2;
                }
            }
            AbstractC11280sE.A02(A002);
            AbstractC11280sE.A02(A00);
            c11z2.close();
        }
    }
}
