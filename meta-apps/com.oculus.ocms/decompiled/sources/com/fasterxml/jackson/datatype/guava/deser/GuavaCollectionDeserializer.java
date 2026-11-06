package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass048;
import kotlin.C02440Ti;
import kotlin.C0DG;
import kotlin.C0Tn;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC00960Dr;

/* loaded from: classes.dex */
public abstract class GuavaCollectionDeserializer<T> extends StdDeserializer<T> implements InterfaceC00960Dr {
    public final AnonymousClass048 _containerType;
    public final C0DG _typeDeserializerForValue;
    public final JsonDeserializer<?> _valueDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/datatype/guava/deser/GuavaCollectionDeserializer<TT;>; */
    public abstract GuavaCollectionDeserializer A0g(JsonDeserializer jsonDeserializer, C0DG c0dg);

    public abstract T A0h(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.InterfaceC00960Dr
    public final JsonDeserializer A1q(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm) throws C02440Ti {
        JsonDeserializer<?> jsonDeserializerA06 = this._valueDeserializer;
        C0DG c0dgA04 = this._typeDeserializerForValue;
        if (jsonDeserializerA06 == null) {
            jsonDeserializerA06 = abstractC02470Tm.A06(c0Tn, this._containerType._elementType);
        }
        if (c0dgA04 != null) {
            c0dgA04 = c0dgA04.A04(c0Tn);
        }
        return (jsonDeserializerA06 == this._valueDeserializer && c0dgA04 == this._typeDeserializerForValue) ? this : A0g(jsonDeserializerA06, c0dgA04);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaCollectionDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(anonymousClass048);
        this._containerType = anonymousClass048;
        this._typeDeserializerForValue = c0dg;
        this._valueDeserializer = jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final T A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (c0Tv.A0U() == EnumC04600kS.START_ARRAY) {
            return A0h(c0Tv, abstractC02470Tm);
        }
        throw abstractC02470Tm.A0A(this._containerType._class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }
}
