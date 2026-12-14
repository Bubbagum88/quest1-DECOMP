package com.google.gson;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C11U;
import X.C11V;
import X.C11W;
import X.C12K;
import com.facebook.redex.IDxAFactoryShape8S0200000_1;
import java.sql.Timestamp;
import java.util.Date;

/* loaded from: classes2.dex */
public class IDxTAdapterShape1S0200000_1 extends C11U {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxTAdapterShape1S0200000_1(Object obj, int i, Object obj2) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
        if (this.A02 == 0) {
            Date date = (Date) ((C11U) this.A01).A01(c11w);
            if (date != null) {
                return new Timestamp(date.getTime());
            }
            return null;
        }
        Object A01 = ((C11U) ((IDxAFactoryShape8S0200000_1) this.A00).A01).A01(c11w);
        if (A01 == null) {
            return A01;
        }
        Class cls = (Class) this.A01;
        if (cls.isInstance(A01)) {
            return A01;
        }
        throw new C12K(AnonymousClass002.A08("Expected a ", cls.getName(), " but was ", AnonymousClass000.A0C(A01)));
    }

    @Override // X.C11U
    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
        ((C11U) (this.A02 != 0 ? ((IDxAFactoryShape8S0200000_1) this.A00).A01 : this.A01)).A02(c11v, obj);
    }
}
