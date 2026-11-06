package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;
import kotlin.InterfaceC00960Dr;
import kotlin.InterfaceC01090Fq;

/* loaded from: classes.dex */
public abstract class DelegatingDeserializer extends StdDeserializer<Object> implements InterfaceC00960Dr, InterfaceC01090Fq {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<?> _delegatee;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return this._delegatee.A0N(c0Tv, abstractC02470Tm);
    }
}
