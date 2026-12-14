package X;

/* renamed from: X.0Qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02670Qn {
    public static void A00(Object obj, int i) {
        int i2;
        if (obj != null) {
            if (obj instanceof C09J) {
                if (obj instanceof C08H) {
                    i2 = ((C08H) obj).getArity();
                } else if (obj instanceof AnonymousClass097) {
                    i2 = 0;
                } else if (obj instanceof InterfaceC010608g) {
                    i2 = 1;
                } else if (obj instanceof C08Z) {
                    i2 = 2;
                } else {
                    i2 = -1;
                    if (obj instanceof C08Y) {
                        i2 = 3;
                    }
                }
                if (i2 == i) {
                    return;
                }
            }
            ClassCastException classCastException = new ClassCastException(AnonymousClass002.A07(AnonymousClass000.A0C(obj), " cannot be cast to ", AnonymousClass002.A01("kotlin.jvm.functions.Function", i)));
            C02940Rv.A0C(C02670Qn.class.getName(), classCastException);
            throw classCastException;
        }
    }
}
