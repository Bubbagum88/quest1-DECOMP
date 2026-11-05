package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2Zm;

/* loaded from: classes2.dex */
public abstract class DelegatingDeserializer extends StdDeserializer<Object> implements C2V9, C2Zm {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return this._delegatee.A0R(c0ow, c2v8);
    }
}
