package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass048;
import kotlin.C0DG;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;
import kotlin.InterfaceC04330jC;

/* loaded from: classes.dex */
public abstract class GuavaMultisetDeserializer<T extends InterfaceC04330jC<Object>> extends GuavaCollectionDeserializer<T> {
    public abstract T A0i();

    @Override // com.fasterxml.jackson.datatype.guava.deser.GuavaCollectionDeserializer
    public final /* bridge */ /* synthetic */ Object A0h(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        JsonDeserializer<?> jsonDeserializer = this._valueDeserializer;
        C0DG c0dg = this._typeDeserializerForValue;
        InterfaceC04330jC interfaceC04330jCA0i = A0i();
        while (true) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                return interfaceC04330jCA0i;
            }
            interfaceC04330jCA0i.add(JsonDeserializer.A09(c0Tv, abstractC02470Tm, jsonDeserializer, c0dg, enumC04600kSA0V));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/048;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaMultisetDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg, AnonymousClass048 anonymousClass048) {
        super(jsonDeserializer, c0dg, anonymousClass048);
    }
}
