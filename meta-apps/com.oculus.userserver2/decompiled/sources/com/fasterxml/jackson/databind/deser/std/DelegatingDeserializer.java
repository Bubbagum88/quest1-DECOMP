package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass68;
import kotlin.C5x;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public abstract class DelegatingDeserializer extends StdDeserializer<Object> implements C5x, AnonymousClass68 {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(FJ fj, FE fe) throws IOException, CM {
        return this._delegatee.A04(fj, fe);
    }
}
