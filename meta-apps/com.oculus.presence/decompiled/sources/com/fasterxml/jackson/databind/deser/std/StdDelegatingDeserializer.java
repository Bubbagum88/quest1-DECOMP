package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C1GF;
import X.C1GG;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public final class StdDelegatingDeserializer extends StdDeserializer implements InterfaceC01900wr, C1GF {
    public static final long serialVersionUID = 1;
    public final C1GG _converter;
    public final JsonDeserializer _delegateDeserializer;
    public final C0eJ _delegateType;

    public StdDelegatingDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer) {
        super(c0eJ);
        this._converter = null;
        this._delegateType = c0eJ;
        this._delegateDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        if (this._delegateDeserializer.A0O(c0eT, c0eK) == null) {
            return null;
        }
        throw AnonymousClass001.A0l("convert");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        if (this._delegateDeserializer.A0P(c0eT, c0eK, abstractC02621Fy) == null) {
            return null;
        }
        throw AnonymousClass001.A0l("convert");
    }

    @Override // X.InterfaceC01900wr
    public final JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        JsonDeserializer A1a;
        Object obj = this._delegateDeserializer;
        if (obj == null) {
            throw AnonymousClass001.A0l("getInputType");
        }
        if (!(obj instanceof InterfaceC01900wr) || (A1a = ((InterfaceC01900wr) obj).A1a(interfaceC01780wO, c0eK)) == this._delegateDeserializer) {
            return this;
        }
        C0eJ c0eJ = this._delegateType;
        Class<?> cls = getClass();
        if (cls == StdDelegatingDeserializer.class) {
            return new StdDelegatingDeserializer(c0eJ, A1a);
        }
        throw AnonymousClass000.A0Z(C00170Hu.A0B("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // X.C1GF
    public final void A5Z(C0eK c0eK) {
        Object obj = this._delegateDeserializer;
        if (obj == null || !(obj instanceof C1GF)) {
            return;
        }
        ((C1GF) obj).A5Z(c0eK);
    }
}
