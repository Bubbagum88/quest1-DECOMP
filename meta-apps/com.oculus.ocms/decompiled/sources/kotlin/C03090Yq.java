package kotlin;

import java.util.List;

/* renamed from: X.0Yq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03090Yq {
    public static List A00(Object obj) {
        if (obj instanceof C0Yp) {
            ClassCastException classCastException = new ClassCastException(AnonymousClass008.A0C(AnonymousClass000.A0M(obj), " cannot be cast to ", "kotlin.collections.MutableList"));
            C0Z0.A0B(C03090Yq.class.getName(), classCastException);
            throw classCastException;
        }
        try {
            return (List) obj;
        } catch (ClassCastException e) {
            C0Z0.A0B(C03090Yq.class.getName(), e);
            throw e;
        }
    }

    public static void A01(Object obj, int i) {
        int arity;
        if (obj != null) {
            if (obj instanceof Function) {
                if (obj instanceof C0HU) {
                    arity = ((C0HU) obj).getArity();
                } else if (obj instanceof C0IU) {
                    arity = 0;
                } else if (obj instanceof C0IF) {
                    arity = 1;
                } else if (obj instanceof C0IB) {
                    arity = 2;
                } else {
                    arity = -1;
                    if (obj instanceof C0IA) {
                        arity = 3;
                    }
                }
                if (arity == i) {
                    return;
                }
            }
            ClassCastException classCastException = new ClassCastException(AnonymousClass008.A0C(AnonymousClass000.A0M(obj), " cannot be cast to ", AnonymousClass008.A05("kotlin.jvm.functions.Function", i)));
            C0Z0.A0B(C03090Yq.class.getName(), classCastException);
            throw classCastException;
        }
    }
}
