package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import X.InterfaceC04510ak;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public abstract class DelegatingDeserializer extends StdDeserializer implements InterfaceC04570aq, InterfaceC04510ak {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        return this._delegatee.A0O(c0mk, c0lo);
    }
}
