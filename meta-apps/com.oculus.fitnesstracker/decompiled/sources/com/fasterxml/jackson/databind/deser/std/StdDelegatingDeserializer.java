package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C000200j;
import X.C0LL;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0ZH;
import X.C0a1;
import X.InterfaceC04510ak;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes.dex */
public final class StdDelegatingDeserializer extends StdDeserializer implements InterfaceC04570aq, InterfaceC04510ak {
    public static final long serialVersionUID = 1;
    public final C0ZH _converter;
    public final JsonDeserializer _delegateDeserializer;
    public final C0LL _delegateType;

    public StdDelegatingDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer) {
        super(c0ll);
        this._converter = null;
        this._delegateType = c0ll;
        this._delegateDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        if (this._delegateDeserializer.A0O(c0mk, c0lo) == null) {
            return null;
        }
        throw AnonymousClass000.A0I("convert");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        if (this._delegateDeserializer.A0P(c0mk, c0lo, c0a1) == null) {
            return null;
        }
        throw AnonymousClass000.A0I("convert");
    }

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        JsonDeserializer A1x;
        Object obj = this._delegateDeserializer;
        if (obj == null) {
            throw AnonymousClass000.A0I("getInputType");
        }
        if (!(obj instanceof InterfaceC04570aq) || (A1x = ((InterfaceC04570aq) obj).A1x(c0lq, c0lo)) == this._delegateDeserializer) {
            return this;
        }
        C0LL c0ll = this._delegateType;
        Class<?> cls = getClass();
        if (cls == StdDelegatingDeserializer.class) {
            return new StdDelegatingDeserializer(c0ll, A1x);
        }
        throw AnonymousClass000.A0G(C000200j.A0H("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // X.InterfaceC04510ak
    public final void A7B(C0LO c0lo) {
        Object obj = this._delegateDeserializer;
        if (obj == null || !(obj instanceof InterfaceC04510ak)) {
            return;
        }
        ((InterfaceC04510ak) obj).A7B(c0lo);
    }
}
