package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import X.C1GF;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public abstract class DelegatingDeserializer extends StdDeserializer implements InterfaceC01900wr, C1GF {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        return this._delegatee.A0O(c0eT, c0eK);
    }
}
