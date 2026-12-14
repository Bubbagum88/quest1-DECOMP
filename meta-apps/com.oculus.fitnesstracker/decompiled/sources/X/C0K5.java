package X;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.0K5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K5 extends AbstractC04200aE implements Serializable {
    public static final C0K5 A00;
    public static final C0K6 A01;
    public static final C0K6 A02;
    public static final C0K6 A03;
    public static final C0K6 A04 = new C0K6(C04J.A00(String.class), null, new C0K9(null, null, String.class, Collections.emptyList()), Collections.emptyList());
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        A01 = new C0K6(C04J.A00(cls), null, new C0K9(null, null, cls, Collections.emptyList()), Collections.emptyList());
        Class cls2 = Integer.TYPE;
        A02 = new C0K6(C04J.A00(cls2), null, new C0K9(null, null, cls2, Collections.emptyList()), Collections.emptyList());
        Class cls3 = Long.TYPE;
        A03 = new C0K6(C04J.A00(cls3), null, new C0K9(null, null, cls3, Collections.emptyList()), Collections.emptyList());
        A00 = new C0K5();
    }

    public static final C0K6 A00(C0LL c0ll) {
        Class cls = c0ll._class;
        if (cls == String.class) {
            return A04;
        }
        if (cls == Boolean.TYPE) {
            return A01;
        }
        if (cls == Integer.TYPE) {
            return A02;
        }
        if (cls == Long.TYPE) {
            return A03;
        }
        return null;
    }

    public static final C04160aA A01(C0LL c0ll, C0KZ c0kz, InterfaceC04210aF interfaceC04210aF, boolean z) {
        boolean A09 = c0kz.A09(C0L8.USE_ANNOTATIONS);
        Class cls = c0ll._class;
        C0LR A06 = A09 ? c0kz.A06() : null;
        ArrayList A0Q = AnonymousClass001.A0Q(8);
        C0K9.A0C(cls, null, A0Q, false);
        C04160aA c04160aA = new C04160aA(c0ll, c0kz, new C0K9(A06, interfaceC04210aF, cls, A0Q), "set", z);
        c04160aA.A07();
        return c04160aA;
    }
}
