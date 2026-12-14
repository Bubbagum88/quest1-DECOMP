package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.InterfaceC0224Su;
import kotlin.Jb;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T5;
import kotlin.T8;

/* loaded from: classes2.dex */
public final class StdDelegatingDeserializer<T> extends StdDeserializer<T> implements T5, T8 {
    public static final long serialVersionUID = 1;
    public final InterfaceC0224Su<Object, T> _converter;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final SU _delegateType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        if (this._delegateDeserializer.A04(abstractC0116Af, rj) == null) {
            return null;
        }
        throw C0143Md.A02("convert");
    }
}
