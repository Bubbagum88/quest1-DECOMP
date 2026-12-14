package X;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.1A9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A9 extends C1CV implements Serializable {
    public static final C1A9 A00;
    public static final C19q A01;
    public static final C19q A02;
    public static final C19q A03;
    public static final C19q A04 = new C19q(C1B7.A00(String.class), null, new C19o(null, null, String.class, Collections.emptyList()), Collections.emptyList());
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        A01 = new C19q(C1B7.A00(cls), null, new C19o(null, null, cls, Collections.emptyList()), Collections.emptyList());
        Class cls2 = Integer.TYPE;
        A02 = new C19q(C1B7.A00(cls2), null, new C19o(null, null, cls2, Collections.emptyList()), Collections.emptyList());
        Class cls3 = Long.TYPE;
        A03 = new C19q(C1B7.A00(cls3), null, new C19o(null, null, cls3, Collections.emptyList()), Collections.emptyList());
        A00 = new C1A9();
    }

    public static final C19q A00(C1AR c1ar) {
        Class cls = c1ar._class;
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

    public static final C19p A01(C1AR c1ar, C1B8 c1b8, C1EU c1eu, boolean z) {
        boolean A06 = c1b8.A06(C1BW.USE_ANNOTATIONS);
        Class cls = c1ar._class;
        C19w A032 = A06 ? c1b8.A03() : null;
        ArrayList A0S = AnonymousClass000.A0S(8);
        C19o.A0C(cls, null, A0S, false);
        C19p c19p = new C19p(c1ar, c1b8, new C19o(A032, c1eu, cls, A0S), "set", z);
        c19p.A07();
        return c19p;
    }
}
