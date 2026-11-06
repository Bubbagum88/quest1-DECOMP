package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.C02440Ti;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.InterfaceC00960Dr;

/* loaded from: classes.dex */
public class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer<AtomicReference<?>> implements InterfaceC00960Dr {
    public final AbstractC02450Tk _referencedType;
    public final JsonDeserializer<?> _valueDeserializer;

    public JdkDeserializers$AtomicReferenceDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer<?> jsonDeserializer) {
        super(AtomicReference.class);
        this._referencedType = abstractC02450Tk;
        this._valueDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final AtomicReference<?> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return new AtomicReference<>(this._valueDeserializer.A0N(c0Tv, abstractC02470Tm));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        if (this._valueDeserializer != null) {
            return this;
        }
        AbstractC02450Tk abstractC02450Tk = this._referencedType;
        return new JdkDeserializers$AtomicReferenceDeserializer(abstractC02450Tk, abstractC02470Tm.A06(c0Tn, abstractC02450Tk));
    }
}
