package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C19B;
import X.C19e;
import X.C1EQ;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public abstract class DelegatingDeserializer extends StdDeserializer implements C19B, C1EQ {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        return this._delegatee.A0P(c16n, c19e);
    }
}
