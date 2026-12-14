package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1BE;
import kotlin.C1BM;

/* loaded from: classes.dex */
public abstract class DelegatingDeserializer extends StdDeserializer<Object> implements C1BE, C1BM {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return this._delegatee.A0P(c0qP, c0qG);
    }
}
