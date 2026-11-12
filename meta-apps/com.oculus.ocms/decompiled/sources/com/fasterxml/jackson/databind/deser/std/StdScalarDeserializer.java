package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0DG;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public abstract class StdScalarDeserializer<T> extends StdDeserializer<T> {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A08(c0Tv, abstractC02470Tm);
    }

    public StdScalarDeserializer(Class<?> cls) {
        super(cls);
    }
}
