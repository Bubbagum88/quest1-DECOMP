package kotlin;

import java.util.List;

/* renamed from: X.0dc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03960dc {
    public static List A00(Object obj) {
        if ((obj instanceof InterfaceC03970dd) && !(obj instanceof InterfaceC003203v)) {
            ClassCastException classCastException = new ClassCastException(C003303x.A09(AnonymousClass000.A0Q(obj), " cannot be cast to ", "kotlin.collections.MutableList"));
            C03900dT.A0B(C03960dc.class.getName(), classCastException);
            throw classCastException;
        }
        try {
            return (List) obj;
        } catch (ClassCastException e) {
            C03900dT.A0B(C03960dc.class.getName(), e);
            throw e;
        }
    }

    public static void A01(int i, Object obj) {
        int arity;
        if (obj != null) {
            if (obj instanceof Function) {
                if (obj instanceof C0Bs) {
                    arity = ((C0Bs) obj).getArity();
                } else if (obj instanceof C0CJ) {
                    arity = 0;
                } else if (obj instanceof C0C8) {
                    arity = 1;
                } else if (obj instanceof C0C4) {
                    arity = 2;
                } else {
                    arity = -1;
                    if (obj instanceof C0C1) {
                        arity = 3;
                    }
                }
                if (arity == i) {
                    return;
                }
            }
            ClassCastException classCastException = new ClassCastException(C003303x.A09(AnonymousClass000.A0Q(obj), " cannot be cast to ", C003303x.A00(i, "kotlin.jvm.functions.Function")));
            C03900dT.A0B(C03960dc.class.getName(), classCastException);
            throw classCastException;
        }
    }
}
