package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass68;
import kotlin.Bo;
import kotlin.C5x;
import kotlin.CM;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class StdDelegatingDeserializer<T> extends StdDeserializer<T> implements C5x, AnonymousClass68 {
    public static final long serialVersionUID = 1;
    public final Bo<Object, T> _converter;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final FC _delegateType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A04(FJ fj, FE fe) throws IOException, CM {
        if (this._delegateDeserializer.A04(fj, fe) == null) {
            return null;
        }
        throw AnonymousClass00.A0B("convert");
    }
}
