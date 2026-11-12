package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C0DG;
import kotlin.C0HA;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public class ArrayBlockingQueueDeserializer extends CollectionDeserializer {
    public static final long serialVersionUID = 5471961369237518580L;

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    public final /* bridge */ /* synthetic */ CollectionDeserializer A0h(JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0DG c0dg) {
        return (jsonDeserializer == this._delegateDeserializer && jsonDeserializer2 == this._valueDeserializer && c0dg == this._valueTypeDeserializer) ? this : new ArrayBlockingQueueDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, c0dg);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0i */
    public final Collection<Object> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        Object objA0A;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0Tv.A0U() == EnumC04600kS.VALUE_STRING) {
                String strA0e = c0Tv.A0e();
                if (strA0e.length() == 0) {
                    objA0A = this._valueInstantiator.A0A(abstractC02470Tm, strA0e);
                }
            }
            return A0P(c0Tv, abstractC02470Tm, null);
        }
        objA0A = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
        return (Collection) objA0A;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A0N(c0Tv, abstractC02470Tm);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.CollectionDeserializer
    /* renamed from: A0j */
    public final Collection<Object> A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Collection<Object> collection) throws IOException {
        if (!AnonymousClass000.A1K(c0Tv.A0U(), EnumC04600kS.START_ARRAY)) {
            ArrayBlockingQueue arrayBlockingQueue = new ArrayBlockingQueue(1);
            A0k(c0Tv, abstractC02470Tm, arrayBlockingQueue);
            return arrayBlockingQueue;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C0DG c0dg = this._valueTypeDeserializer;
        while (true) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            if (enumC04600kSA0V == EnumC04600kS.END_ARRAY) {
                break;
            }
            arrayListA0c.add(JsonDeserializer.A09(c0Tv, abstractC02470Tm, jsonDeserializer, c0dg, enumC04600kSA0V));
        }
        if (collection == null) {
            return new ArrayBlockingQueue(arrayListA0c.size(), false, arrayListA0c);
        }
        collection.addAll(arrayListA0c);
        return collection;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/0DG;LX/0HA;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public ArrayBlockingQueueDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0HA c0ha, C0DG c0dg) {
        super(abstractC02450Tk, jsonDeserializer, jsonDeserializer2, c0ha, c0dg);
    }
}
