package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.collect.ImmutableCollection;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04520jq;
import kotlin.AnonymousClass048;
import kotlin.C0DG;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public abstract class GuavaImmutableCollectionDeserializer<T extends ImmutableCollection<Object>> extends GuavaCollectionDeserializer<T> {
    public abstract AbstractC04520jq<Object> A0i();

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ Object A0h(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        JsonDeserializer<?> jsonDeserializer = this._valueDeserializer;
        C0DG c0dg = this._typeDeserializerForValue;
        AbstractC04520jq<Object> abstractC04520jqA0i = A0i();
        while (true) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                return abstractC04520jqA0i.build();
            }
            abstractC04520jqA0i.add((AbstractC04520jq<Object>) JsonDeserializer.A09(c0Tv, abstractC02470Tm, jsonDeserializer, c0dg, enumC04600kSA0V));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaImmutableCollectionDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(jsonDeserializer, c0dg, anonymousClass048);
    }
}
