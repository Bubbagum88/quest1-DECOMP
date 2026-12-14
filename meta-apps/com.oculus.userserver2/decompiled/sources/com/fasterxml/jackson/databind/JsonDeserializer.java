package com.fasterxml.jackson.databind;

import java.io.IOException;
import kotlin.CM;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public abstract class JsonDeserializer<T> {

    public static abstract class None extends JsonDeserializer<Object> {
    }

    public T A03() {
        return null;
    }

    public abstract T A04(FJ fj, FE fe) throws IOException, CM;

    public static String A01(FJ fj) {
        return fj.A04().trim();
    }
}
