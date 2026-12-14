package X;

import com.facebook.redex.IDxProviderShape5S0000000_1;

/* renamed from: X.1A9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A9 {
    public static C1AA A00;

    public static C1AA A00() {
        C1AA c1aa;
        synchronized (C1A9.class) {
            c1aa = A00;
            if (c1aa == null) {
                c1aa = new C1A7(new C1A8(), new IDxProviderShape5S0000000_1(0));
                A00 = c1aa;
            }
        }
        return c1aa;
    }
}
