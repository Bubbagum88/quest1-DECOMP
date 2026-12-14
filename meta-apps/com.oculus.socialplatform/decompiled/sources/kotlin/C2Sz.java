package kotlin;

/* renamed from: X.2Sz, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Sz {
    public static void A00(Object obj, int i) {
        int i2;
        if (obj != null) {
            if (obj instanceof Function) {
                if (obj instanceof C2T6) {
                    i2 = ((C2T6) obj).getArity();
                } else if (obj instanceof C2Sy) {
                    i2 = 0;
                } else if (obj instanceof C34h) {
                    i2 = 1;
                } else if (obj instanceof C34i) {
                    i2 = 2;
                } else if (obj instanceof C34j) {
                    i2 = 3;
                } else {
                    i2 = -1;
                    if (obj instanceof C12132rr) {
                        i2 = 4;
                    }
                }
                if (i2 == i) {
                    return;
                }
            }
            ClassCastException classCastException = new ClassCastException(C03K.A0C(AnonymousClass001.A0U(obj), " cannot be cast to ", C03K.A03("kotlin.jvm.functions.Function", i)));
            C2PO.A0V(C2Sz.class.getName(), classCastException);
            throw classCastException;
        }
    }
}
