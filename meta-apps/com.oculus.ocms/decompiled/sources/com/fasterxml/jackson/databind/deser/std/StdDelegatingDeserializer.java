package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02440Ti;
import kotlin.C0DG;
import kotlin.C0DQ;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.InterfaceC00960Dr;
import kotlin.InterfaceC01090Fq;

/* loaded from: classes.dex */
public class StdDelegatingDeserializer<T> extends StdDeserializer<T> implements InterfaceC00960Dr, InterfaceC01090Fq {
    public static final long serialVersionUID = 1;
    public final C0DQ<Object, T> _converter;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final AbstractC02450Tk _delegateType;

    public StdDelegatingDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer) {
        super(abstractC02450Tk);
        this._converter = null;
        this._delegateType = abstractC02450Tk;
        this._delegateDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (this._delegateDeserializer.A0N(c0Tv, abstractC02470Tm) == null) {
            return null;
        }
        throw AnonymousClass000.A0I("convert");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        if (this._delegateDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg) == null) {
            return null;
        }
        throw AnonymousClass000.A0I("convert");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        JsonDeserializer<Object> jsonDeserializerA1q;
        Object obj = this._delegateDeserializer;
        if (obj == null) {
            throw AnonymousClass000.A0I("getInputType");
        }
        if (!(obj instanceof InterfaceC00960Dr) || (jsonDeserializerA1q = ((InterfaceC00960Dr) obj).A1q(c0Tn, abstractC02470Tm)) == this._delegateDeserializer) {
            return this;
        }
        AbstractC02450Tk abstractC02450Tk = this._delegateType;
        Class<?> cls = getClass();
        if (cls == StdDelegatingDeserializer.class) {
            return new StdDelegatingDeserializer(abstractC02450Tk, jsonDeserializerA1q);
        }
        throw AnonymousClass000.A0H(AnonymousClass008.A0C("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // kotlin.InterfaceC01090Fq
    public final void A5r(AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        Object obj = this._delegateDeserializer;
        if (obj == null || !(obj instanceof InterfaceC01090Fq)) {
            return;
        }
        ((InterfaceC01090Fq) obj).A5r(abstractC02470Tm);
    }
}
