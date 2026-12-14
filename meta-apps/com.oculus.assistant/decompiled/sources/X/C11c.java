package X;

import com.facebook.redex.IDxAFactoryShape6S0000000_1;
import java.lang.reflect.Array;
import java.util.ArrayList;

/* renamed from: X.11c, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11c extends C11U {
    public static final C12J A02 = new IDxAFactoryShape6S0000000_1(0);
    public final C11U A00;
    public final Class A01;

    @Override // X.C11U
    public final void A02(C11V c11v, Object obj) {
        if (obj == null) {
            c11v.A05();
            return;
        }
        C11U.A00(c11v);
        int length = Array.getLength(obj);
        for (int i = 0; i < length; i++) {
            this.A00.A02(c11v, Array.get(obj, i));
        }
        C11V.A03(c11v, "]", 1, 2);
    }

    public C11c(C130311m c130311m, C11U c11u, Class cls) {
        this.A00 = new C11h(c130311m, c11u, cls);
        this.A01 = cls;
    }

    @Override // X.C11U
    public final Object A01(C11W c11w) {
        if (c11w.A0F() == AnonymousClass001.A0O) {
            c11w.A0N();
            return null;
        }
        ArrayList A0R = AnonymousClass000.A0R();
        c11w.A0J();
        while (c11w.A0P()) {
            A0R.add(this.A00.A01(c11w));
        }
        c11w.A0L();
        int size = A0R.size();
        Object newInstance = Array.newInstance((Class<?>) this.A01, size);
        for (int i = 0; i < size; i++) {
            Array.set(newInstance, i, A0R.get(i));
        }
        return newInstance;
    }
}
