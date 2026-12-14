package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;

/* loaded from: classes2.dex */
public final class NullifyingDeserializer extends StdDeserializer<Object> {
    public static final long serialVersionUID = 1;

    public NullifyingDeserializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        abstractC0116Af.A01();
        return null;
    }
}
