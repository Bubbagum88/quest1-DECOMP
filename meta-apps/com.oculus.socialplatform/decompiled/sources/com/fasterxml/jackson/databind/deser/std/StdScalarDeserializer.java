package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1sX;

/* loaded from: classes.dex */
public abstract class StdScalarDeserializer<T> extends StdDeserializer<T> {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A0A(c0qP, c0qG);
    }

    public StdScalarDeserializer(Class<?> cls) {
        super(cls);
    }
}
