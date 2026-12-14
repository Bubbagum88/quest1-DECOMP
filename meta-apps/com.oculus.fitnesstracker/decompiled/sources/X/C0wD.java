package X;

import java.util.Iterator;
import java.util.List;
import java.util.ServiceLoader;

/* renamed from: X.0wD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wD {
    public static final List A00;

    static {
        Iterator it = ServiceLoader.load(C0wS.class, C0wS.class.getClassLoader()).iterator();
        C0U5.A04(it, 0);
        A00 = C07910jD.A01(new C0wK(new C0wR(it)));
    }
}
