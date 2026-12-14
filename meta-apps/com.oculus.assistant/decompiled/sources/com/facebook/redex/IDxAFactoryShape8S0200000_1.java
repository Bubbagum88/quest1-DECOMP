package com.facebook.redex;

import X.AnonymousClass000;
import X.C0S9;
import X.C11U;
import X.C12J;
import X.C130311m;
import X.C131211w;
import com.google.gson.IDxTAdapterShape1S0200000_1;

/* loaded from: classes2.dex */
public class IDxAFactoryShape8S0200000_1 implements C12J {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxAFactoryShape8S0200000_1(C11U c11u, Class cls, int i) {
        this.A02 = i;
        this.A00 = cls;
        this.A01 = c11u;
    }

    @Override // X.C12J
    public final C11U A1h(C130311m c130311m, C131211w c131211w) {
        if (this.A02 == 0) {
            if (c131211w.A01 == this.A00) {
                return (C11U) this.A01;
            }
            return null;
        }
        Class<?> cls = c131211w.A01;
        if (((Class) this.A00).isAssignableFrom(cls)) {
            return new IDxTAdapterShape1S0200000_1(this, 1, cls);
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O(this.A02 != 0 ? "Factory[typeHierarchy=" : "Factory[type=");
        C0S9.A19((Class) this.A00, A0O);
        A0O.append(",adapter=");
        A0O.append(this.A01);
        return AnonymousClass000.A0G("]", A0O);
    }
}
