package X;

/* renamed from: X.0Tz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03740Tz {
    public static void A00(Object obj, int i) {
        int i2;
        if (obj != null) {
            if (obj instanceof C0UH) {
                if (obj instanceof InterfaceC01530Fb) {
                    i2 = ((InterfaceC01530Fb) obj).getArity();
                } else if (obj instanceof InterfaceC01590Fj) {
                    i2 = 0;
                } else if (obj instanceof InterfaceC01580Fh) {
                    i2 = 1;
                } else {
                    i2 = -1;
                    if (obj instanceof InterfaceC01550Fe) {
                        i2 = 2;
                    }
                }
                if (i2 == i) {
                    return;
                }
            }
            ClassCastException classCastException = new ClassCastException(C000200j.A0H(AnonymousClass000.A0K(obj), " cannot be cast to ", C000200j.A0C("kotlin.jvm.functions.Function", i)));
            C0U5.A08(C03740Tz.class.getName(), classCastException);
            throw classCastException;
        }
    }
}
