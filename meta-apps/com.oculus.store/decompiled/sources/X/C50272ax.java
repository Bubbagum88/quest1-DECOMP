package X;

import X.InterfaceC50322b2;
import java.io.Serializable;

/* renamed from: X.2ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50272ax<F extends InterfaceC50322b2> implements Serializable {
    public static final long serialVersionUID = 1;
    public int _enabled;

    public static <F extends InterfaceC50322b2> C50272ax<F> A00(F[] fArr) {
        int length = fArr.length;
        if (length > 31) {
            throw AnonymousClass000.A0V(String.format("Can not use type `%s` with JacksonFeatureSet: too many entries (%d > 31)", AnonymousClass002.A0k(fArr[0]), Integer.valueOf(length)));
        }
        int iA8F = 0;
        for (F f : fArr) {
            if (f.A4O()) {
                iA8F |= f.A8F();
            }
        }
        C50272ax<F> c50272ax = new C50272ax<>();
        c50272ax._enabled = iA8F;
        return c50272ax;
    }
}
