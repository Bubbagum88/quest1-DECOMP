package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C16n;
import X.C19B;
import X.C19e;
import X.C1AR;
import X.C1EQ;
import X.C1EX;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public class StdDelegatingDeserializer extends StdDeserializer implements C19B, C1EQ {
    public static final long serialVersionUID = 1;
    public final C1EX _converter;
    public final JsonDeserializer _delegateDeserializer;
    public final C1AR _delegateType;

    public StdDelegatingDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer) {
        super(c1ar);
        this._converter = null;
        this._delegateType = c1ar;
        this._delegateDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        if (this._delegateDeserializer.A0P(c16n, c19e) == null) {
            return null;
        }
        throw AnonymousClass000.A0B("convert");
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserializer A1i;
        Object obj = this._delegateDeserializer;
        if (obj == null) {
            throw AnonymousClass000.A0B("getInputType");
        }
        if (!(obj instanceof C19B) || (A1i = ((C19B) obj).A1i(interfaceC138418r, c19e)) == this._delegateDeserializer) {
            return this;
        }
        C1AR c1ar = this._delegateType;
        Class<?> cls = getClass();
        if (cls == StdDelegatingDeserializer.class) {
            return new StdDelegatingDeserializer(c1ar, A1i);
        }
        throw AnonymousClass000.A0A(AnonymousClass002.A07("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // X.C1EQ
    public final void A5k(C19e c19e) {
        Object obj = this._delegateDeserializer;
        if (obj == null || !(obj instanceof C1EQ)) {
            return;
        }
        ((C1EQ) obj).A5k(c19e);
    }
}
