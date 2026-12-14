package kotlin;

/* loaded from: classes.dex */
public final class D2 {
    public static void A00(int i, Object obj) {
        int i2;
        if (obj != null) {
            if (obj instanceof Function) {
                if (obj instanceof C6t) {
                    i2 = ((C6t) obj).getArity();
                } else if (obj instanceof AbstractC00000a) {
                    i2 = 0;
                } else if (obj instanceof AnonymousClass77) {
                    i2 = 1;
                } else {
                    i2 = -1;
                    if (obj instanceof AnonymousClass73) {
                        i2 = 2;
                    }
                }
                if (i2 == i) {
                    return;
                }
            }
            ClassCastException classCastException = new ClassCastException(AnonymousClass08.A05(obj.getClass().getName(), " cannot be cast to ", AnonymousClass08.A01("kotlin.jvm.functions.Function", i)));
            DA.A08(D2.class.getName(), classCastException);
            throw classCastException;
        }
    }
}
